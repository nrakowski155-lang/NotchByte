// rea decompile_all
// name: thunk_FUN_1004d4720
// address: 0x1004d471c
// body: available
// range: 0x1004d471c-0x1004d471f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

String thunk_FUN_1004d4720(ID param_1,undefined8 param_2,undefined8 param_3)

{
  Date DVar1;
  long lVar2;
  long lVar3;
  Calendar CVar4;
  ID self;
  Date DVar5;
  NSString *pNVar6;
  NSDate *pNVar7;
  long extraout_x8;
  ID IVar8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar9;
  undefined *puVar10;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  code *pcVar11;
  undefined8 unaff_x20;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  String SVar19;
  ID aIStack_170 [3];
  undefined *puStack_158;
  long lStack_150;
  long lStack_148;
  undefined *puStack_140;
  undefined1 auStack_120 [40];
  undefined1 auStack_f8 [24];
  undefined *puStack_e0;
  undefined **ppuStack_d8;
  undefined1 auStack_b8 [24];
  undefined *puStack_a0;
  undefined **ppuStack_98;
  undefined1 auStack_90 [48];
  
  puVar10 = &DAT_10077a888;
  puStack_140 = (undefined *)param_3;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  IVar8 = (long)aIStack_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  aIStack_170[2] = IVar8;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar1.unknown + -8);
  lVar16 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = IVar8 - (lVar16 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar17 - extraout_x12;
  lVar2 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar10 = (undefined *)(lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puStack_158 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)puVar10 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = 0;
  lStack_148 = lVar14 - extraout_x12_01;
  FUN_1004cc158();
  aIStack_170[1] = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(aIStack_170[1] + 0x40));
  lVar12 = (lVar14 - extraout_x12_01) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lStack_150 = (lVar12 - extraout_x12_02) - extraout_x12_03;
  FUN_10023643c(puStack_140,auStack_b8,&DAT_10077a8d0);
  if (puStack_a0 == (undefined *)0x0) {
    FUN_10024dacc(auStack_b8,&DAT_10077a8d0);
    pcVar11 = *(code **)(lVar15 + 0x10);
    (*pcVar11)(lVar18,unaff_x20,DVar1.unknown);
    (*pcVar11)(lVar17,lVar18,DVar1.unknown);
    uVar9 = (ulong)*(byte *)(lVar15 + 0x50);
    uVar13 = uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff);
    DVar5.unknown = &DAT_10073f110;
    _swift_allocObject(&DAT_10073f110,uVar13 + lVar16,uVar9 | 7);
    (**(code **)(lVar15 + 0x20))(DVar5.unknown + uVar13,lVar17,DVar1.unknown);
    FUN_1004d3974(param_1,param_2,thunk_FUN_1004db2e8,DVar5.unknown);
    _swift_release();
    pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar5);
    _objc_msgSend(param_1,"stringFromDate:",pNVar7);
    SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    (**(code **)(lVar15 + 8))(lVar18,DVar1.unknown);
  }
  else {
    puStack_140 = DVar1.unknown;
    FUN_10009c110(auStack_b8,auStack_90);
    if (DAT_10077a4f8 != -1) {
      _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
    }
    lVar16 = lVar3;
    FUN_100009074(lVar3,&DAT_1007844a8);
    _swift_beginAccess();
    FUN_100009368(lVar16,lVar12 - extraout_x12_02,FUN_1004cc158);
    CVar4 = Foundation::Calendar::typeMetadataAccessor();
    ppuStack_98 = &PTR_PTR_10073f790;
    puStack_a0 = CVar4.unknown;
    FUN_10003c408(auStack_b8);
    (**(code **)(*(long *)(CVar4.unknown + -8) + 0x20))();
    FUN_100009368(lVar16,lVar12,FUN_1004cc158);
    puStack_e0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
    ppuStack_d8 = &PTR_PTR_10073fcf0;
    CVar4.unknown = auStack_f8;
    FUN_10003c408();
    Foundation::Calendar::get_timeZone(CVar4);
    FUN_100014e90(lVar12,FUN_1004cc158);
    FUN_10009c0cc(auStack_90,auStack_120);
    lVar12 = lStack_150;
    FUN_1004ca46c(lStack_150,auStack_b8,auStack_f8,auStack_120);
    lVar16 = lStack_148;
    (**(code **)(lVar15 + 0x10))(lStack_148,unaff_x20,puStack_140);
    FUN_100009368(lVar12,lVar16 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar16 + *(int *)(lVar2 + 0x18)) = 0;
    FUN_100009368(lVar16,lVar14,FUN_1004c74cc);
    DVar1.unknown = puStack_158;
    FUN_100009368(lVar14,puStack_158,FUN_1004c74cc);
    IVar8 = aIStack_170[2];
    self = *(ID *)(lVar14 + *(int *)(lVar2 + 0x18));
    if (self == 0) {
      FUN_100009368(lVar14 + *(int *)(lVar2 + 0x14),aIStack_170[2],FUN_1004cc158);
      (**(code **)(aIStack_170[1] + 0x38))(IVar8,0,1,lVar3);
      self = IVar8;
      FUN_1004ed14c(IVar8,0,0);
      FUN_10024dacc(IVar8,&DAT_10077a888);
    }
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(self,"setDateFormat:",pNVar6);
    FUN_1004d825c(self,DVar1.unknown);
    FUN_100014e90(DVar1.unknown,FUN_1004c74cc);
    pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar1);
    _objc_msgSend(self,"stringFromDate:",pNVar7);
    SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    FUN_100014e90(lVar14,FUN_1004c74cc);
    FUN_100014e90(lVar16,FUN_1004c74cc);
    FUN_100014e90(lVar12,FUN_1004cc158);
    FUN_100009f08(auStack_90);
  }
  return SVar19;
}

