// rea decompile_all
// name: FUN_10004ccd4
// address: 0x10004ccd4
// body: available
// range: 0x10004ccd4-0x10004cf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10004ccd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  ID self;
  ID IVar2;
  NSString *pNVar3;
  undefined *puVar4;
  NSArray *pNVar5;
  long unaff_x20;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  
  *(undefined8 *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) = 0;
  FUN_10004d4e0();
  self = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,"initWithFrame:",param_1,param_2
                             ,param_3,param_4);
  IVar2 = NSFilePromiseReceiver::readableDraggedTypes
                    ((ID)&_OBJC_CLASS___NSFilePromiseReceiver,"readableDraggedTypes");
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar8 = *(long *)(IVar2 + 0x10);
  if (lVar8 == 0) {
    _swift_bridgeObjectRelease(IVar2);
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    FUN_1001b4520(0,lVar8,0);
    puVar9 = (undefined8 *)(IVar2 + 0x28);
    do {
      uVar7 = *puVar9;
      _swift_bridgeObjectRetain(uVar7);
      pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(uVar7);
      uVar1 = *(ulong *)(puVar6 + 0x10);
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
        FUN_1001b4520(1 < *(ulong *)(puVar6 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar6 + 0x10) = uVar1 + 1;
      *(NSString **)(puVar6 + uVar1 * 8 + 0x20) = pNVar3;
      puVar9 = puVar9 + 2;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    _swift_bridgeObjectRelease(IVar2);
  }
  puVar4 = &DAT_10075f0c8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar4 + 0x18) = 4;
  *(undefined8 *)(puVar4 + 0x10) = 2;
  uVar7 = *(undefined8 *)PTR__NSPasteboardTypeString_1006fdff8;
  *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)PTR__NSPasteboardTypeFileURL_1006fdfd8;
  *(undefined8 *)(puVar4 + 0x28) = uVar7;
  FUN_10013aa7c(puVar6);
  FUN_100002f1c(0);
  pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  _objc_msgSend(self,"registerForDraggedTypes:",pNVar5);
  return self;
}

