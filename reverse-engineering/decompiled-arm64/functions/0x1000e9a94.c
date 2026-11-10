// rea decompile_all
// name: FUN_1000e9a94
// address: 0x1000e9a94
// body: available
// range: 0x1000e9a94-0x1000e9cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1000e9a94(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined *puVar4;
  NSArray *pNVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  undefined8 uVar7;
  
  IVar3 = 0;
  FUN_1000e9a88(0,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar3 = _objc_msgSend(IVar3,"init");
  uVar7 = unaff_x20[1];
  puVar1 = (undefined8 *)(IVar3 + DAT_100765ab0);
  uVar6 = puVar1[1];
  *puVar1 = *unaff_x20;
  puVar1[1] = uVar7;
  _swift_retain();
  _swift_release(uVar6);
  uVar7 = unaff_x20[3];
  puVar1 = (undefined8 *)(IVar3 + DAT_100765ab8);
  uVar6 = puVar1[1];
  *puVar1 = unaff_x20[2];
  puVar1[1] = uVar7;
  _swift_retain();
  _swift_release(uVar6);
  uVar7 = *(undefined8 *)(IVar3 + DAT_100765ac0);
  *(undefined8 *)(IVar3 + DAT_100765ac0) = unaff_x20[4];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar7);
  uVar6 = unaff_x20[6];
  puVar1 = (undefined8 *)(IVar3 + DAT_100765ac8);
  uVar7 = *puVar1;
  uVar2 = puVar1[1];
  *puVar1 = unaff_x20[5];
  puVar1[1] = uVar6;
  _swift_retain();
  FUN_100009ecc(uVar7,uVar2);
  puVar4 = &DAT_10075f0c8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar4 + 0x18) = 0xc;
  *(undefined8 *)(puVar4 + 0x10) = 6;
  uVar7 = *(undefined8 *)PTR__NSPasteboardTypeHTML_1006fdfe0;
  *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)PTR__NSPasteboardTypeFileURL_1006fdfd8;
  *(undefined8 *)(puVar4 + 0x28) = uVar7;
  uVar7 = *(undefined8 *)PTR__NSPasteboardTypePDF_1006fdfe8;
  *(undefined8 *)(puVar4 + 0x30) = *(undefined8 *)PTR__NSPasteboardTypeString_1006fdff8;
  *(undefined8 *)(puVar4 + 0x38) = uVar7;
  uVar7 = *(undefined8 *)PTR__NSFileContentsPboardType_1006fdf98;
  *(undefined8 *)(puVar4 + 0x40) = *(undefined8 *)PTR__NSPasteboardTypePNG_1006fdff0;
  *(undefined8 *)(puVar4 + 0x48) = uVar7;
  FUN_100002f1c(0);
  pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  _objc_msgSend(IVar3,"registerForDraggedTypes:",pNVar5);
  puVar4 = &DAT_10070df50;
  _swift_allocObject(&DAT_10070df50,0x18,7);
  *(ID *)(puVar4 + 0x10) = IVar3;
  puVar1 = (undefined8 *)(IVar3 + DAT_100765ad0);
  uVar7 = *puVar1;
  uVar6 = puVar1[1];
  *puVar1 = FUN_1000ea668;
  puVar1[1] = puVar4;
  FUN_100009ecc(uVar7,uVar6);
  return IVar3;
}

