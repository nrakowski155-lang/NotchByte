// rea decompile_all
// name: FUN_10009ae28
// address: 0x10009ae28
// body: available
// range: 0x10009ae28-0x10009af47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10009af44 to 0x10059d318 _objc_autoreleaseReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */

long FUN_10009ae28(undefined8 param_1,undefined8 param_2,long param_3,code *param_4)

{
  long extraout_x8;
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  if (param_3 == 0) {
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
  }
  else {
    _swift_unknownObjectRetain(param_3);
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(param_3);
  }
  (*param_4)(auStack_60,&local_80);
  FUN_10000e5e4(&local_80);
  if (local_48 == 0) {
    lVar1 = 0;
  }
  else {
    FUN_10003655c(auStack_60,local_48);
    lVar3 = *(long *)(local_48 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
    lVar2 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar3 + 0x10))(lVar2);
    lVar1 = lVar2;
    Swift::__bridgeAnythingToObjectiveC(lVar2,local_48);
    (**(code **)(lVar3 + 8))(lVar2,local_48);
    FUN_100009f08(auStack_60);
  }
  return lVar1;
}

