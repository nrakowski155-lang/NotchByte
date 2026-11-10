// rea decompile_all
// name: FUN_10011f838
// address: 0x10011f838
// body: available
// range: 0x10011f838-0x10011f93b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10011f838(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  ID self;
  ulong uVar2;
  long lVar3;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_58,0,0);
  lVar3 = *(long *)(param_1 + 0x10);
  if (*(long *)(lVar3 + 0x10) == 0) {
    self = 0;
  }
  else {
    _swift_bridgeObjectRetain_n(lVar3,2);
    _swift_bridgeObjectRetain(param_3);
    lVar1 = param_2;
    uVar2 = param_3;
    FUN_10000e920();
    if ((uVar2 & 1) == 0) {
      self = 0;
    }
    else {
      self = *(ID *)(*(long *)(lVar3 + 0x38) + lVar1 * 8);
    }
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRelease_n(lVar3,2);
  }
  _objc_msgSend(self,"invalidate");
  _swift_beginAccess(param_1 + 0x10,auStack_70,0x21,0);
  FUN_10013a110(param_2,param_3);
  _swift_endAccess(auStack_70);
  return 0;
}

