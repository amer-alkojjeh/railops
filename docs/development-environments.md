# Development environments

The initial application projects are isolated from the local toolchain experiments. Build the images from the repository root using Podman (or Docker). Initial image builds and NuGet restore require access to their public package registries.

## Equipment Studio

C++20, Qt 6 Widgets and Qt SQL with SQLite. The starter includes a headless CTest startup check that opens an in-memory SQLite database.

```sh
podman build -t railops-cpp -f Containerfile.cpp .
podman run --rm --network none \
  -v "$PWD/apps/equipment-studio:/source:ro" railops-cpp \
  sh -ec 'cmake -S /source -B /tmp/build -G Ninja && cmake --build /tmp/build && ctest --test-dir /tmp/build --output-on-failure'
```

## Maintenance Management

.NET 10, ASP.NET Core and Blazor Web App (interactive server). PostgreSQL 17 is planned for persistence; the starter is not yet connected to a database.

```sh
podman build -t railops-dotnet -f Containerfile.dotnet .
podman run --rm \
  -v "$PWD/apps/maintenance-management:/source:ro" railops-dotnet \
  sh -ec 'mkdir -p /tmp/app; tar -C /source --exclude=./bin --exclude=./obj --exclude=./offline-feed -cf - . | tar -C /tmp/app -xf -; cd /tmp/app; dotnet restore --source https://api.nuget.org/v3/index.json; dotnet build -c Debug --no-restore'
```

For offline builds, provision the NuGet dependencies first and restore from a local feed inside the isolated container. No credentials, image archives, generated build outputs or local package caches belong in Git.

## Verification baseline

- Equipment Studio: build and SQLite startup check passed.
- Maintenance Management: build and local HTTP page render passed.
- PostgreSQL 17: isolated database startup and query passed; application integration is pending.
- Procurement: environment deferred pending confirmation of SAP integration access.

These checks establish development readiness, not implementation of the railway workflows.
