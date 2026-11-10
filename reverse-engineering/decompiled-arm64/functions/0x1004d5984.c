// rea decompile_all
// name: FUN_1004d5984
// address: 0x1004d5984
// body: available
// range: 0x1004d5984-0x1004d5c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004d5984(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined *param_4,
                    long param_5)

{
  Date DVar1;
  undefined *puVar2;
  ID self;
  Date DVar3;
  NSDate *pNVar4;
  long lVar5;
  undefined1 *puVar6;
  NSDate *pNVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  code *pcVar11;
  long lVar12;
  String SVar13;
  undefined1 auStack_80 [8];
  undefined *local_78;
  
  puVar2 = &DAT_10077a800;
  local_78 = param_4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar10 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a7f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar8 = puVar10 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar12 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar9 = puVar8 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar2 = &_OBJC_CLASS___NSRelativeDateTimeFormatter;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar2,"init");
  _objc_msgSend(self,"setDateTimeStyle:",param_2);
  _objc_msgSend(self,"setUnitsStyle:",param_3);
  DVar3.unknown = local_78;
  (**(code **)(param_5 + 0xd8))((long)puVar9 - extraout_x12,local_78,param_5);
  pNVar4 = Foundation::Date::_bridgeToObjectiveC(DVar3);
  pcVar11 = *(code **)(lVar12 + 8);
  (*pcVar11)((long)puVar9 - extraout_x12,DVar1.unknown);
  FUN_10023643c(param_1,puVar10,&DAT_10077a800);
  lVar5 = 0;
  FUN_1004c74cc();
  puVar6 = puVar10;
  (**(code **)(*(long *)(lVar5 + -8) + 0x30))(puVar10,1,lVar5);
  if ((int)puVar6 == 1) {
    FUN_10024dacc(puVar10,&DAT_10077a800);
    (**(code **)(lVar12 + 0x38))(puVar8,1,1,DVar1.unknown);
    Foundation::Date::init();
    DVar3.unknown = puVar8;
    (**(code **)(lVar12 + 0x30))(puVar8,1,DVar1.unknown);
    if ((int)DVar3.unknown != 1) {
      FUN_10024dacc(puVar8,&DAT_10077a7f8);
      DVar3.unknown = puVar8;
    }
  }
  else {
    (**(code **)(lVar12 + 0x10))(puVar8,puVar10,DVar1.unknown);
    FUN_100014e90(puVar10,FUN_1004c74cc);
    (**(code **)(lVar12 + 0x38))(puVar8,0,1,DVar1.unknown);
    DVar3.unknown = puVar9;
    (**(code **)(lVar12 + 0x20))(puVar9,puVar8,DVar1.unknown);
  }
  pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar3);
  (*pcVar11)(puVar9,DVar1.unknown);
  _objc_msgSend(self,"localizedStringForDate:relativeToDate:",pNVar4,pNVar7);
  SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  return SVar13;
}

