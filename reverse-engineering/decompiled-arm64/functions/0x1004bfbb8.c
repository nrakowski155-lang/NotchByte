// rea decompile_all
// name: FUN_1004bfbb8
// address: 0x1004bfbb8
// body: available
// range: 0x1004bfbb8-0x1004c02ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bfbb8(long param_1)

{
  long lVar1;
  SearchDirection SVar2;
  RepeatedTimePolicy RVar3;
  MatchingPolicy MVar4;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined *puVar5;
  long lVar6;
  DateComponents DVar7;
  Calendar CVar8;
  TimeZone TVar9;
  Set<Component> SVar10;
  DateComponents DVar11;
  Calendar CVar12;
  code *pcVar13;
  Calendar CVar14;
  long extraout_x8;
  long extraout_x8_00;
  long lVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  code *pcVar16;
  code *pcVar17;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  Date unaff_x20;
  long lVar19;
  long lVar20;
  DateComponents matching;
  undefined *puVar21;
  long lVar22;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  
  local_c0 = param_1;
  SVar2 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
  local_c8 = CONCAT71(extraout_var,SVar2.value);
  local_d0 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar15 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar15;
  RVar3 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
  local_e0 = CONCAT71(extraout_var_00,RVar3.value);
  local_90 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar15;
  MVar4 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  lStack_98 = CONCAT71(extraout_var_01,MVar4.value);
  local_a0 = *(long *)(lStack_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar15 = lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a7f8;
  local_100 = lVar15;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar15;
  local_e8 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_f8 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar15 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_108 = lVar15;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  puVar21 = (undefined *)(lVar15 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar19 = (long)puVar21 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar6 = lVar19 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  DVar7 = Foundation::DateComponents::typeMetadataAccessor();
  lVar15 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar18 = lVar6 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  local_b8 = (undefined *)lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar18 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  matching.unknown = (undefined *)(lVar22 - extraout_x12_01);
  CVar8 = Foundation::Calendar::typeMetadataAccessor();
  lVar20 = *(long *)(CVar8.unknown + -8);
  (**(code **)(lVar20 + 0x38))(lVar6,1,1,CVar8.unknown);
  TVar9 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar9.unknown + -8) + 0x38))(lVar19,1,1,TVar9.unknown);
  matching.unknown[-8] = 1;
  *(undefined8 *)(matching.unknown + -0x10) = 0;
  matching.unknown[-0x18] = 1;
  *(undefined8 *)(matching.unknown + -0x20) = 0;
  matching.unknown[-0x28] = 1;
  *(undefined8 *)(matching.unknown + -0x30) = 0;
  matching.unknown[-0x38] = 1;
  *(undefined8 *)(matching.unknown + -0x40) = 0;
  matching.unknown[-0x48] = 1;
  *(undefined8 *)(matching.unknown + -0x50) = 0;
  matching.unknown[-0x58] = 1;
  *(undefined8 *)(matching.unknown + -0x60) = 0;
  matching.unknown[-0x68] = 1;
  *(undefined8 *)(matching.unknown + -0x70) = 0;
  matching.unknown[-0x78] = 1;
  *(undefined8 *)(matching.unknown + -0x80) = 0;
  matching.unknown[-0x88] = 1;
  *(undefined8 *)(matching.unknown + -0x90) = 0;
  matching.unknown[-0x98] = 1;
  *(undefined8 *)(matching.unknown + -0xa0) = 0;
  matching.unknown[-0xa8] = 1;
  *(undefined8 *)(matching.unknown + -0xb0) = 0;
  CVar14.unknown = (undefined *)0x1;
  Foundation::DateComponents::_init();
  Foundation::DateComponents::_set_weekday((DateComponents *)matching.unknown);
  lVar6 = 0;
  FUN_1004c74cc();
  local_a8 = (long)*(int *)(lVar6 + 0x14);
  SVar10.unknown = unaff_x20.unknown + local_a8;
  pcVar16 = FUN_1004cc158;
  local_110 = lVar6;
  FUN_100009368(SVar10.unknown,puVar21);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar10,unaff_x20,(Calendar)pcVar16);
  _swift_bridgeObjectRelease(SVar10.unknown);
  pcVar16 = *(code **)(lVar20 + 8);
  DVar11.unknown = puVar21;
  CVar12 = CVar8;
  (*pcVar16)();
  Foundation::DateComponents::_get_hour(DVar11);
  pcVar17 = *(code **)(lVar15 + 8);
  (*pcVar17)(lVar22,DVar7.unknown);
  if (((ulong)CVar12.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1,0x1004c02a4);
    (*pcVar16)();
  }
  Foundation::DateComponents::_set_hour((DateComponents *)matching.unknown);
  lVar15 = local_a8;
  pcVar13 = FUN_1004cc158;
  SVar10.unknown = unaff_x20.unknown + local_a8;
  FUN_100009368(SVar10.unknown,puVar21);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar10,unaff_x20,(Calendar)pcVar13);
  _swift_bridgeObjectRelease(SVar10.unknown);
  DVar11.unknown = puVar21;
  CVar12 = CVar8;
  (*pcVar16)();
  Foundation::DateComponents::_get_second(DVar11);
  (*pcVar17)(lVar18,DVar7.unknown);
  lVar6 = local_b0;
  if (((ulong)CVar12.unknown & 1) == 0) {
    Foundation::DateComponents::_set_second((DateComponents *)matching.unknown);
    pcVar13 = FUN_1004cc158;
    SVar10.unknown = unaff_x20.unknown + lVar15;
    FUN_100009368(SVar10.unknown,puVar21);
    FUN_1004e83d0();
    puVar5 = local_b8;
    Foundation::Calendar::dateComponents(SVar10,unaff_x20,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar10.unknown);
    DVar11.unknown = puVar21;
    CVar12 = CVar8;
    (*pcVar16)();
    Foundation::DateComponents::_get_minute(DVar11);
    local_b8 = DVar7.unknown;
    (*pcVar17)(puVar5,DVar7.unknown);
    if (((ulong)CVar12.unknown & 1) == 0) {
      Foundation::DateComponents::_set_minute((DateComponents *)matching.unknown);
      FUN_100009368(unaff_x20.unknown + lVar15,puVar21,FUN_1004cc158);
      lVar15 = local_100;
      (**(code **)(local_a0 + 0x68))
                (local_100,
                 *(undefined4 *)
                  PTR___enum_case_for_Foundation_Calendar_MatchingPolicy_nextTimePreservingSmallerComponents_Foundation_Calendar_MatchingPolicy_Type___>_Foundation_Calendar_MatchingPolicy_1006fda50
                 ,lStack_98);
      lVar19 = local_e0;
      lVar18 = local_f0;
      (**(code **)(local_90 + 0x68))
                (local_f0,*(undefined4 *)
                           PTR___enum_case_for_Foundation_Calendar_RepeatedTimePolicy_first_Foundation_Calendar_RepeatedTimePolicy_Type___>_Foundation_Calendar_RepeatedTimePolicy_1006fdab0
                 ,local_e0);
      lVar1 = local_c8;
      lVar22 = local_d0;
      lVar20 = local_d8;
      (**(code **)(local_d0 + 0x68))
                (local_d8,*(undefined4 *)
                           PTR___enum_case_for_Foundation_Calendar_SearchDirection_forward_Foundation_Calendar_SearchDirection_Type___>_Foundation_Calendar_SearchDirection_1006fda80
                 ,local_c8);
      Foundation::Calendar::_nextDate
                (unaff_x20,matching,(MatchingPolicy)(__int8)lVar15,
                 (RepeatedTimePolicy)(__int8)lVar18,(SearchDirection)(__int8)lVar20,CVar14);
      (**(code **)(lVar22 + 8))(lVar20,lVar1);
      (**(code **)(local_90 + 8))(lVar18,lVar19);
      (**(code **)(local_a0 + 8))(lVar15,lStack_98);
      (*pcVar17)(matching.unknown,local_b8);
      (*pcVar16)(puVar21,CVar8.unknown);
      puVar5 = local_e8;
      lVar18 = local_f8;
      lVar19 = lVar6;
      (**(code **)(local_f8 + 0x30))(lVar6,1,local_e8);
      lVar15 = local_108;
      if ((int)lVar19 == 1) {
        FUN_10024dacc(lVar6,&DAT_10077a7f8);
        FUN_100009368(unaff_x20.unknown,local_c0,FUN_1004c74cc);
      }
      else {
        pcVar16 = *(code **)(lVar18 + 0x20);
        (*pcVar16)(local_108,lVar6,puVar5);
        lVar18 = local_c0;
        (*pcVar16)(local_c0,lVar15,puVar5);
        lVar6 = local_110;
        FUN_100009368(unaff_x20.unknown + local_a8,lVar18 + *(int *)(local_110 + 0x14),FUN_1004cc158
                     );
        *(undefined8 *)(lVar18 + *(int *)(lVar6 + 0x18)) = 0;
      }
      return;
    }
                    /* WARNING: Does not return */
    pcVar16 = (code *)SoftwareBreakpoint(1,0x1004c02ac);
    (*pcVar16)();
  }
                    /* WARNING: Does not return */
  pcVar16 = (code *)SoftwareBreakpoint(1,0x1004c02a8);
  (*pcVar16)();
}

