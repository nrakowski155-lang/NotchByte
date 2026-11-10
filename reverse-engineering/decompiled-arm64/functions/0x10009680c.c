// rea decompile_all
// name: FUN_10009680c
// address: 0x10009680c
// body: available
// range: 0x10009680c-0x10009691f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10009680c(double param_1,UnitCurve param_2,uint param_3,undefined8 param_4,long param_5)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (*(long *)(param_5 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100096914);
    (*pcVar1)();
  }
  if (*(long *)(param_5 + 0x10) == 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100096918);
    (*pcVar1)();
  }
  if (*(long *)(param_2.unknown + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10009691c);
    (*pcVar1)();
  }
  if (*(long *)(param_2.unknown + 0x10) != 1) {
    dVar3 = *(double *)(param_5 + 0x20);
    dVar4 = *(double *)(param_2.unknown + 0x20);
    dVar5 = *(double *)(param_2.unknown + 0x28);
    dVar2 = (param_1 - dVar3) / (*(double *)(param_5 + 0x28) - dVar3);
    if ((param_3 & 1) != 0) {
      if (param_1 < dVar3) {
        dVar2 = dVar2 * -0.25 + 1.0;
        if (dVar2 < 0.0) {
          dVar2 = 0.0;
        }
        return dVar5 + dVar2 * (dVar4 - dVar5);
      }
      if (*(double *)(param_5 + 0x28) < param_1) {
        dVar2 = (dVar2 + -1.0) * -0.25 + 1.0;
        if (dVar2 < 0.0) {
          dVar2 = 0.0;
        }
        return dVar4 + dVar2 * (dVar5 - dVar4);
      }
    }
    dVar2 = SwiftUI::UnitCurve::value(dVar2,param_2);
    dVar2 = dVar4 + (dVar5 - dVar4) * dVar2;
    dVar3 = dVar5;
    if (dVar5 < dVar4) {
      dVar3 = dVar4;
      dVar4 = dVar5;
    }
    if (dVar3 <= dVar2) {
      dVar2 = dVar3;
    }
    if (dVar4 <= dVar2) {
      dVar4 = dVar2;
    }
    return dVar4;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100096920);
  (*pcVar1)();
}

