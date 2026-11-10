// rea decompile_all
// name: FUN_1004bdcb4
// address: 0x1004bdcb4
// body: available
// range: 0x1004bdcb4-0x1004be947 inclusive
// range: 0x1004be9f0-0x1004bea4f inclusive
// range: 0x1004bf568-0x1004bf587 inclusive
// range: 0x1004bf590-0x1004bf59b inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bdcb4(long param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  SearchDirection SVar7;
  RepeatedTimePolicy RVar8;
  MatchingPolicy MVar9;
  Identifier IVar10;
  Component CVar11;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  Date DVar12;
  Set<Component> SVar13;
  undefined *puVar14;
  undefined *puVar15;
  Calendar CVar16;
  long extraout_x8;
  long extraout_x8_00;
  long lVar17;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long lVar18;
  long extraout_x8_10;
  long extraout_x8_11;
  long lVar19;
  long extraout_x8_12;
  long extraout_x8_13;
  ulong uVar20;
  DateComponents *pDVar21;
  Calendar *this;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long extraout_x12_10;
  long extraout_x12_11;
  long extraout_x12_12;
  long extraout_x12_13;
  long extraout_x12_14;
  long extraout_x13;
  undefined8 extraout_x14;
  Date unaff_x20;
  undefined *puVar22;
  DateComponents matching;
  ulong uVar23;
  long lVar24;
  DateComponents DVar25;
  code *pcVar26;
  long lVar27;
  undefined8 uStack_270;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  undefined1 auStack_258 [8];
  undefined8 uStack_250;
  undefined1 auStack_248 [8];
  undefined8 uStack_240;
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined1 auStack_228 [8];
  undefined8 uStack_220;
  undefined1 auStack_218 [8];
  undefined8 uStack_210;
  undefined1 auStack_208 [8];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [8];
  DateComponents local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long lStack_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined *puStack_e0;
  DateComponents *local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  code *local_b0;
  long local_a8;
  undefined *puStack_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined *local_80;
  undefined *local_78;
  
  local_80 = (undefined *)CONCAT44(local_80._4_4_,param_3);
  local_90 = param_1;
  local_88 = param_2;
  puStack_e0 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_e8 = *(long *)(puStack_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar17 = (long)&local_1c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_180 = lVar17;
  SVar7 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
  local_f0 = CONCAT71(extraout_var,SVar7.value);
  local_f8 = *(long *)(local_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar17 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar17;
  RVar8 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
  lStack_108 = CONCAT71(extraout_var_00,RVar8.value);
  local_110 = *(long *)(lStack_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar17 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar17;
  MVar9 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  lStack_c8 = CONCAT71(extraout_var_01,MVar9.value);
  local_d0 = *(long *)(lStack_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar17 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_10077a878;
  local_138 = lVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_10077a880;
  local_128 = lVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_130 = lVar17;
  IVar10 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  local_140 = CONCAT71(extraout_var_02,IVar10.value);
  local_148 = *(long *)(local_140 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_148 + 0x40));
  lVar17 = lVar17 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_10077a800;
  local_150 = lVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_158 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12;
  local_160 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_00;
  puVar22 = &DAT_10077a7f8;
  local_188 = lVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar17 = lVar17 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  local_1a0 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_01;
  local_1a8 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_02;
  local_120 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_03;
  local_190 = lVar17;
  puStack_a0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  pDVar21 = (DateComponents *)(lVar17 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0));
  local_d8 = pDVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar24 = (long)pDVar21 - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar27 = lVar24 - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar27 - extraout_x12_06;
  local_1b0 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_07;
  local_198 = lVar17;
  CVar11 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_b0 = (code *)CONCAT71(extraout_var_03,CVar11.value);
  local_b8 = *(long *)((long)local_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (lVar17 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0)) - extraout_x12_08;
  lVar17 = 0;
  local_168 = lVar18;
  FUN_1004c74cc();
  local_c0 = *(long *)(lVar17 + -8);
  local_98 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar18 = lVar18 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  local_1b8 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_09;
  local_178 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_10;
  lVar17 = 0;
  local_170 = lVar18;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar17 + -8) + 0x40));
  DVar25.unknown = (undefined *)(lVar18 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0));
  local_78 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  lVar19 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  this = (Calendar *)(DVar25.unknown + -(extraout_x8_12 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar22 = (undefined *)((long)this - extraout_x12_11);
  DVar12 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar12.unknown + -8) + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = local_98;
  lVar17 = ((-extraout_x12_12 - (extraout_x8_13 + 0xfU & 0xfffffffffffffff0)) - extraout_x12_13) -
           extraout_x12_14;
  if (((uint)local_80 & 0xff) < 2) {
    if (((ulong)local_80 & 0xff) == 0) {
      pcVar6 = FUN_1004cc158;
      SVar13.unknown = unaff_x20.unknown + *(int *)(local_98 + 0x14);
      FUN_100009368(SVar13.unknown,DVar25.unknown);
      FUN_1004e83d0();
      Foundation::Calendar::dateComponents(SVar13,unaff_x20,(Calendar)pcVar6);
      _swift_bridgeObjectRelease(SVar13.unknown);
      puVar22 = local_78;
      (**(code **)(lVar19 + 8))();
      Foundation::DateComponents::_get_minute(DVar25);
      (**(code **)(local_a8 + 8))(lVar27,puStack_a0);
      if (((ulong)puVar22 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf594);
        (*pcVar6)();
      }
      if (SCARRY8((long)DVar25.unknown,local_88 / 2)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf56c);
        (*pcVar6)();
      }
      if (local_88 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf574);
        (*pcVar6)();
      }
      if ((DVar25.unknown + local_88 / 2 == (undefined *)0x8000000000000000) && (local_88 == -1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf584);
        (*pcVar6)();
      }
      lVar17 = 0;
      if (local_88 != 0) {
        lVar17 = (long)(DVar25.unknown + local_88 / 2) / local_88;
      }
      lVar19 = lVar17 * local_88;
      if (SUB168(SEXT816(lVar17) * SEXT816(local_88),8) != lVar19 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf57c);
        (*pcVar6)();
      }
      puVar22 = &DAT_10077a8b0;
      FUN_1001be828();
      puVar14 = &DAT_10077a848;
      FUN_1001be828();
      uVar20 = (ulong)*(byte *)(*(long *)(puVar14 + -8) + 0x50);
      uVar23 = uVar20 + 0x20 & (uVar20 ^ 0xffffffffffffffff);
      _swift_allocObject(puVar22,uVar23 + *(long *)(*(long *)(puVar14 + -8) + 0x48),uVar20 | 7);
      *(undefined8 *)(puVar22 + 0x18) = 2;
      *(undefined8 *)(puVar22 + 0x10) = 1;
      puVar1 = puVar22 + uVar23;
      iVar2 = *(int *)(puVar14 + 0x30);
      (**(code **)(local_b8 + 0x68))
                (puVar1,*(undefined4 *)
                         PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
                 ,local_b0);
      *(long *)(puVar1 + iVar2) = lVar19;
      *(undefined1 *)((long)(puVar1 + iVar2) + 8) = 0;
      puVar14 = puVar22;
      FUN_1004c519c(puVar22);
      _swift_setDeallocating(puVar22);
      FUN_10024dacc(puVar1,&DAT_10077a848);
      _swift_deallocClassInstance(puVar22,0x20,7);
      lVar17 = local_160;
      FUN_1004bb194(local_160,puVar14);
      _swift_bridgeObjectRelease(puVar14);
      lVar19 = lVar17;
      (**(code **)(local_c0 + 0x30))(lVar17,1,lVar18);
      if ((int)lVar19 == 1) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004be458);
        (*pcVar6)();
      }
    }
    else {
      pcVar6 = FUN_1004cc158;
      SVar13.unknown = unaff_x20.unknown + *(int *)(local_98 + 0x14);
      FUN_100009368(SVar13.unknown,DVar25.unknown);
      FUN_1004e83d0();
      Foundation::Calendar::dateComponents(SVar13,unaff_x20,(Calendar)pcVar6);
      _swift_bridgeObjectRelease(SVar13.unknown);
      puVar22 = local_78;
      (**(code **)(lVar19 + 8))();
      Foundation::DateComponents::_get_hour(DVar25);
      (**(code **)(local_a8 + 8))(lVar24,puStack_a0);
      if (((ulong)puVar22 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf598);
        (*pcVar6)();
      }
      if (SCARRY8((long)DVar25.unknown,local_88 / 2)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf570);
        (*pcVar6)();
      }
      if (local_88 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf578);
        (*pcVar6)();
      }
      if ((DVar25.unknown + local_88 / 2 == (undefined *)0x8000000000000000) && (local_88 == -1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf588);
        (*pcVar6)();
      }
      lVar17 = 0;
      if (local_88 != 0) {
        lVar17 = (long)(DVar25.unknown + local_88 / 2) / local_88;
      }
      lVar19 = lVar17 * local_88;
      if (SUB168(SEXT816(lVar17) * SEXT816(local_88),8) != lVar19 >> 0x3f) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf580);
        (*pcVar6)();
      }
      puVar22 = &DAT_10077a8b0;
      FUN_1001be828();
      puVar14 = &DAT_10077a848;
      FUN_1001be828();
      lVar17 = *(long *)(*(long *)(puVar14 + -8) + 0x48);
      uVar20 = (ulong)*(byte *)(*(long *)(puVar14 + -8) + 0x50);
      uVar23 = uVar20 + 0x20 & (uVar20 ^ 0xffffffffffffffff);
      _swift_allocObject(puVar22,uVar23 + lVar17 * 2,uVar20 | 7);
      pcVar6 = local_b0;
      *(undefined8 *)(puVar22 + 0x18) = 4;
      *(undefined8 *)(puVar22 + 0x10) = 2;
      puVar1 = puVar22 + uVar23;
      iVar2 = *(int *)(puVar14 + 0x30);
      pcVar26 = *(code **)(local_b8 + 0x68);
      (*pcVar26)(puVar1,*(undefined4 *)
                         PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
                 ,local_b0);
      *(long *)(puVar1 + iVar2) = lVar19;
      *(undefined1 *)((long)(puVar1 + iVar2) + 8) = 0;
      puVar15 = puVar1 + lVar17;
      iVar2 = *(int *)(puVar14 + 0x30);
      (*pcVar26)(puVar15,*(undefined4 *)
                          PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
                 ,pcVar6);
      *(undefined8 *)(puVar15 + iVar2) = 0;
      *(undefined1 *)((long)(puVar15 + iVar2) + 8) = 0;
      puVar15 = puVar22;
      FUN_1004c519c(puVar22);
      _swift_setDeallocating(puVar22);
      _swift_arrayDestroy(puVar1,2,puVar14);
      _swift_deallocClassInstance(puVar22,0x20,7);
      lVar17 = local_158;
      FUN_1004bb194(local_158,puVar15);
      _swift_bridgeObjectRelease(puVar15);
      lVar19 = lVar17;
      (**(code **)(local_c0 + 0x30))(lVar17,1,lVar18);
      if ((int)lVar19 == 1) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004bf59c);
        (*pcVar6)();
      }
    }
    FUN_1004b3e30(lVar17,local_90);
  }
  else {
    if (((uint)local_80 & 0xff) != 2) {
                    /* WARNING: Could not recover jumptable at 0x0001004be944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)*(int *)(&DAT_1004bf5a8 + local_88 * 4) + 0x1004be938))();
      return;
    }
    local_158 = (long)*(int *)(local_98 + 0x14);
    local_c0 = extraout_x13;
    local_b8 = extraout_x14;
    local_80 = DVar12.unknown;
    FUN_100009368(unaff_x20.unknown + local_158,DVar25.unknown,FUN_1004cc158);
    puVar14 = local_78;
    CVar16.unknown = puVar22;
    (**(code **)(lVar19 + 0x20))(puVar22,DVar25.unknown,local_78);
    lVar18 = local_150;
    Foundation::Calendar::get_identifier(CVar16);
    local_b0 = *(code **)(lVar19 + 8);
    (*local_b0)(puVar22,puVar14);
    local_1c0.unknown = (undefined *)this;
    Foundation::Calendar::_init();
    (**(code **)(local_148 + 8))(lVar18,local_140);
    Foundation::Calendar::set_firstWeekday(this,2);
    (**(code **)(lVar19 + 0x38))(local_130,1,1,puVar14);
    (**(code **)(local_e8 + 0x38))(local_128,1,1,puStack_e0);
    puVar22[lVar17 + -8] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x10) = 0;
    puVar22[lVar17 + -0x18] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x20) = 0;
    puVar22[lVar17 + -0x28] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x30) = 0;
    puVar22[lVar17 + -0x38] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x40) = 0;
    puVar22[lVar17 + -0x48] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x50) = 0;
    puVar22[lVar17 + -0x58] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x60) = 0;
    puVar22[lVar17 + -0x68] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x70) = 0;
    puVar22[lVar17 + -0x78] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x80) = 0;
    puVar22[lVar17 + -0x88] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0x90) = 0;
    puVar22[lVar17 + -0x98] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0xa0) = 0;
    puVar22[lVar17 + -0xa8] = 1;
    *(undefined8 *)(puVar22 + lVar17 + -0xb0) = 0;
    matching.unknown = (undefined *)local_d8;
    CVar16.unknown = (undefined *)0x1;
    Foundation::DateComponents::_init();
    Foundation::DateComponents::_set_weekday((DateComponents *)matching.unknown);
    lVar17 = local_138;
    (**(code **)(local_d0 + 0x68))
              (local_138,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_MatchingPolicy_nextTimePreservingSmallerComponents_Foundation_Calendar_MatchingPolicy_Type___>_Foundation_Calendar_MatchingPolicy_1006fda50
               ,lStack_c8);
    lVar27 = lStack_108;
    lVar24 = local_110;
    lVar19 = local_118;
    (**(code **)(local_110 + 0x68))
              (local_118,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_RepeatedTimePolicy_first_Foundation_Calendar_RepeatedTimePolicy_Type___>_Foundation_Calendar_RepeatedTimePolicy_1006fdab0
               ,lStack_108);
    lVar5 = local_f0;
    lVar4 = local_f8;
    lVar3 = local_100;
    (**(code **)(local_f8 + 0x68))
              (local_100,
               *(undefined4 *)
                PTR___enum_case_for_Foundation_Calendar_SearchDirection_forward_Foundation_Calendar_SearchDirection_Type___>_Foundation_Calendar_SearchDirection_1006fda80
               ,local_f0);
    lVar18 = local_120;
    DVar25.unknown = local_1c0.unknown;
    Foundation::Calendar::_nextDate
              (unaff_x20,matching,(MatchingPolicy)(__int8)lVar17,(RepeatedTimePolicy)(__int8)lVar19,
               (SearchDirection)(__int8)lVar3,CVar16);
    (**(code **)(lVar4 + 8))(lVar3,lVar5);
    (**(code **)(lVar24 + 8))(lVar19,lVar27);
    (**(code **)(local_d0 + 8))(lVar17,lStack_c8);
    puVar22 = local_80;
    (**(code **)(local_a8 + 8))(local_d8,puStack_a0);
    (*local_b0)(DVar25.unknown,local_78);
    lVar17 = lVar18;
    (**(code **)(local_c0 + 0x30))(lVar18,1,puVar22);
    if ((int)lVar17 == 1) {
      FUN_10024dacc(lVar18,&DAT_10077a7f8);
      FUN_100009368(unaff_x20.unknown,local_90,FUN_1004c74cc);
    }
    else {
      pcVar6 = *(code **)(local_c0 + 0x20);
      (*pcVar6)(local_b8,lVar18,puVar22);
      lVar18 = local_90;
      (*pcVar6)(local_90,local_b8,puVar22);
      lVar17 = local_98;
      FUN_100009368(unaff_x20.unknown + local_158,lVar18 + *(int *)(local_98 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar18 + *(int *)(lVar17 + 0x18)) = 0;
    }
  }
  return;
}

