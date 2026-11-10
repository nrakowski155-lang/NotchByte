// rea decompile_all
// name: FUN_1004dec90
// address: 0x1004dec90
// body: available
// range: 0x1004dec90-0x1004df6af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004dec90(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  bool bVar1;
  undefined *puVar2;
  uint *puVar3;
  long lVar4;
  Calendar CVar5;
  undefined1 *puVar6;
  TimeZone TVar7;
  undefined *puVar8;
  Locale LVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  long extraout_x8;
  undefined *puVar13;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  ulong uVar14;
  code *pcVar15;
  code *pcVar16;
  long lVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 auStack_190 [8];
  code *local_188;
  undefined *local_180;
  long local_178;
  long local_170;
  undefined *local_168;
  long local_160;
  long local_158;
  undefined1 *local_150;
  undefined *local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  long local_128;
  undefined8 local_120;
  long local_118;
  undefined1 auStack_110 [24];
  undefined *local_f8;
  undefined **ppuStack_f0;
  undefined1 auStack_e8 [24];
  uint local_d0;
  char local_cc;
  undefined *local_b8;
  undefined **ppuStack_b0;
  undefined1 auStack_a8 [24];
  undefined *local_90;
  undefined **ppuStack_88;
  undefined1 auStack_80 [32];
  
  puVar2 = &DAT_10077a8b8;
  local_120 = param_4;
  local_118 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  local_150 = auStack_190 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)(auStack_190 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_160 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = (undefined *)(lVar17 - extraout_x12_00);
  puVar2 = &DAT_10077a878;
  local_148 = puVar13;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar13 = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_180 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)puVar13 - extraout_x12_01;
  puVar2 = &DAT_10077a888;
  local_140 = lVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar13 = (undefined *)(lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_168 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = puVar13 + -extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = (long)puVar13 - extraout_x12_03;
  puVar2 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar19 = lVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar17 = 0;
  FUN_1004cc158();
  lVar18 = *(long *)(lVar17 + -8);
  local_128 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  lVar17 = lVar19 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_158 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_04;
  local_178 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_05;
  puVar2 = &DAT_10077a7f8;
  local_170 = lVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_130 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar21 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  local_138 = lVar17 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_5,auStack_a8,&DAT_10077a890);
  if (local_90 == (undefined *)0x0) {
    FUN_10024dacc(auStack_a8,&DAT_10077a890);
    uVar14 = 0x200000000;
  }
  else {
    puVar3 = &local_d0;
    _swift_dynamicCast(puVar3,auStack_a8,PTR___type_metadata_for_Any_1007028c8 + 8,&DAT_10073f618,6)
    ;
    uVar14 = 0x100000000;
    if (local_cc == '\0') {
      uVar14 = 0;
    }
    uVar14 = uVar14 | local_d0;
    if ((int)puVar3 == 0) {
      uVar14 = 0x200000000;
    }
  }
  FUN_1004df718();
  _swift_allocObject();
  _swift_bridgeObjectRetain(param_3);
  FUN_1004df72c(param_2,param_3,uVar14);
  lVar4 = _TtC9SwiftDate9ISOParser::parsedDate;
  if (param_2 != 0) {
    _swift_beginAccess(param_2 + _TtC9SwiftDate9ISOParser::parsedDate,auStack_80,0,0);
    FUN_10023643c(param_2 + lVar4,lVar17,&DAT_10077a7f8);
    puVar2 = local_130;
    lVar4 = lVar17;
    (**(code **)(lVar21 + 0x30))(lVar17,1,local_130);
    if ((int)lVar4 != 1) {
      local_188 = *(code **)(lVar21 + 0x20);
      (*local_188)(local_138,lVar17,puVar2);
      FUN_10023643c(local_120,lVar20,&DAT_10077a888);
      pcVar15 = *(code **)(lVar18 + 0x30);
      lVar17 = lVar20;
      (*pcVar15)(lVar20,1,local_128);
      bVar1 = (int)lVar17 != 1;
      if (bVar1) {
        CVar5 = Foundation::Calendar::typeMetadataAccessor();
        lVar17 = *(long *)(CVar5.unknown + -8);
        (**(code **)(lVar17 + 0x10))(lVar19,lVar20,CVar5.unknown);
        FUN_100014e90(lVar20,FUN_1004cc158);
        pcVar16 = *(code **)(lVar17 + 0x38);
      }
      else {
        FUN_10024dacc(lVar20,&DAT_10077a888);
        CVar5 = Foundation::Calendar::typeMetadataAccessor();
        pcVar16 = *(code **)(*(long *)(CVar5.unknown + -8) + 0x38);
      }
      (*pcVar16)(lVar19,!bVar1,1,CVar5.unknown);
      lVar18 = local_158;
      Foundation::Calendar::typeMetadataAccessor();
      ppuStack_88 = &PTR_PTR_10073f790;
      puVar6 = auStack_a8;
      local_90 = CVar5.unknown;
      FUN_10003c408(puVar6);
      lVar21 = *(long *)(CVar5.unknown + -8);
      pcVar16 = *(code **)(lVar21 + 0x30);
      lVar20 = lVar19;
      (*pcVar16)(lVar19,1,CVar5.unknown);
      lVar17 = local_178;
      if ((int)lVar20 == 1) {
        FUN_1004caea8(local_178);
        (**(code **)(lVar21 + 0x20))(puVar6,lVar17,CVar5.unknown);
        lVar17 = lVar19;
        (*pcVar16)(lVar19,1,CVar5.unknown);
        if ((int)lVar17 != 1) {
          FUN_10024dacc(lVar19,&DAT_10077a880);
        }
      }
      else {
        (**(code **)(lVar21 + 0x20))(puVar6,lVar19,CVar5.unknown);
      }
      FUN_10023643c(local_120,puVar13,&DAT_10077a888);
      CVar5.unknown = puVar13;
      (*pcVar15)(puVar13,1,local_128);
      lVar17 = local_140;
      puVar6 = local_150;
      bVar1 = (int)CVar5.unknown != 1;
      if (bVar1) {
        Foundation::Calendar::get_timeZone(CVar5);
        FUN_100014e90(puVar13,FUN_1004cc158);
      }
      else {
        FUN_10024dacc(puVar13,&DAT_10077a888);
        lVar17 = local_140;
      }
      TVar7 = Foundation::TimeZone::typeMetadataAccessor();
      lVar21 = *(long *)(TVar7.unknown + -8);
      (**(code **)(lVar21 + 0x38))(lVar17,!bVar1,1,TVar7.unknown);
      ppuStack_b0 = &PTR_PTR_10073fcf0;
      puVar3 = &local_d0;
      local_b8 = TVar7.unknown;
      FUN_10003c408(puVar3);
      pcVar16 = *(code **)(lVar21 + 0x30);
      lVar20 = lVar17;
      (*pcVar16)(lVar17,1,TVar7.unknown);
      lVar19 = _TtC9SwiftDate9ISOParser::parsedTimeZone;
      if ((int)lVar20 == 1) {
        _swift_beginAccess(param_2 + _TtC9SwiftDate9ISOParser::parsedTimeZone,auStack_e8,0,0);
        puVar13 = local_180;
        FUN_10023643c(param_2 + lVar19,local_180,&DAT_10077a878);
        CVar5.unknown = puVar13;
        (*pcVar16)(puVar13,1,TVar7.unknown);
        lVar17 = local_178;
        if ((int)CVar5.unknown == 1) {
          FUN_1004caea8(local_178);
          Foundation::Calendar::get_timeZone(CVar5);
          FUN_100014e90(lVar17,FUN_1004cc158);
          puVar8 = puVar13;
          (*pcVar16)(puVar13,1,TVar7.unknown);
          lVar17 = local_140;
          puVar2 = local_168;
          if ((int)puVar8 != 1) {
            FUN_10024dacc(puVar13,&DAT_10077a878);
          }
        }
        else {
          (**(code **)(lVar21 + 0x20))(puVar3,puVar13,TVar7.unknown);
          lVar17 = local_140;
          puVar2 = local_168;
        }
        lVar19 = lVar17;
        (*pcVar16)(lVar17,1,TVar7.unknown);
        if ((int)lVar19 != 1) {
          FUN_10024dacc(lVar17,&DAT_10077a878);
        }
      }
      else {
        (**(code **)(lVar21 + 0x20))(puVar3,lVar17,TVar7.unknown);
        puVar2 = local_168;
      }
      FUN_10023643c(local_120,puVar2,&DAT_10077a888);
      CVar5.unknown = puVar2;
      (*pcVar15)(puVar2,1,local_128);
      lVar17 = local_160;
      if ((int)CVar5.unknown == 1) {
        FUN_10024dacc(puVar2,&DAT_10077a888);
        LVar9 = Foundation::Locale::typeMetadataAccessor();
        pcVar15 = *(code **)(*(long *)(LVar9.unknown + -8) + 0x38);
        uVar12 = 1;
        puVar13 = local_148;
      }
      else {
        Foundation::Calendar::_get_locale(CVar5);
        LVar9 = Foundation::Locale::typeMetadataAccessor();
        lVar20 = *(long *)(LVar9.unknown + -8);
        lVar19 = lVar17;
        (**(code **)(lVar20 + 0x30))(lVar17,1,LVar9.unknown);
        puVar13 = local_148;
        if ((int)lVar19 == 1) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1004df6ac);
          (*pcVar15)();
        }
        (**(code **)(lVar20 + 0x20))(local_148,lVar17,LVar9.unknown);
        FUN_100014e90(puVar2,FUN_1004cc158);
        pcVar15 = *(code **)(lVar20 + 0x38);
        uVar12 = 0;
      }
      (*pcVar15)(puVar13,uVar12,1,LVar9.unknown);
      Foundation::Locale::typeMetadataAccessor();
      ppuStack_f0 = &PTR_PTR_10073fa38;
      puVar10 = auStack_110;
      local_f8 = LVar9.unknown;
      FUN_10003c408(puVar10);
      lVar17 = *(long *)(LVar9.unknown + -8);
      pcVar15 = *(code **)(lVar17 + 0x30);
      CVar5.unknown = puVar13;
      (*pcVar15)(puVar13,1,LVar9.unknown);
      if ((int)CVar5.unknown == 1) {
        FUN_1004caea8(lVar18);
        Foundation::Calendar::_get_locale(CVar5);
        puVar11 = puVar6;
        (*pcVar15)(puVar6,1,LVar9.unknown);
        if ((int)puVar11 == 1) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1004df6b0);
          (*pcVar15)();
        }
        (**(code **)(lVar17 + 0x20))(puVar10,puVar6,LVar9.unknown);
        FUN_100014e90(lVar18,FUN_1004cc158);
        puVar2 = puVar13;
        (*pcVar15)(puVar13,1,LVar9.unknown);
        if ((int)puVar2 != 1) {
          FUN_10024dacc(puVar13,&DAT_10077a8b8);
        }
      }
      else {
        (**(code **)(lVar17 + 0x20))(puVar10,puVar13,LVar9.unknown);
      }
      lVar17 = local_170;
      FUN_1004ca46c(local_170,auStack_a8,&local_d0,auStack_110);
      _swift_release(param_2);
      lVar18 = local_118;
      (*local_188)(local_118,local_138,local_130);
      lVar19 = 0;
      FUN_1004c74cc();
      *(undefined8 *)(lVar18 + *(int *)(lVar19 + 0x18)) = 0;
      FUN_1004c7504(lVar17,lVar18 + *(int *)(lVar19 + 0x14));
      pcVar15 = *(code **)(*(long *)(lVar19 + -8) + 0x38);
      uVar12 = 0;
      goto LAB_1004df684;
    }
    _swift_release(param_2);
    FUN_10024dacc(lVar17,&DAT_10077a7f8);
  }
  lVar19 = 0;
  FUN_1004c74cc();
  pcVar15 = *(code **)(*(long *)(lVar19 + -8) + 0x38);
  uVar12 = 1;
  lVar18 = local_118;
LAB_1004df684:
  (*pcVar15)(lVar18,uVar12,1,lVar19);
  return;
}

