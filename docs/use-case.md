# RailOps — Railway use case

> Conceptual design using recorded public telemetry. Not a real vehicle control system or a real maintenance decision.

![Metro do Porto Eurotram on Dom Luís I Bridge](https://upload.wikimedia.org/wikipedia/commons/0/05/Dom_Lu%C3%ADs_I_Bridge.jpg)

*Context photograph: Samson Ng . D201@EAL, [source](https://commons.wikimedia.org/wiki/File:Dom_Lu%C3%ADs_I_Bridge.jpg), [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The photographed train is not asserted to be the monitored train.*

## Equipment and evidence

A roof-mounted Air Production Unit supplies compressed air. Its main components are the compressor, air dryer, distribution panel and reservoirs. See the [published APU schematic, Figure 1](https://pmc.ncbi.nlm.nih.gov/articles/PMC9747912/) (Veloso et al., 2022; separate collection). The selected [MetroPT-3 dataset](https://archive.ics.uci.edu/dataset/791/metropt%2B3%2Bdataset) contains 1,516,948 recorded observations from 2020. A public maintenance report documents an air leak from 5 June 10:00 to 7 June 14:30, with maintenance on 8 June. This is a retrospective reference interval, not a fault diagnosis produced by RailOps.

| Signal | Meaning |
| --- | --- |
| TP2 | Compressor pressure (bar) |
| TP3 | Pneumatic panel pressure (bar) |
| Reservoirs | Air reservoir pressure (bar) |
| Oil_temperature | Compressor oil temperature (°C) |
| Motor_current | Motor current (A) |

## Operational scenario

1. Import timestamped data. Verify schema, chronology, duplicates, gaps, and original units before replay.
2. Compare pressure, temperature and current tracks. Inspect the selected interval, identify evidence and uncertainty, record a finding with source timestamps.
3. Transfer the finding to Maintenance Management. A human assesses it and creates a work order or requests further investigation.
4. Identify material demand only if supported by that decision. An authorized SAP process may receive a purchase requisition; integration access is not yet verified.
5. Retain the finding, decision, test evidence and status independently from generated suggestions.

## Interactive application prototypes

Click a screenshot or its link to open the corresponding interactive HTML prototype.

### Equipment Studio

[![Equipment Studio screenshot](assets/equipment-studio-screenshot.svg)](https://amer-alkojjeh.github.io/railops/mockups/equipment-studio.html)

[Open Equipment Studio](https://amer-alkojjeh.github.io/railops/mockups/equipment-studio.html)

### Maintenance Management

[![Maintenance Management screenshot](assets/maintenance-management-screenshot.svg)](https://amer-alkojjeh.github.io/railops/mockups/maintenance-management.html)

[Open Maintenance Management](https://amer-alkojjeh.github.io/railops/mockups/maintenance-management.html)

### Procurement (SAP Fiori-inspired)

[![Procurement screenshot](assets/procurement-screenshot.svg)](https://amer-alkojjeh.github.io/railops/mockups/procurement.html)

[Open Procurement](https://amer-alkojjeh.github.io/railops/mockups/procurement.html)

These screenshots were captured from the published interactive HTML prototypes. The interfaces contain illustrative data; they are not implemented railway systems, live SAP transactions, or experimental results.

## Validation

Freeze real-data acceptance cases and reference timestamps before implementation. Check replay order, missing-data indication, channel values against the original records, persistence and export. Verify traceability and duplicate handling through the maintenance interface. No claims of root-cause accuracy or SAP integration until separately supported by actual evidence.
