// rea decompile_all
// name: FUN_1004d4d2c
// address: 0x1004d4d2c
// body: available
// range: 0x1004d4d2c-0x1004d522b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

String FUN_1004d4d2c(Date param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  Calendar CVar4;
  Date DVar5;
  ID self;
  NSString *pNVar6;
  NSDate *pNVar7;
  long extraout_x8;
  ID IVar8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar9;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar10;
  long unaff_x20;
  long lVar11;
  long lVar12;
  long lVar13;
  String SVar14;
  ID aIStack_140 [4];
  undefined *local_120;
  undefined *local_118;
  undefined8 local_110;
  undefined1 auStack_108 [40];
  undefined1 auStack_e0 [24];
  undefined *local_c8;
  undefined **ppuStack_c0;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [48];
  
  puVar9 = &DAT_10077a888;
  local_110 = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  IVar8 = (long)aIStack_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  aIStack_140[3] = IVar8;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar12 = IVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar12 - extraout_x12);
  local_118 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar9 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar10 - extraout_x12_01;
  lVar3 = 0;
  FUN_1004cc158();
  aIStack_140[1] = *(long *)(lVar3 + -8);
  aIStack_140[2] = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(aIStack_140[1] + 0x40));
  lVar3 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (lVar3 - extraout_x12_02) - extraout_x12_03;
  FUN_10023643c(param_3,auStack_b8,&DAT_10077a8d0);
  if (local_a0 == (undefined *)0x0) {
    FUN_10024dacc(auStack_b8,&DAT_10077a8d0);
    FUN_100009368();
    FUN_1004d3e30(param_1.unknown,local_110,0,0);
    pNVar7 = Foundation::Date::_bridgeToObjectiveC(param_1);
    _objc_msgSend((ID)param_1.unknown,"stringFromDate:",pNVar7);
    SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    FUN_100014e90(lVar12,FUN_1004c74cc);
  }
  else {
    local_120 = param_1.unknown;
    FUN_10009c110(auStack_b8,auStack_90);
    iVar1 = *(int *)(lVar2 + 0x14);
    FUN_100009368(unaff_x20 + iVar1,lVar3 - extraout_x12_02,FUN_1004cc158);
    CVar4 = Foundation::Calendar::typeMetadataAccessor();
    ppuStack_98 = &PTR_PTR_10073f790;
    local_a0 = CVar4.unknown;
    FUN_10003c408(auStack_b8);
    (**(code **)(*(long *)(CVar4.unknown + -8) + 0x20))();
    FUN_100009368(unaff_x20 + iVar1,lVar3,FUN_1004cc158);
    local_c8 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
    ppuStack_c0 = &PTR_PTR_10073fcf0;
    CVar4.unknown = auStack_e0;
    FUN_10003c408();
    Foundation::Calendar::get_timeZone(CVar4);
    FUN_100014e90(lVar3,FUN_1004cc158);
    FUN_10009c0cc(auStack_90,auStack_108);
    FUN_1004ca46c(lVar13,auStack_b8,auStack_e0,auStack_108);
    DVar5 = Foundation::Date::typeMetadataAccessor();
    (**(code **)(*(long *)(DVar5.unknown + -8) + 0x10))(lVar11);
    FUN_100009368(lVar13,lVar11 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar11 + *(int *)(lVar2 + 0x18)) = 0;
    FUN_100009368(lVar11,lVar10,FUN_1004c74cc);
    DVar5.unknown = local_118;
    FUN_100009368(lVar10,local_118,FUN_1004c74cc);
    IVar8 = aIStack_140[3];
    self = *(ID *)(lVar10 + *(int *)(lVar2 + 0x18));
    if (self == 0) {
      FUN_100009368(lVar10 + *(int *)(lVar2 + 0x14),aIStack_140[3],FUN_1004cc158);
      (**(code **)(aIStack_140[1] + 0x38))(IVar8,0,1,aIStack_140[2]);
      self = IVar8;
      FUN_1004ed14c(IVar8,0,0);
      FUN_10024dacc(IVar8,&DAT_10077a888);
    }
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(self,"setDateFormat:",pNVar6);
    FUN_1004d825c(self,DVar5.unknown);
    FUN_100014e90(DVar5.unknown,FUN_1004c74cc);
    pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar5);
    _objc_msgSend(self,"stringFromDate:",pNVar7);
    SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    FUN_100014e90(lVar10,FUN_1004c74cc);
    FUN_100014e90(lVar11,FUN_1004c74cc);
    FUN_100014e90(lVar13,FUN_1004cc158);
    FUN_100009f08(auStack_90);
  }
  return SVar14;
}

