// rea decompile_all
// name: FUN_10046d5f4
// address: 0x10046d5f4
// body: available
// range: 0x10046d5f4-0x10046d833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10046d5f4(ulong param_1,ulong param_2,ulong param_3,long param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  uVar2 = param_1;
  FUN_100476d80();
  if (0x3f < (long)uVar2) {
    lVar3 = 0;
    FUN_100461618(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_1,param_2,param_3,param_4);
    if (lVar3 != -1) goto LAB_10046d68c;
    goto LAB_10046d6f4;
  }
  if ((param_3 & 0xff) == 0) {
    if (param_2 == 0 && param_1 == 0) goto LAB_10046d68c;
    uVar2 = param_1;
    if (param_2 == 0 && param_1 == 0) goto LAB_10046d830;
  }
  else {
    if (((uint)param_3 & 0xff) == 1) {
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d830);
        (*pcVar1)();
      }
      if (param_2 == param_1) goto LAB_10046d68c;
LAB_10046d6c0:
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d824);
        (*pcVar1)();
      }
      if ((long)(param_2 - param_1) < 1) {
LAB_10046d830:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d834);
        (*pcVar1)();
      }
      if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d828);
        (*pcVar1)();
      }
      if (*(ulong *)(param_4 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d82c);
        (*pcVar1)();
      }
      lVar3 = param_4 + param_1 * 8;
    }
    else {
      if (*(long *)(param_4 + 0x10) == 0) goto LAB_10046d68c;
      lVar3 = param_4;
      if (((uint)param_3 & 0xff) != 2) goto LAB_10046d6c0;
    }
    uVar2 = *(ulong *)(lVar3 + 0x20);
  }
  if ((long)uVar2 < 1) {
LAB_10046d68c:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d690);
    (*pcVar1)();
  }
LAB_10046d6f4:
  FUN_100476d80(param_1,param_2,param_3,param_4);
  uVar2 = param_1;
  uVar5 = param_7;
  FUN_10046cfec();
  uVar4 = uVar2;
  FUN_100461618();
  if (uVar4 != 0xffffffffffffffff) {
    _swift_bridgeObjectRelease(uVar5);
    uVar2 = param_1;
    uVar5 = param_7;
    FUN_10046cfec(param_1,param_5,param_6,param_7);
    uVar4 = uVar2;
    FUN_100461618();
    while (uVar4 != 0xffffffffffffffff) {
      _swift_bridgeObjectRelease(uVar5);
      uVar2 = param_1;
      uVar5 = param_7;
      FUN_10046cfec(param_1,param_5,param_6);
      uVar4 = uVar2;
      FUN_100461618();
    }
  }
  return uVar2;
}

