// rea decompile_all
// name: FUN_1003d8aa4
// address: 0x1003d8aa4
// body: available
// range: 0x1003d8aa4-0x1003d8be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003d8aa4(ulong param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = *(long *)(param_1 + 0x130);
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1003d8b30:
    lVar2 = *(long *)(param_3 + 0x10);
joined_r0x0001003d8b34:
    if (lVar2 != 0) {
      _swift_bridgeObjectRetain(lVar3);
      _swift_bridgeObjectRetain(param_3);
      uVar1 = 0;
      lVar2 = lVar3;
      FUN_1003d8c00();
      if ((uVar1 & 1) == 0) {
        _swift_bridgeObjectRelease(lVar3);
        _swift_bridgeObjectRelease(param_3);
      }
      else {
        uVar4 = *(undefined8 *)(*(long *)(param_3 + 0x38) + lVar2 * 8);
        _swift_bridgeObjectRetain(uVar4);
        _swift_bridgeObjectRelease(lVar3);
        _swift_bridgeObjectRelease(param_3);
        FUN_1003557b4(param_1,uVar4);
        _swift_bridgeObjectRelease(uVar4);
        if ((param_1 & 1) != 0) goto LAB_1003d8bb8;
      }
    }
    uVar4 = 0;
  }
  else {
    _swift_bridgeObjectRetain(lVar3);
    _swift_bridgeObjectRetain(param_2);
    uVar1 = 0;
    lVar2 = lVar3;
    FUN_1003d8c00();
    if ((uVar1 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar3);
      _swift_bridgeObjectRelease(param_2);
      lVar2 = *(long *)(param_3 + 0x10);
      goto joined_r0x0001003d8b34;
    }
    uVar4 = *(undefined8 *)(*(long *)(param_2 + 0x38) + lVar2 * 8);
    _swift_bridgeObjectRetain(uVar4);
    _swift_bridgeObjectRelease(lVar3);
    _swift_bridgeObjectRelease(param_2);
    uVar1 = param_1;
    FUN_1003557b4(param_1,uVar4);
    _swift_bridgeObjectRelease(uVar4);
    if ((uVar1 & 1) == 0) goto LAB_1003d8b30;
LAB_1003d8bb8:
    uVar4 = 1;
  }
  return uVar4;
}

