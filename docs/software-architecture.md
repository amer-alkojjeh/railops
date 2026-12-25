# RailOps — Software architecture

> Target architecture, not implemented application functionality.

![Software architecture](assets/software-architecture.svg)

## Application boundaries

<table width="100%">
<thead><tr><th width="180">Application</th><th width="158">Stack</th><th>Responsibility</th></tr></thead>
<tbody>
<tr><td>Equipment Studio</td><td width="158"><img src="assets/stack-equipment.svg" alt="C++ 20, Qt 6, SQLite" width="132" height="68"></td><td>Import, validate and replay telemetry; inspect evidence and record findings</td></tr>
<tr><td>Maintenance Management</td><td width="158"><img src="assets/stack-maintenance.svg" alt="C# 14, .NET 10, ASP.NET Core 10, Blazor 10, PostgreSQL" width="132" height="116"></td><td>Asset register, findings, work orders, maintenance decisions and material demand</td></tr>
<tr><td>Procurement</td><td width="158"><img src="assets/stack-procurement.svg" alt="SAP S/4HANA, ABAP, SAPUI5" width="132" height="68"></td><td>Procurement workflow and material requests</td></tr>
</tbody>
</table>

SAPUI5 (Fiori design) and ABAP Cloud form the provisional procurement development path. S/4HANA API access is pending confirmation from SAP; CAP Java and Spring Boot remain an evaluated alternative, not part of the current target stack.

## Interfaces and data ownership

A diagnostic finding references equipment ID, source dataset, time interval, relevant sensor signals, evidence, uncertainty, author and version. Maintenance receives the finding with a stable identifier and retains its own work-order state. Material demand is conditional on a human-approved maintenance decision. SAP integration uses authorized interfaces to SAP-managed business objects, not direct access to private tables, with explicit request identity, status and error handling. Contracts and acceptance tests will be established before implementation.

## Implementation sequence

1. Define real-data replay and evidence acceptance cases.
2. Implement and verify Equipment Studio independently.
3. Implement and verify maintenance workflow independently.
4. Verify SAP developer and API authorization, then select an allowed extension/integration path.
5. Test cross-application traceability, errors, retries and duplicate prevention.

## Current environment

Containerfiles and environment smoke tests exist for C++, .NET and CAP Java. Their presence does not indicate application implementation. The prior smoke tests exercised development runtimes and disposable connectivity. Actual S/4HANA development and integration authorization is unresolved. The local CAP test is a toolchain check, not a substitute for an S/4HANA procurement system.

No interfaces to a live vehicle are planned. Use only recorded data for this experiment.
