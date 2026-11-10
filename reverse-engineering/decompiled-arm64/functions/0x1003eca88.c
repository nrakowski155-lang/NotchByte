// rea decompile_all
// name: FUN_1003eca88
// address: 0x1003eca88
// body: available
// range: 0x1003eca88-0x1003ecb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003eca88(ulong param_1,long param_2,ulong param_3)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  long *unaff_x20;
  undefined1 auVar4 [16];
  
  if ((*(byte *)((long)unaff_x20 + 0x41) & 1) == 0) {
    if (1 < param_1) goto LAB_1003ecb18;
    uVar2 = 1;
  }
  else {
    uVar2 = *(ulong *)(*unaff_x20 + 0x10);
    if (uVar2 < param_1) {
LAB_1003ecb18:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb1c);
      (*pcVar1)();
    }
  }
  if (uVar2 < param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb20);
    (*pcVar1)();
  }
  lVar3 = param_3 - param_1;
  if (param_2 < 1) {
    if ((lVar3 < 1) && (param_2 < lVar3)) goto LAB_1003ecae4;
  }
  else if ((-1 < lVar3) && (lVar3 < param_2)) {
LAB_1003ecae4:
    return ZEXT816(1) << 0x40;
  }
  if (SCARRY8(param_1,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb24);
    (*pcVar1)();
  }
  if ((*(byte *)((long)unaff_x20 + 0x41) & 1) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = *(ulong *)(*unaff_x20 + 0x10);
  }
  if (uVar2 < param_1 + param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ecb28);
    (*pcVar1)();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1 + param_2;
  return auVar4;
}

