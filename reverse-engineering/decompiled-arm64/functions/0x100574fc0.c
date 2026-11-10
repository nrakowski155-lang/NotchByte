// rea decompile_all
// name: FUN_100574fc0
// address: 0x100574fc0
// body: available
// range: 0x100574fc0-0x100575203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100574fc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  URL UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSDictionary *pNVar6;
  ID self;
  undefined8 uVar7;
  
  puVar5 = &DAT_100781b40;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar5 + 0x18) = 4;
  *(undefined8 *)(puVar5 + 0x10) = 2;
  *(undefined8 *)(puVar5 + 0x20) = *(undefined8 *)PTR__NSPrintJobDisposition_1006fe008;
  uVar7 = *(undefined8 *)PTR__NSPrintSaveJob_1006fe018;
  uVar1 = 0;
  FUN_100527f94();
  *(undefined8 *)(puVar5 + 0x28) = uVar7;
  uVar7 = *(undefined8 *)PTR__NSPrintJobSavingURL_1006fe010;
  *(undefined8 *)(puVar5 + 0x40) = uVar1;
  *(undefined8 *)(puVar5 + 0x48) = uVar7;
  UVar2 = Foundation::URL::typeMetadataAccessor();
  *(undefined **)(puVar5 + 0x68) = UVar2.unknown;
  FUN_10003c408(puVar5 + 0x50);
  (**(code **)(*(long *)(UVar2.unknown + -8) + 0x10))();
  puVar3 = puVar5;
  FUN_10053d7c4(puVar5);
  _swift_setDeallocating(puVar5);
  puVar4 = &DAT_1007805d0;
  FUN_1001be828(&DAT_1007805d0);
  _swift_arrayDestroy(puVar5 + 0x20,2,puVar4);
  puVar5 = &_OBJC_CLASS___NSPrintInfo;
  _objc_allocWithZone();
  FUN_100527fa8(0);
  FUN_100575204();
  pNVar6 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar3);
  self = _objc_msgSend((ID)puVar5,"initWithDictionary:",pNVar6);
  _objc_msgSend(self,"setHorizontalPagination:",1);
  _objc_msgSend(self,"setVerticalPagination:",0);
  _objc_msgSend(self,"setTopMargin:",param_1);
  _objc_msgSend(self,"setLeftMargin:",param_2);
  _objc_msgSend(self,"setRightMargin:",param_4);
  _objc_msgSend(self,"setBottomMargin:",param_3);
  _objc_msgSend(self,"setHorizontallyCentered:",0);
  _objc_msgSend(self,"setVerticallyCentered:",0);
  return self;
}

