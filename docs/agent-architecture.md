# RailOps — Agent architecture

> Proposed configuration baseline. Individual role assignment, models, skills, shared context, and orchestration are to be verified before an experimental cycle.

![Proposed agent architecture](assets/agent-architecture.svg)

| Role | Responsibility | Deliverable |
| --- | --- | --- |
| Project manager | Coordinate task status, dependencies, and approvals | Task register |
| Product manager | Refine requirements and acceptance criteria | Approved requirements |
| Researcher | Investigate railway and technical sources | Source-backed domain notes |
| Data analyst | Check telemetry provenance, structure and evidence | Reproducible analysis |
| Designer | Propose architecture and interfaces | Design specifications |
| Reviewer | Independently assess artifacts against criteria | Review report |
| Development execution | Implement, build and test in scoped environments | Versioned changes and test evidence |

The engineer defines tasks and retains approval authority. The planned role allocation is not proof of distinct deployed agents or autonomous delegation. Execution capability is separate from project-management agents.

## Shared project knowledge and controls

Versioned specifications, task definitions, decisions and evidence remain the source of truth. Agent-specific instructions, skills, context and memory should be recorded per cycle. Tool permissions must be limited to the required repository and runtime operations; write access and external actions require the applicable engineer approval. Native cross-agent delegation and shared memory are not assumed. Git stores source and versioned artifacts, while scoped development runners execute builds and tests. The engineer can inspect, reject or correct the results.

## Handoff record

Task ID; role and model; inputs and source references; expected outcome; artifact and test evidence; unresolved issues; next responsible role; approval status. Record any changes to agent configurations with the date and reason.
