// rea decompile_all
// name: thunk_FUN_10046ca48
// address: 0x10046cbd8
// body: available
// range: 0x10046cbd8-0x10046cbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong thunk_FUN_10046ca48(ulong param_1,ulong param_2,ulong param_3,long param_4)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = param_1;
  FUN_100476d80();
  if (0x3f < (long)uVar2) {
    lVar3 = 0;
    FUN_100461618(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_1,param_2,param_3,param_4);
    if (lVar3 != -1) goto LAB_10046cad4;
    goto LAB_10046cb3c;
  }
  if ((param_3 & 0xff) == 0) {
    if (param_2 == 0 && param_1 == 0) goto LAB_10046cad4;
    uVar2 = param_1;
    if (param_2 == 0 && param_1 == 0) goto LAB_10046cbd4;
  }
  else {
    if (((uint)param_3 & 0xff) == 1) {
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046cbd4);
        (*pcVar1)();
      }
      if (param_2 == param_1) goto LAB_10046cad4;
LAB_10046cb08:
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046cbc8);
        (*pcVar1)();
      }
      if ((long)(param_2 - param_1) < 1) {
LAB_10046cbd4:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046cbd8);
        (*pcVar1)();
      }
      if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046cbcc);
        (*pcVar1)();
      }
      if (*(ulong *)(param_4 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046cbd0);
        (*pcVar1)();
      }
      lVar3 = param_4 + param_1 * 8;
    }
    else {
      if (*(long *)(param_4 + 0x10) == 0) goto LAB_10046cad4;
      lVar3 = param_4;
      if (((uint)param_3 & 0xff) != 2) goto LAB_10046cb08;
    }
    uVar2 = *(ulong *)(lVar3 + 0x20);
  }
  if ((long)uVar2 < 1) {
LAB_10046cad4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10046cad8);
    (*pcVar1)();
  }
LAB_10046cb3c:
  FUN_100476d80(param_1,param_2,param_3,param_4);
  while( true ) {
    uVar2 = param_1;
    FUN_10046cbdc();
    uVar4 = uVar2;
    lVar3 = param_4;
    FUN_100461618();
    if (uVar4 == 0xffffffffffffffff) break;
    _swift_bridgeObjectRelease(param_4);
    param_4 = lVar3;
  }
  return uVar2;
}

