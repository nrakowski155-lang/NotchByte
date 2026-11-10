// rea decompile_all
// name: FUN_1000e8e2c
// address: 0x1000e8e2c
// body: available
// range: 0x1000e8e2c-0x1000e8f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000e8e2c(double param_1,double param_2,ID param_3)

{
  double *pdVar1;
  code *pcVar2;
  NSArray *pNVar3;
  ID self;
  ID unaff_x20;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_80 [16];
  
  pdVar1 = (double *)(unaff_x20 + DAT_100765ad8);
  if (((ulong)pdVar1[2] & 1) == 0) {
    dVar6 = *pdVar1;
    dVar5 = pdVar1[1];
    _objc_msgSend(param_3,"locationInWindow");
    param_1 = param_1 - dVar6;
    _hypot(param_1,param_2 - dVar5);
    if (3.0 <= param_1) {
      uVar4 = *(undefined8 *)(unaff_x20 + DAT_100765ac0);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      _swift_bridgeObjectRetain(uVar4);
      pcVar2 = FUN_1000ea3b4;
      FUN_1000e88d8(FUN_1000ea3b4,auStack_80,uVar4);
      _swift_bridgeObjectRelease(uVar4);
      FUN_10000f128(0,&DAT_100765c00,&PTR__OBJC_CLASS___NSDraggingItem_100746aa0);
      pNVar3 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(pcVar2);
      self = _objc_msgSend(unaff_x20,"beginDraggingSessionWithItems:event:source:",pNVar3,param_3);
      _objc_msgSend(self,"setDraggingFormation:",1);
    }
  }
  return;
}

