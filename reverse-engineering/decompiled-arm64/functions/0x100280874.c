// rea decompile_all
// name: FUN_100280874
// address: 0x100280874
// body: available
// range: 0x100280874-0x10028097b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100280874(long *param_1,undefined1 *param_2,long param_3,long param_4,ulong param_5,
                  code *param_6)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  lVar3 = param_4;
  uVar4 = param_5;
  (*param_6)();
  FUN_1000863a4(param_4,param_5);
  uVar9 = uVar4;
  if (param_2 != (undefined1 *)0x0) {
    lVar8 = param_3;
    if (param_3 == 0) goto LAB_1002808dc;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100280978);
      (*pcVar2)();
    }
    uVar5 = *(ulong *)(lVar3 + 0x10);
    if (uVar4 - uVar5 != 0) {
      if (uVar5 <= uVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028097c);
        (*pcVar2)();
      }
      *param_2 = *(undefined1 *)(lVar3 + uVar4 + 0x20);
      if (param_3 == 1) {
        uVar9 = uVar4 + 1;
      }
      else {
        lVar7 = lVar3 + 0x21;
        lVar6 = 1;
        do {
          lVar1 = lVar6 + 1;
          if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100280970);
            (*pcVar2)();
          }
          lVar8 = lVar6;
          uVar9 = uVar5;
          if ((uVar4 - uVar5) + lVar6 == 0) break;
          uVar9 = uVar4 + lVar6 + 1;
          if (SCARRY8(uVar4 + lVar6,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100280974);
            (*pcVar2)();
          }
          param_2[lVar6] = *(undefined1 *)(lVar7 + uVar4);
          lVar6 = lVar6 + 1;
          lVar7 = lVar7 + 1;
          lVar8 = param_3;
        } while (lVar1 != param_3);
      }
      goto LAB_1002808dc;
    }
  }
  lVar8 = 0;
LAB_1002808dc:
  *param_1 = lVar3;
  param_1[1] = uVar9;
  return lVar8;
}

