# RailOps Equipment Studio Linux ARM64 development toolchain.
# Built on the OCI VM; the host and Windows client remain unchanged.
FROM docker.io/library/debian:bookworm-slim
ENV DEBIAN_FRONTEND=noninteractive
RUN apt-get update && apt-get install -y --no-install-recommends python3 \
    && python3 -c 'import encodings; print("Python bootstrap OK")'
RUN apt-get install -y --no-install-recommends \
    g++ cmake ninja-build pkg-config git ca-certificates \
    qt6-base-dev qt6-base-dev-tools libqt6sql6-sqlite \
    xvfb xauth xdotool libgl1 libegl1 libxcb-cursor0 \
    && rm -rf /var/lib/apt/lists/*
WORKDIR /workspace
CMD ["g++", "--version"]
