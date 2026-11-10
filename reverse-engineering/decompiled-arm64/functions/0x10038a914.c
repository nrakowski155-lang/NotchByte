// rea decompile_all
// name: FUN_10038a914
// address: 0x10038a914
// body: available
// range: 0x10038a914-0x10038a9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10038a914(ulong param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10038a9d8);
    (*pcVar2)();
  }
  if (param_2 == 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
  lVar5 = 0;
  do {
    bVar3 = param_1 == param_3;
    if (bVar3) {
      param_1 = 0;
      break;
    }
    uVar4 = *(ulong *)(param_4 + 0x10);
    if ((long)uVar4 < (long)param_1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10038a9cc);
      (*pcVar2)();
    }
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10038a9d0);
      (*pcVar2)();
    }
    uVar6 = uVar4;
    if (uVar4 != param_1) {
      uVar6 = param_1 + 1;
    }
    if (uVar4 < uVar6) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10038a9d4);
      (*pcVar2)();
    }
    param_1 = uVar4;
    if (uVar6 != uVar4) {
      pcVar7 = (char *)(param_4 + 0x60 + uVar6 * 0x48);
      do {
        if ((long)uVar4 <= (long)uVar6) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10038a9c4);
          (*pcVar2)();
        }
        param_1 = uVar6;
        if (*pcVar7 == '\x02') break;
        uVar1 = uVar6 + 1;
        if (SCARRY8(uVar6,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10038a9c8);
          (*pcVar2)();
        }
        uVar6 = uVar6 + 1;
        pcVar7 = pcVar7 + 0x48;
        param_1 = uVar4;
      } while (uVar1 != uVar4);
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != param_2);
  auVar9[8] = bVar3;
  auVar9._0_8_ = param_1;
  auVar9._9_7_ = 0;
  return auVar9;
}

