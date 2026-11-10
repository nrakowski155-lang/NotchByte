// rea decompile_all
// name: FUN_10013b8fc
// address: 0x10013b8fc
// body: available
// range: 0x10013b8fc-0x10013ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013ba9c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10013b8fc(void)

{
  undefined *puVar1;
  URL UVar2;
  undefined1 *puVar3;
  URL UVar4;
  NSURL *pNVar5;
  ID IVar6;
  undefined8 uVar7;
  long extraout_x8;
  long extraout_x8_00;
  ID unaff_x20;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar1 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar9 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar10 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar8 = puVar9 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10013ad70(puVar9);
  puVar3 = puVar9;
  (**(code **)(lVar10 + 0x30))(puVar9,1,UVar2.unknown);
  if ((int)puVar3 == 1) {
    FUN_100009a38(puVar9,&DAT_100765be0);
  }
  else {
    UVar4.unknown = puVar8;
    (**(code **)(lVar10 + 0x20))(puVar8,puVar9,UVar2.unknown);
    pNVar5 = Foundation::URL::_bridgeToObjectiveC(UVar4);
    local_50 = 0;
    IVar6 = _objc_msgSend(unaff_x20,"removeItemAtURL:error:",pNVar5,&local_50);
    if ((int)IVar6 == 0) {
      uVar7 = local_50;
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      _swift_errorRelease(uVar7);
    }
    (**(code **)(lVar10 + 8))(puVar8,UVar2.unknown);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

