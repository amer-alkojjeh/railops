<h1 align="center">RailOps</h1>

<p align="center">
  <img alt="Project status: Under development" src="https://img.shields.io/badge/Project-Under%20Development-D29922?style=flat-square&labelColor=24292F">
</p>

<p align="center">
  <a href="#the-experiment">Experiment</a> ·
  <a href="#railway-use-case">Railway Use Case</a> ·
  <a href="#documentation">Documentation</a>
</p>

**An exploratory study of collaboration between a software engineer and a suite of AI agents in a specialized application domain.**

Railway operations provide the practical use case: from recorded equipment measurements to diagnostics, maintenance and conditional procurement. The study investigates how AI-assisted engineering can support productivity and learning while retaining independent engineering judgment and control.

![Metro do Porto Eurotram on Dom Luís I Bridge](https://upload.wikimedia.org/wikipedia/commons/0/05/Dom_Lu%C3%ADs_I_Bridge.jpg)

*Metro do Porto Eurotram — context photograph, not identification of the monitored train. Samson Ng . D201@EAL, [source](https://commons.wikimedia.org/wiki/File:Dom_Lu%C3%ADs_I_Bridge.jpg), [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/).*

## The experiment

![Experimental architecture](docs/assets/experimental-architecture.svg)

- **O1 — Agent collaboration:** Investigate how an engineer configures and coordinates AI agents to develop an integrated software system, exchange knowledge, and verify their work.
- **O2 — Human–AI collaboration:** Investigate whether an engineer with a solid engineering background, partial railway-domain knowledge and limited experience with selected technologies can increase productivity, acquire domain and technical knowledge, and maintain independent control.

## Railway use case

Using [MetroPT-3](https://archive.ics.uci.edu/dataset/791/metropt%2B3%2Bdataset), a real dataset of 1,516,948 sensor observations from a metro train's Air Production Unit (APU), the project explores an integrated railway engineering workflow:

<table width="100%">
<thead><tr><th width="180">Application</th><th width="158">Stack</th><th>Purpose</th></tr></thead>
<tbody>
<tr><td>Equipment Studio</td><td width="158"><img src="docs/assets/stack-equipment.svg" alt="C++ 20, Qt 6, SQLite" width="132" height="68"></td><td>Recorded telemetry replay and diagnostic findings</td></tr>
<tr><td>Maintenance Management</td><td width="158"><img src="docs/assets/stack-maintenance.svg" alt="C# 14, .NET 10, ASP.NET Core 10, Blazor 10, PostgreSQL" width="132" height="116"></td><td>Review findings, maintenance work orders and material demand</td></tr>
<tr><td>Procurement</td><td width="158"><img src="docs/assets/stack-procurement.svg" alt="SAP S/4HANA, ABAP, SAPUI5" width="132" height="68"></td><td>Supported procurement process and integration</td></tr>
</tbody>
</table>

See the [APU component diagram](docs/assets/apu-overview.svg) and [full railway use case with all three application mockups](docs/use-case.md).

## Documentation

| Document | Scope |
| --- | --- |
| [Study protocol](docs/study-protocol.md) | Objectives, experimental setup, methodology, evaluation, reproducibility and peer-reviewed references |
| [Agent architecture](docs/agent-architecture.md) | Agent roles, configuration, coordination and engineering oversight |
| [Software architecture](docs/software-architecture.md) | Application boundaries, technologies, data flow and integration dependencies |
| [Railway use case](docs/use-case.md) | Equipment, recorded evidence, operational scenario, validation and interface mockups |

Every development cycle will record its starting conditions, task requirements, prior human knowledge, agent configurations, evidence and evaluation. The results inform the next cycle. See the [study protocol](docs/study-protocol.md) for precise evaluation principles and limitations.

