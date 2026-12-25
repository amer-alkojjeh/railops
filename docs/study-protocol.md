# RailOps — Study protocol

> Protocol draft. No evaluation outcomes are claimed before execution.

## Introduction

RailOps is an exploratory study of collaboration between a software engineer and a suite of AI agents within a specialized application domain. A railway operations system serves as the practical use case. The study investigates how engineering knowledge, AI-assisted development, and acquisition of technical and domain knowledge interact over the course of a realistic, integrated software project.

## Objectives

- **O1 — Agent collaboration:** Investigate how an engineer configures, coordinates, and guides specialized AI agents to develop integrated software, including responsibilities, exchange of knowledge, and verification of their work.
- **O2 — Human–AI collaboration:** Investigate whether an engineer with an established engineering background, partial domain knowledge, and limited prior experience with selected technologies can improve productivity and acquire knowledge while retaining independent engineering judgment and control.

## Motivation and related work

Recent peer-reviewed studies examine efficiency, engineering practices, code quality, agency, and collaboration failures. Command Coding (ASE 2026) describes a library developed by an experienced engineer using several AI models and compares observed effort with estimated conventional effort. Reliable Vibe Coding (HHAI 2026) examines coordination and communication failures over several months. From Junior to Senior (CHI 2026) explores professional experience and human–AI collaboration. Each contributes evidence within its own scope; results cannot be interpreted independently of participant expertise, task characteristics, agent capabilities, and evaluation methodology.

RailOps emphasizes documenting those conditions before interpreting results. It does not claim uniqueness or assume a beneficial outcome.

## Experimental setup

### Engineer

The human participant has an established software engineering background and prior professional exposure to railway software, without claiming expertise in all aspects of railway operations or all selected technologies. Record general engineering experience, knowledge of the specific domain problem, previous experience with each language/framework/tool, and experience with AI-assisted development and agent configuration separately. Distinguish self-assessment from demonstrated independent competence.

### AI agent suite

Agents are configured and directed by the engineer. Record the model and version where exposed, execution date, agent roles and instructions, skills, supplied domain and technical knowledge, memory/context-sharing mechanisms, permissions and tools, coordination and review mechanisms, and escalation/approval constraints. Treat unavailable configuration information as a limitation, not an assumption. See [Agent architecture](agent-architecture.md).

### Specialized domain and use case

Railway equipment diagnostics, maintenance management, and procurement form the practical setting. See [Use case](use-case.md) and [Software architecture](software-architecture.md).

## Challenges

- Learning domain concepts and unfamiliar technologies during development.
- Coordinating agents and maintaining reliable context and architecture across tasks.
- Verifying outputs, identifying incorrect assumptions, and preserving decision ownership.
- Accounting for prompting, supervision, verification, correction, and rework in productivity measurements.
- Distinguishing assisted task completion from independently acquired knowledge.
- Preserving comparable conditions as knowledge, technologies, and configurations evolve.

## Experimental methodology

Exploratory longitudinal single-case study with repeated development and evaluation cycles.

**Before each cycle:** define requirements, starting state (commit and environment), task novelty and difficulty, prior human knowledge, agent configurations, evidence-based acceptance criteria, evaluation method, and any feasible comparison or baseline. Register these before implementation.

**During each cycle:** record assignments, relevant interactions, decisions, execution results, human interventions, failures, code versions, tests, and changes. Track active human time (scoping, prompting, review, correction, independent work), elapsed time, agent execution, and waiting separately; note concurrent work to avoid double counting.

**After each cycle:** assess the software against predefined criteria; assess independent explanation, modification, verification, or troubleshooting on an equivalent or previously unseen task where feasible; review collaboration and determine justified adjustments for the next cycle. Record deviations and their potential effect on interpretation.

## Iterative evaluation and feedback

| Dimension | Evidence to collect |
| --- | --- |
| Functional correctness | Predefined acceptance tests, expected behavior, observed outcomes |
| Software quality | Automated checks, maintainability assessment, review findings |
| Productivity | Human effort, elapsed time, agent execution, verification, and rework; comparisons against documented baselines only |
| Knowledge acquisition | Baseline and subsequent unaided explanation, modification, or troubleshooting |
| Engineering control | Decision ownership, verification, interventions, unauthorized or rejected actions |
| Agent collaboration | Task handovers, coordination failures, information exchange, integration outcomes |

Define precise metrics, scoring rules, and comparison conditions before the related cycle. Distinguish observation from measured outcome. A successful assisted task is not proof of unaided competence. Estimated baselines are not measured results. Record each feedback-driven change and apply it prospectively rather than altering earlier conditions.

## Reproducibility and limitations

Preserve methodology, configuration versions, task definitions, code history, sanitized relevant interaction records, data references, test procedures, and evaluation results. Exclude credentials and material not permitted to be disclosed; document access limitations. An evolving engineer and changing AI services prevent guaranteeing identical results. Where a controlled comparison is unavailable, report descriptive evidence without causal productivity claims. One participant cannot establish general population effects.

## Final evaluation

Synthesize findings across cycles against O1 and O2. Examine when agent collaboration helped or hindered development; demonstrated learning; total effort; and maintenance of independent engineering judgment and control. Report successes, failures, unresolved questions, and limits to generalization.

## Selected peer-reviewed references (2026)

- Feng, Yun & Wang. [From Junior to Senior](https://doi.org/10.1145/3772318.3791642). CHI.
- Te'eni & Katz. [Reliable Vibe Coding](https://doi.org/10.3233/FAIA260505). HHAI.
- Villani & Kellogg. [Command Coding](https://doi.org/10.1145/3832783.3834536). ASE, Industry Showcase.
- Appelt & Glauben. [From Assistants to Agents](https://aisel.aisnet.org/pacis2026/ai_fow/ai_fow/13/). PACIS. Full methodology not accessible during initial review.
