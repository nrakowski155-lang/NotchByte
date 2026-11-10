// rea decompile_all
// name: FUN_1000e9294
// address: 0x1000e9294
// body: available
// range: 0x1000e9294-0x1000e93eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000e9294(ID param_1)

{
  code *pcVar1;
  ID IVar2;
  undefined *puVar3;
  undefined8 uVar4;
  NSArray *pNVar5;
  ID IVar6;
  long unaff_x20;
  
  IVar2 = _objc_msgSend(param_1,"draggingPasteboard");
  puVar3 = &DAT_100765bc8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 2;
  *(undefined8 *)(puVar3 + 0x10) = 1;
  uVar4 = 0;
  FUN_10000f128(0,&DAT_100765bd0,&PTR__OBJC_CLASS___NSURL_100746aa8);
  *(undefined8 *)(puVar3 + 0x20) = uVar4;
  FUN_1000025c4(&DAT_100765bd8);
  pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar3);
  IVar2 = _objc_msgSend(IVar2,"readObjectsForClasses:options:",pNVar5,0);
  if (IVar2 != 0) {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar6 = IVar2;
    FUN_1000e93ec();
    _swift_bridgeObjectRelease(IVar2);
    if (IVar6 != 0) {
      uVar4 = *(undefined8 *)(unaff_x20 + DAT_100765ac0);
      *(ID *)(unaff_x20 + DAT_100765ac0) = IVar6;
      _swift_bridgeObjectRelease(uVar4);
      pcVar1 = *(code **)(unaff_x20 + DAT_100765ab0);
      uVar4 = ((undefined8 *)(unaff_x20 + DAT_100765ab0))[1];
      _swift_retain(uVar4);
      (*pcVar1)();
      _swift_release(uVar4);
      return 1;
    }
  }
  return 0;
}

