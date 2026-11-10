// rea decompile_all
// name: FUN_100503ff0
// address: 0x100503ff0
// body: available
// range: 0x100503ff0-0x1005040cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100503ff0(long *param_1,long param_2,ulong param_3)

{
  code *pcVar1;
  long unaff_x20;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_68 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_68,0,0);
  lVar3 = *(long *)(unaff_x20 + 0x10);
  _swift_bridgeObjectRetain(lVar3);
  _swift_release();
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3;
    if (param_3 != 0) {
      if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1005040d0);
        (*pcVar1)();
      }
      uVar5 = *(ulong *)(lVar3 + 0x10);
      uVar2 = uVar5;
      if (uVar5 != 0) {
        uVar6 = 0;
        lVar4 = lVar3 + 0x20;
        do {
          if (*(ulong *)(lVar3 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1005040cc);
            (*pcVar1)();
          }
          FUN_10009c0cc(lVar4,param_2);
          uVar2 = param_3;
          if (param_3 - 1 == uVar6) break;
          param_2 = param_2 + 0x28;
          uVar6 = uVar6 + 1;
          lVar4 = lVar4 + 0x28;
          uVar2 = uVar5;
        } while (uVar5 != uVar6);
      }
    }
  }
  *param_1 = lVar3;
  param_1[1] = uVar2;
  return uVar2;
}

