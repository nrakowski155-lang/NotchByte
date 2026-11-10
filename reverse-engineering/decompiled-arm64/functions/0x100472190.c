// rea decompile_all
// name: FUN_100472190
// address: 0x100472190
// body: available
// range: 0x100472190-0x1004723a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100472190(ulong *param_1,ulong param_2,ulong param_3,undefined8 param_4,ulong param_5,
                  ulong param_6,ulong param_7,ulong param_8,ulong param_9)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  undefined1 uVar4;
  long lVar5;
  
  uVar4 = (undefined1)param_4;
  if ((param_8 & 0xff) == 0) {
    if (param_6 == 0 && param_7 == 0) goto LAB_10047226c;
LAB_1004721ec:
    uVar3 = param_2;
    FUN_100461618(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    if (uVar3 == 0xffffffffffffffff) {
      _swift_bridgeObjectRetain(param_5);
      _swift_bridgeObjectRetain(param_9);
      FUN_10047610c(param_2,param_3,param_4,param_5,0);
      if ((param_2 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004723a8);
        (*pcVar1)();
      }
      if ((char)param_8 == '\0') {
        _swift_bridgeObjectRelease(param_5);
        uVar4 = 0;
        bVar2 = param_6 != 0 || param_7 != 0;
      }
      else if ((char)param_8 == '\x01') {
        _swift_bridgeObjectRelease(param_5);
        uVar4 = 1;
        bVar2 = true;
      }
      else {
        lVar5 = *(long *)(param_9 + 0x10);
        _swift_bridgeObjectRelease(param_5);
        bVar2 = lVar5 != 0;
        uVar4 = 2;
      }
      goto LAB_1004722bc;
    }
    _swift_bridgeObjectRetain(param_5);
    _swift_bridgeObjectRetain(param_9);
    FUN_10047610c(param_6,param_7,param_8,param_9,0);
    _swift_bridgeObjectRelease(param_9);
    if ((param_6 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100472264);
      (*pcVar1)();
    }
  }
  else {
    if ((((uint)param_8 & 0xff) == 1) || (*(long *)(param_9 + 0x10) != 0)) goto LAB_1004721ec;
LAB_10047226c:
    _swift_bridgeObjectRetain(param_5);
    _swift_bridgeObjectRetain(param_9);
    FUN_10045872c(param_6,param_7,param_8,param_9,0);
    _swift_bridgeObjectRelease(param_9);
  }
  bVar2 = false;
  param_9 = param_5;
  param_6 = param_2;
  param_7 = param_3;
LAB_1004722bc:
  param_1[1] = param_7;
  *param_1 = param_6;
  *(undefined1 *)(param_1 + 2) = uVar4;
  param_1[3] = param_9;
  *(bool *)(param_1 + 4) = bVar2;
  return;
}

