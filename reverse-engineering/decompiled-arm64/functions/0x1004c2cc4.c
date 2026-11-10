// rea decompile_all
// name: FUN_1004c2cc4
// address: 0x1004c2cc4
// body: available
// range: 0x1004c2cc4-0x1004c33c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c2cc4(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  SearchDirection SVar3;
  RepeatedTimePolicy RVar4;
  MatchingPolicy MVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined *puVar6;
  long lVar7;
  DateComponents DVar8;
  Calendar CVar9;
  TimeZone TVar10;
  Set<Component> SVar11;
  DateComponents DVar12;
  Calendar CVar13;
  code *pcVar14;
  Calendar CVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  code *pcVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  Date unaff_x20;
  DateComponents matching;
  long lVar18;
  long lVar19;
  code *pcVar20;
  undefined *puVar21;
  long lVar22;
  undefined *apuStack_1d0 [22];
  DateComponents DStack_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  code *local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  
  local_c8 = param_1;
  local_a0 = (code *)param_2;
  SVar3 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
  local_d0 = CONCAT71(extraout_var,SVar3.value);
  local_d8 = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar16 = (long)&DStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_e0 = lVar16;
  RVar4 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
  local_e8 = CONCAT71(extraout_var_00,RVar4.value);
  local_88 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar16;
  MVar5 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  lStack_90 = CONCAT71(extraout_var_01,MVar5.value);
  local_98 = *(long *)(lStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10077a7f8;
  local_108 = lVar16;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar16 = lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar16;
  local_f0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_100 = *(long *)(local_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar16 = lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_110 = lVar16;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
  puVar21 = (undefined *)(lVar16 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar19 = (long)puVar21 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar7 = lVar19 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  DVar8 = Foundation::DateComponents::typeMetadataAccessor();
  local_b0 = *(undefined **)(DVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_b0 + 0x40));
  lVar16 = lVar7 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar16 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar16 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  matching.unknown = (undefined *)(lVar22 - extraout_x12_01);
  CVar9 = Foundation::Calendar::typeMetadataAccessor();
  lVar18 = *(long *)(CVar9.unknown + -8);
  (**(code **)(lVar18 + 0x38))(lVar7,1,1,CVar9.unknown);
  TVar10 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar10.unknown + -8) + 0x38))(lVar19,1,1,TVar10.unknown);
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -8))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x10))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x18))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x20))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x28))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x30))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x38))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x40))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x48))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x50))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x58))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x60))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x68))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x70))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x78))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x80))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x88))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0x90))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0x98))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0xa0))->unknown = (undefined *)0x0;
  *(undefined1 *)&((DateComponents *)((long)matching.unknown + -0xa8))->unknown = 1;
  ((DateComponents *)((long)matching.unknown + -0xb0))->unknown = (undefined *)0x0;
  CVar15.unknown = (undefined *)0x1;
  Foundation::DateComponents::_init();
  Foundation::DateComponents::_set_day((DateComponents *)matching.unknown);
  Foundation::DateComponents::_set_month((DateComponents *)matching.unknown);
  lVar7 = 0;
  FUN_1004c74cc();
  local_a8 = (long)*(int *)(lVar7 + 0x14);
  SVar11.unknown = unaff_x20.unknown + local_a8;
  pcVar17 = FUN_1004cc158;
  local_118 = lVar7;
  FUN_100009368(SVar11.unknown,puVar21);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar11,unaff_x20,(Calendar)pcVar17);
  _swift_bridgeObjectRelease(SVar11.unknown);
  pcVar17 = *(code **)(lVar18 + 8);
  DVar12.unknown = puVar21;
  CVar13 = CVar9;
  (*pcVar17)();
  Foundation::DateComponents::_get_hour(DVar12);
  pcVar20 = *(code **)((long)local_b0 + 8);
  (*pcVar20)(lVar22,DVar8.unknown);
  if (((ulong)CVar13.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x1004c33c0);
    (*pcVar17)();
  }
  Foundation::DateComponents::_set_hour((DateComponents *)matching.unknown);
  lVar18 = local_a8;
  pcVar14 = FUN_1004cc158;
  SVar11.unknown = unaff_x20.unknown + local_a8;
  FUN_100009368(SVar11.unknown,puVar21);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar11,unaff_x20,(Calendar)pcVar14);
  _swift_bridgeObjectRelease(SVar11.unknown);
  DVar12.unknown = puVar21;
  CVar13 = CVar9;
  (*pcVar17)();
  Foundation::DateComponents::_get_second(DVar12);
  local_a0 = pcVar20;
  (*pcVar20)(lVar16,DVar8.unknown);
  lVar7 = local_b8;
  if (((ulong)CVar13.unknown & 1) == 0) {
    Foundation::DateComponents::_set_second((DateComponents *)matching.unknown);
    pcVar20 = FUN_1004cc158;
    SVar11.unknown = unaff_x20.unknown + lVar18;
    FUN_100009368(SVar11.unknown,puVar21);
    FUN_1004e83d0();
    lVar16 = local_c0;
    Foundation::Calendar::dateComponents(SVar11,unaff_x20,(Calendar)pcVar20);
    _swift_bridgeObjectRelease(SVar11.unknown);
    DVar12.unknown = puVar21;
    CVar13 = CVar9;
    (*pcVar17)();
    Foundation::DateComponents::_get_minute(DVar12);
    local_b0 = DVar8.unknown;
    (*local_a0)(lVar16,DVar8.unknown);
    if (((ulong)CVar13.unknown & 1) == 0) {
      Foundation::DateComponents::_set_minute((DateComponents *)matching.unknown);
      FUN_100009368(unaff_x20.unknown + lVar18,puVar21,FUN_1004cc158);
      lVar16 = local_108;
      (**(code **)(local_98 + 0x68))
                (local_108,
                 *(undefined4 *)
                  PTR___enum_case_for_Foundation_Calendar_MatchingPolicy_nextTimePreservingSmallerComponents_Foundation_Calendar_MatchingPolicy_Type___>_Foundation_Calendar_MatchingPolicy_1006fda50
                 ,lStack_90);
      lVar19 = local_e8;
      lVar18 = local_f8;
      (**(code **)(local_88 + 0x68))
                (local_f8,*(undefined4 *)
                           PTR___enum_case_for_Foundation_Calendar_RepeatedTimePolicy_first_Foundation_Calendar_RepeatedTimePolicy_Type___>_Foundation_Calendar_RepeatedTimePolicy_1006fdab0
                 ,local_e8);
      lVar2 = local_d0;
      lVar1 = local_d8;
      lVar22 = local_e0;
      (**(code **)(local_d8 + 0x68))
                (local_e0,*(undefined4 *)
                           PTR___enum_case_for_Foundation_Calendar_SearchDirection_forward_Foundation_Calendar_SearchDirection_Type___>_Foundation_Calendar_SearchDirection_1006fda80
                 ,local_d0);
      Foundation::Calendar::_nextDate
                (unaff_x20,matching,(MatchingPolicy)(__int8)lVar16,
                 (RepeatedTimePolicy)(__int8)lVar18,(SearchDirection)(__int8)lVar22,CVar15);
      (**(code **)(lVar1 + 8))(lVar22,lVar2);
      (**(code **)(local_88 + 8))(lVar18,lVar19);
      (**(code **)(local_98 + 8))(lVar16,lStack_90);
      (*local_a0)(matching.unknown,local_b0);
      (*pcVar17)(puVar21,CVar9.unknown);
      puVar6 = local_f0;
      lVar18 = local_100;
      lVar19 = lVar7;
      (**(code **)(local_100 + 0x30))(lVar7,1,local_f0);
      lVar16 = local_110;
      if ((int)lVar19 == 1) {
        FUN_10024dacc(lVar7,&DAT_10077a7f8);
        FUN_100009368(unaff_x20.unknown,local_c8,FUN_1004c74cc);
      }
      else {
        pcVar17 = *(code **)(lVar18 + 0x20);
        (*pcVar17)(local_110,lVar7,puVar6);
        lVar18 = local_c8;
        (*pcVar17)(local_c8,lVar16,puVar6);
        lVar7 = local_118;
        FUN_100009368(unaff_x20.unknown + local_a8,lVar18 + *(int *)(local_118 + 0x14),FUN_1004cc158
                     );
        *(undefined8 *)(lVar18 + *(int *)(lVar7 + 0x18)) = 0;
      }
      return;
    }
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x1004c33c8);
    (*pcVar17)();
  }
                    /* WARNING: Does not return */
  pcVar17 = (code *)SoftwareBreakpoint(1,0x1004c33c4);
  (*pcVar17)();
}

