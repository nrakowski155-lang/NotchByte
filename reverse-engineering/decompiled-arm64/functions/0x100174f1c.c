// rea decompile_all
// name: FUN_100174f1c
// address: 0x100174f1c
// body: available
// range: 0x100174f1c-0x1001752af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100174f1c(undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  URL UVar4;
  ID IVar5;
  NSString *pNVar6;
  NSString *pNVar7;
  URL UVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar9;
  undefined8 uVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  String SVar16;
  undefined8 local_70;
  long local_68;
  
  puVar2 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar14 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_68 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12;
  lVar3 = 0;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar12 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar12 - extraout_x12_00;
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar9 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar13 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_100187294(lVar15);
  FUN_1000a5c08(lVar15 + *(int *)(lVar3 + 0x24),lVar14);
  lVar15 = lVar14;
  (**(code **)(lVar9 + 0x30))(lVar14,1,UVar4.unknown);
  if ((int)lVar15 == 1) {
    FUN_100009a38(lVar14,&DAT_100765be0);
  }
  else {
    pcVar11 = *(code **)(lVar9 + 0x20);
    local_70 = param_1;
    (*pcVar11)(lVar13,lVar14,UVar4.unknown);
    UVar8.unknown =
         (undefined *)NSFileManager::defaultManager(&_OBJC_CLASS___NSFileManager,"defaultManager");
    SVar16 = Foundation::URL::get_path(UVar8);
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(SVar16.bridgeObject);
    IVar5 = NSFileManager::fileExistsAtPath_((ID)UVar8.unknown,"fileExistsAtPath:",pNVar6);
    uVar10 = local_70;
    if ((int)IVar5 != 0) {
      (*pcVar11)(local_70,lVar13,UVar4.unknown);
      (**(code **)(lVar9 + 0x38))(uVar10,0,1,UVar4.unknown);
      return;
    }
    (**(code **)(lVar9 + 8))(lVar13,UVar4.unknown);
    param_1 = local_70;
  }
  IVar5 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  FUN_100187294(lVar12);
  bVar1 = *(byte *)(lVar12 + *(int *)(lVar3 + 0x30));
  FUN_100014e90(lVar12,FUN_10014eb74);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar10 = 0xe600000000000000;
    }
    else {
      uVar10 = 0xe600000000000000;
    }
  }
  else if (bVar1 == 2) {
    uVar10 = 0xe400000000000000;
  }
  else {
    uVar10 = 0xe700000000000000;
  }
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(uVar10);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  UVar8.unknown =
       (undefined *)
       NSBundle::URLForResource_withExtension_(IVar5,"URLForResource:withExtension:",pNVar6,pNVar7);
  lVar15 = local_68;
  if (UVar8.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar8);
  }
  (**(code **)(lVar9 + 0x38))(lVar15,UVar8.unknown == (undefined *)0x0,1,UVar4.unknown);
  FUN_1000a5c08(lVar15,param_1);
  return;
}

