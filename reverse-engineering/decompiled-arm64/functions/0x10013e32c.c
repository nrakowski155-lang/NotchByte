// rea decompile_all
// name: FUN_10013e32c
// address: 0x10013e32c
// body: available
// range: 0x10013e32c-0x10013e80f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10013e32c(ID param_1)

{
  Encoding EVar1;
  undefined *puVar2;
  NSString *pNVar3;
  Data DVar4;
  Data DVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined1 auVar9 [16];
  NSString *local_b0;
  NSString *local_a8;
  
  EVar1 = Encoding::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(EVar1.unknown + -8) + 0x40));
  puVar2 = &DAT_10075f0c8;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar2 + 0x18) = 8;
  *(undefined8 *)(puVar2 + 0x10) = 4;
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  *(NSString **)(puVar2 + 0x20) = pNVar3;
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  *(NSString **)(puVar2 + 0x28) = pNVar3;
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  uVar7 = *(undefined8 *)PTR__NSPasteboardTypeFileURL_1006fdfd8;
  *(NSString **)(puVar2 + 0x30) = pNVar3;
  *(undefined8 *)(puVar2 + 0x38) = uVar7;
  local_b0 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  local_a8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pcVar6 = "dataForType:";
  DVar4.unknown = (undefined *)_objc_msgSend(param_1,"dataForType:",*(undefined8 *)(puVar2 + 0x20));
  if (DVar4.unknown != (undefined *)0x0) {
    DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
    Encoding::_get_utf8((Encoding)0x0);
    DVar4 = DVar5;
    pcVar8 = pcVar6;
    (extension_Foundation)::Swift::String::_init((Encoding)DVar5.unknown);
    FUN_1000863a4(DVar5.unknown,pcVar6);
    if (pcVar8 == (char *)0x0) goto LAB_10013e4e4;
LAB_10013e664:
    _swift_bridgeObjectRetain(pcVar8);
    _swift_bridgeObjectRelease(puVar2);
    uVar7 = 0;
    FUN_100002f1c(0);
    _swift_arrayDestroy(&local_b0,2,uVar7);
    _swift_bridgeObjectRelease(pcVar8);
    goto LAB_10013e694;
  }
LAB_10013e4e4:
  pcVar6 = "dataForType:";
  DVar4.unknown = (undefined *)_objc_msgSend(param_1,"dataForType:",*(undefined8 *)(puVar2 + 0x28));
  if (DVar4.unknown != (undefined *)0x0) {
    DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
    Encoding::_get_utf8((Encoding)0x0);
    DVar4 = DVar5;
    pcVar8 = pcVar6;
    (extension_Foundation)::Swift::String::_init((Encoding)DVar5.unknown);
    FUN_1000863a4(DVar5.unknown,pcVar6);
    if (pcVar8 != (char *)0x0) goto LAB_10013e664;
  }
  pcVar6 = "dataForType:";
  DVar4.unknown = (undefined *)_objc_msgSend(param_1,"dataForType:",*(undefined8 *)(puVar2 + 0x30));
  if (DVar4.unknown != (undefined *)0x0) {
    DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
    Encoding::_get_utf8((Encoding)0x0);
    DVar4 = DVar5;
    pcVar8 = pcVar6;
    (extension_Foundation)::Swift::String::_init((Encoding)DVar5.unknown);
    FUN_1000863a4(DVar5.unknown,pcVar6);
    if (pcVar8 != (char *)0x0) goto LAB_10013e664;
  }
  pcVar6 = "dataForType:";
  DVar4.unknown = (undefined *)_objc_msgSend(param_1,"dataForType:",*(undefined8 *)(puVar2 + 0x38));
  if (DVar4.unknown != (undefined *)0x0) {
    DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
    Encoding::_get_utf8((Encoding)0x0);
    DVar4 = DVar5;
    pcVar8 = pcVar6;
    (extension_Foundation)::Swift::String::_init((Encoding)DVar5.unknown);
    FUN_1000863a4(DVar5.unknown,pcVar6);
    if (pcVar8 != (char *)0x0) goto LAB_10013e664;
  }
  _swift_bridgeObjectRelease(puVar2);
  pcVar6 = "dataForType:";
  DVar4.unknown = (undefined *)_objc_msgSend(param_1,"dataForType:",local_b0);
  if (DVar4.unknown == (undefined *)0x0) {
LAB_10013e750:
    pcVar6 = "dataForType:";
    DVar4.unknown = (undefined *)_objc_msgSend(param_1,"dataForType:",local_a8);
    if (DVar4.unknown != (undefined *)0x0) {
      DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
      Encoding::_get_utf8((Encoding)0x0);
      DVar4 = DVar5;
      pcVar8 = pcVar6;
      (extension_Foundation)::Swift::String::_init((Encoding)DVar5.unknown);
      FUN_1000863a4(DVar5.unknown,pcVar6);
      if (pcVar8 != (char *)0x0) goto LAB_10013e7c8;
    }
    uVar7 = 0;
    FUN_100002f1c(0);
    _swift_arrayDestroy(&local_b0,2,uVar7);
    DVar4.unknown = (undefined *)0x0;
    pcVar8 = (char *)0x0;
  }
  else {
    DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
    Encoding::_get_utf8((Encoding)0x0);
    DVar4 = DVar5;
    pcVar8 = pcVar6;
    (extension_Foundation)::Swift::String::_init((Encoding)DVar5.unknown);
    FUN_1000863a4(DVar5.unknown,pcVar6);
    if (pcVar8 == (char *)0x0) goto LAB_10013e750;
LAB_10013e7c8:
    uVar7 = 0;
    FUN_100002f1c(0);
    _swift_arrayDestroy(&local_b0,2,uVar7);
  }
LAB_10013e694:
  auVar9._8_8_ = pcVar8;
  auVar9._0_8_ = DVar4.unknown;
  return auVar9;
}

