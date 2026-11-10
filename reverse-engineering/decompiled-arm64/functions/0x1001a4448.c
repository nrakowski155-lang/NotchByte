// rea decompile_all
// name: FUN_1001a4448
// address: 0x1001a4448
// body: available
// range: 0x1001a4448-0x1001a5193 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1001a4448(code *param_1,Calendar param_2,Date param_3,undefined8 param_4,Calendar param_5,
             undefined8 param_6,undefined8 param_7,Calendar param_8)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  SearchDirection SVar5;
  RepeatedTimePolicy RVar6;
  MatchingPolicy MVar7;
  Component CVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  Date DVar10;
  Calendar CVar11;
  Set<Component> SVar12;
  ulong uVar13;
  Date DVar14;
  Date DVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  undefined *puVar17;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar18;
  ulong uVar19;
  undefined *puVar20;
  code *pcVar21;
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
  code *pcVar22;
  code *pcVar23;
  long lVar24;
  undefined *puVar25;
  long local_1d0;
  undefined *local_1c8;
  long local_1c0;
  undefined *local_1b8;
  long local_1b0;
  Date local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  ulong local_188;
  undefined *local_180;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  long local_168;
  ulong local_160;
  code *local_158;
  ulong local_150;
  code *local_148;
  undefined *local_140;
  undefined *local_138;
  long local_130;
  long local_128;
  long local_120;
  undefined *local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  long local_d8;
  code *local_d0;
  undefined *local_c8;
  undefined *local_c0;
  code *local_b8;
  code *local_b0;
  Date local_a8;
  long local_a0;
  long local_98;
  long lStack_90;
  code *local_88;
  Date local_80;
  code *local_78;
  long local_70;
  long lVar9;
  
  local_1a8.unknown = param_3.unknown;
  local_180 = param_2.unknown;
  local_148 = param_1;
  SVar5 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
  local_f0 = CONCAT71(extraout_var,SVar5.value);
  local_f8 = *(long *)(local_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar16 = (long)&local_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar16;
  RVar6 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
  local_108 = CONCAT71(extraout_var_00,RVar6.value);
  local_d8 = *(long *)(local_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar16;
  MVar7 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  lStack_90 = CONCAT71(extraout_var_01,MVar7.value);
  local_98 = *(long *)(lStack_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar17 = (undefined *)(lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_118 = puVar17;
  CVar8 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var_02,CVar8.value);
  lVar24 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar24 + 0x40));
  lVar16 = (long)puVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar17 = &DAT_10075f908;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar18 = lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_1a0 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar19 = lVar18 - extraout_x12;
  local_188 = uVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = uVar19 - extraout_x12_00;
  local_158 = (code *)lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar19 = lVar18 - extraout_x12_01;
  local_150 = uVar19;
  local_1b8 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_1c0 = *(long *)(local_1b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1c0 + 0x40));
  lVar18 = uVar19 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar18;
  DVar10 = Foundation::Date::typeMetadataAccessor();
  local_70 = *(long *)(DVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  lVar18 = lVar18 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_190 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_02;
  local_198 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = (undefined *)(lVar18 - extraout_x12_03);
  local_140 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)puVar17 - extraout_x12_04;
  local_1b0 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_05;
  local_160 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_06;
  local_168 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar20 = (undefined *)(lVar18 - extraout_x12_07);
  local_a8.unknown = puVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar20 = puVar20 + -extraout_x12_08;
  CVar11 = Foundation::Calendar::typeMetadataAccessor();
  local_1d0 = *(long *)(CVar11.unknown + -8);
  local_1c8 = CVar11.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1d0 + 0x40));
  Foundation::Calendar::get_current(CVar11);
  local_80.unknown = puVar20;
  Foundation::Calendar::startOfDay(param_3,param_2);
  puVar17 = &DAT_10076b898;
  FUN_1000025c4();
  lVar18 = *(long *)(lVar24 + 0x48);
  bVar1 = *(byte *)(lVar24 + 0x50);
  _swift_allocObject();
  *(undefined8 *)(puVar17 + 0x18) = 6;
  *(undefined8 *)(puVar17 + 0x10) = 3;
  puVar25 = puVar17 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff));
  pcVar23 = *(code **)(lVar24 + 0x68);
  (*pcVar23)(puVar25,*(undefined4 *)
                      PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
             ,lVar9);
  (*pcVar23)(puVar25 + lVar18,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
             ,lVar9);
  local_88 = pcVar23;
  (*pcVar23)(puVar25 + lVar18 * 2,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
             ,lVar9);
  SVar12.unknown = puVar17;
  FUN_1000b08f8();
  _swift_setDeallocating(puVar17);
  _swift_arrayDestroy(puVar25,3,lVar9);
  pcVar23 = local_148;
  CVar11.unknown = (undefined *)0x7;
  _swift_deallocClassInstance(puVar17,0x20);
  local_a0 = (long)puVar20 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  Foundation::Calendar::dateComponents(SVar12,local_1a8,CVar11);
  _swift_bridgeObjectRelease(SVar12.unknown);
  DVar14.unknown = local_140;
  lVar18 = local_a0;
  local_138 = DVar10.unknown;
  local_130 = lVar16;
  local_128 = lVar24;
  local_120 = lVar9;
  if ((long)pcVar23 < 1) {
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_b0 = (code *)CONCAT44(local_b0._4_4_,
                                *(undefined4 *)
                                 PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
                               );
    local_16c = *(undefined4 *)
                 PTR___enum_case_for_Foundation_Calendar_MatchingPolicy_nextTime_Foundation_Calendar_MatchingPolicy_Type___>_Foundation_Calendar_MatchingPolicy_1006fda58
    ;
    local_170 = *(undefined4 *)
                 PTR___enum_case_for_Foundation_Calendar_RepeatedTimePolicy_first_Foundation_Calendar_RepeatedTimePolicy_Type___>_Foundation_Calendar_RepeatedTimePolicy_1006fdab0
    ;
    local_174 = *(undefined4 *)
                 PTR___enum_case_for_Foundation_Calendar_SearchDirection_forward_Foundation_Calendar_SearchDirection_Type___>_Foundation_Calendar_SearchDirection_1006fda80
    ;
    bVar4 = true;
    local_e0 = PTR___swiftEmptyArrayStorage_1007028e8;
    pcVar22 = (code *)0x0;
    uVar19 = local_150;
    do {
      pcVar21 = pcVar23;
      if (!bVar4) {
        if ((long)pcVar22 < 2) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x1001a5150);
          (*pcVar23)();
        }
        pcVar21 = pcVar22 + -1;
      }
      (*local_88)(lVar16,(ulong)local_b0 & 0xffffffff,lVar9);
      if (SBORROW8(0,(long)pcVar21)) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x1001a514c);
        (*pcVar23)();
      }
      local_78 = pcVar21;
      Foundation::Calendar::_date((Component)(__int8)lVar16,-(long)pcVar21,local_80,false,param_5);
      (**(code **)(lVar24 + 8))(lVar16,lVar9);
      pcVar22 = *(code **)(local_70 + 0x30);
      uVar13 = uVar19;
      (*pcVar22)(uVar19,1,DVar10.unknown);
      DVar15.unknown = local_a8.unknown;
      if ((int)uVar13 == 1) {
        FUN_1001a5194(uVar19);
      }
      else {
        local_d0 = *(code **)(local_70 + 0x20);
        DVar14.unknown = local_a8.unknown;
        (*local_d0)(local_a8.unknown,uVar19,DVar10.unknown);
        local_b8 = pcVar22;
        Foundation::DateComponents::_get_hour((DateComponents)DVar14.unknown);
        local_c0 = (undefined *)0x0;
        if ((uVar19 & 1) == 0) {
          local_c0 = DVar14.unknown;
        }
        Foundation::DateComponents::_get_minute((DateComponents)DVar14.unknown);
        local_c8 = (undefined *)0x0;
        if ((uVar19 & 1) == 0) {
          local_c8 = DVar14.unknown;
        }
        Foundation::DateComponents::_get_second((DateComponents)DVar14.unknown);
        puVar25 = local_118;
        puVar17 = (undefined *)0x0;
        if ((uVar19 & 1) == 0) {
          puVar17 = DVar14.unknown;
        }
        (**(code **)(local_98 + 0x68))(local_118,local_16c,lStack_90);
        lVar3 = local_d8;
        lVar24 = local_108;
        lVar16 = local_110;
        (**(code **)(local_d8 + 0x68))(local_110,local_170,local_108);
        lVar2 = local_f0;
        lVar18 = local_f8;
        lVar9 = local_100;
        (**(code **)(local_f8 + 0x68))(local_100,local_174,local_f0);
        pcVar23 = local_158;
        param_5.unknown = puVar25;
        Foundation::Calendar::_date
                  ((__int64)local_c0,(__int64)local_c8,(__int64)puVar17,DVar15,
                   (MatchingPolicy)(__int8)puVar25,(RepeatedTimePolicy)(__int8)lVar16,
                   (SearchDirection)(__int8)lVar9,param_8);
        (**(code **)(lVar18 + 8))(lVar9,lVar2);
        (**(code **)(lVar3 + 8))(lVar16,lVar24);
        DVar10.unknown = local_138;
        (**(code **)(local_98 + 8))(puVar25,lStack_90);
        pcVar21 = pcVar23;
        (*local_b8)(pcVar23,1,DVar10.unknown);
        pcVar22 = local_d0;
        lVar16 = local_168;
        if ((int)pcVar21 == 1) {
          (**(code **)(local_70 + 8))(local_a8.unknown,DVar10.unknown);
          FUN_1001a5194(pcVar23);
          pcVar23 = local_148;
          lVar9 = local_120;
          lVar18 = local_a0;
          lVar24 = local_128;
          lVar16 = local_130;
          uVar19 = local_150;
          DVar14.unknown = local_140;
        }
        else {
          (*local_d0)(local_168,pcVar23,DVar10.unknown);
          (**(code **)(local_70 + 0x10))(local_160,lVar16,DVar10.unknown);
          puVar17 = local_e0;
          puVar25 = local_e0;
          _swift_isUniquelyReferenced_nonNull_native();
          DVar14.unknown = local_140;
          puVar20 = puVar17;
          if (((ulong)puVar25 & 1) == 0) {
            puVar20 = (undefined *)0x0;
            FUN_10016f3a0(0,*(long *)(puVar17 + 0x10) + 1,1,puVar17);
          }
          lVar9 = local_120;
          lVar24 = local_128;
          lVar16 = local_130;
          uVar19 = local_150;
          uVar13 = *(ulong *)(puVar20 + 0x10);
          puVar17 = puVar20;
          if (*(ulong *)(puVar20 + 0x18) >> 1 <= uVar13) {
            puVar17 = (undefined *)(ulong)(1 < *(ulong *)(puVar20 + 0x18));
            FUN_10016f3a0(puVar17,uVar13 + 1,1,puVar20);
          }
          lVar18 = local_70;
          *(ulong *)(puVar17 + 0x10) = uVar13 + 1;
          local_e0 = puVar17;
          (*pcVar22)(puVar17 + *(long *)(local_70 + 0x48) * uVar13 +
                               ((ulong)*(byte *)(local_70 + 0x50) + 0x20 &
                               ((ulong)*(byte *)(local_70 + 0x50) ^ 0xffffffffffffffff)),local_160,
                     DVar10.unknown);
          pcVar23 = *(code **)(lVar18 + 8);
          (*pcVar23)(local_168,DVar10.unknown);
          (*pcVar23)(local_a8.unknown,DVar10.unknown);
          pcVar23 = local_148;
          lVar18 = local_a0;
        }
      }
      bVar4 = false;
      pcVar22 = local_78;
    } while (local_78 != (code *)0x1);
  }
  local_158 = *(code **)(local_70 + 0x10);
  (*local_158)(local_1b0,local_1a8.unknown,DVar10.unknown);
  puVar17 = local_e0;
  puVar25 = local_e0;
  _swift_isUniquelyReferenced_nonNull_native();
  puVar20 = puVar17;
  if (((ulong)puVar25 & 1) == 0) {
    puVar20 = (undefined *)0x0;
    FUN_10016f3a0(0,*(long *)(puVar17 + 0x10) + 1,1,puVar17);
  }
  uVar19 = *(ulong *)(puVar20 + 0x10);
  local_e0 = puVar20;
  if (*(ulong *)(puVar20 + 0x18) >> 1 <= uVar19) {
    puVar17 = (undefined *)(ulong)(1 < *(ulong *)(puVar20 + 0x18));
    FUN_10016f3a0(puVar17,uVar19 + 1,1,puVar20);
    local_e0 = puVar17;
  }
  puVar17 = local_e0;
  *(ulong *)(local_e0 + 0x10) = uVar19 + 1;
  local_160 = (ulong)*(byte *)(local_70 + 0x50) + 0x20 &
              ((ulong)*(byte *)(local_70 + 0x50) ^ 0xffffffffffffffff);
  local_168 = *(long *)(local_70 + 0x48);
  pcVar23 = *(code **)(local_70 + 0x20);
  (*pcVar23)(local_e0 + local_168 * uVar19 + local_160,local_1b0,DVar10.unknown);
  if (0 < (long)local_180) {
    local_a8.unknown._0_4_ =
         *(undefined4 *)
          PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    local_d0 = (code *)CONCAT44(local_d0._4_4_,
                                *(undefined4 *)
                                 PTR___enum_case_for_Foundation_Calendar_MatchingPolicy_nextTime_Foundation_Calendar_MatchingPolicy_Type___>_Foundation_Calendar_MatchingPolicy_1006fda58
                               );
    local_148 = (code *)CONCAT44(local_148._4_4_,
                                 *(undefined4 *)
                                  PTR___enum_case_for_Foundation_Calendar_RepeatedTimePolicy_first_Foundation_Calendar_RepeatedTimePolicy_Type___>_Foundation_Calendar_RepeatedTimePolicy_1006fdab0
                                );
    puVar25 = (undefined *)0x1;
    local_150 = CONCAT44(local_150._4_4_,
                         *(undefined4 *)
                          PTR___enum_case_for_Foundation_Calendar_SearchDirection_forward_Foundation_Calendar_SearchDirection_Type___>_Foundation_Calendar_SearchDirection_1006fda80
                        );
    uVar19 = local_188;
    local_78 = pcVar23;
    while( true ) {
      (*local_88)(lVar16,(ulong)local_a8.unknown & 0xffffffff,lVar9);
      Foundation::Calendar::_date((Component)(__int8)lVar16,(__int64)puVar25,local_80,false,param_5)
      ;
      (**(code **)(lVar24 + 8))(lVar16,lVar9);
      pcVar23 = *(code **)(local_70 + 0x30);
      uVar13 = uVar19;
      (*pcVar23)(uVar19,1,DVar10.unknown);
      if ((int)uVar13 == 1) {
        FUN_1001a5194(uVar19);
      }
      else {
        DVar15.unknown = DVar14.unknown;
        (*local_78)(DVar14.unknown,uVar19,DVar10.unknown);
        local_b0 = pcVar23;
        Foundation::DateComponents::_get_hour((DateComponents)DVar15.unknown);
        local_b8 = (code *)0x0;
        if ((uVar19 & 1) == 0) {
          local_b8 = (code *)DVar15.unknown;
        }
        Foundation::DateComponents::_get_minute((DateComponents)DVar15.unknown);
        local_c0 = (undefined *)0x0;
        if ((uVar19 & 1) == 0) {
          local_c0 = DVar15.unknown;
        }
        Foundation::DateComponents::_get_second((DateComponents)DVar15.unknown);
        puVar17 = local_118;
        local_c8 = (undefined *)0x0;
        if ((uVar19 & 1) == 0) {
          local_c8 = DVar15.unknown;
        }
        (**(code **)(local_98 + 0x68))(local_118,(ulong)local_d0 & 0xffffffff,lStack_90);
        lVar9 = local_108;
        lVar24 = local_110;
        (**(code **)(local_d8 + 0x68))(local_110,(ulong)local_148 & 0xffffffff,local_108);
        lVar3 = local_f0;
        lVar2 = local_f8;
        lVar18 = local_100;
        (**(code **)(local_f8 + 0x68))(local_100,local_150 & 0xffffffff,local_f0);
        lVar16 = local_1a0;
        param_5.unknown = puVar17;
        Foundation::Calendar::_date
                  ((__int64)local_b8,(__int64)local_c0,(__int64)local_c8,DVar14,
                   (MatchingPolicy)(__int8)puVar17,(RepeatedTimePolicy)(__int8)lVar24,
                   (SearchDirection)(__int8)lVar18,param_8);
        (**(code **)(lVar2 + 8))(lVar18,lVar3);
        (**(code **)(local_d8 + 8))(lVar24,lVar9);
        DVar10.unknown = local_138;
        (**(code **)(local_98 + 8))(puVar17,lStack_90);
        lVar9 = lVar16;
        (*local_b0)(lVar16,1,DVar10.unknown);
        lVar24 = local_198;
        if ((int)lVar9 == 1) {
          (**(code **)(local_70 + 8))(DVar14.unknown,DVar10.unknown);
          FUN_1001a5194(lVar16);
          uVar19 = local_188;
          lVar9 = local_120;
          lVar18 = local_a0;
          lVar24 = local_128;
          lVar16 = local_130;
        }
        else {
          (*local_78)(local_198,lVar16,DVar10.unknown);
          (*local_158)(local_190,lVar24,DVar10.unknown);
          uVar13 = *(ulong *)(local_e0 + 0x10);
          if (*(ulong *)(local_e0 + 0x18) >> 1 <= uVar13) {
            puVar17 = (undefined *)(ulong)(1 < *(ulong *)(local_e0 + 0x18));
            FUN_10016f3a0(puVar17,uVar13 + 1,1);
            local_e0 = puVar17;
          }
          lVar9 = local_120;
          lVar24 = local_128;
          lVar16 = local_130;
          DVar14.unknown = local_140;
          uVar19 = local_188;
          *(ulong *)(local_e0 + 0x10) = uVar13 + 1;
          (*local_78)(local_e0 + uVar13 * local_168 + local_160,local_190,DVar10.unknown);
          pcVar23 = *(code **)(local_70 + 8);
          (*pcVar23)(local_198,DVar10.unknown);
          (*pcVar23)(DVar14.unknown,DVar10.unknown);
          lVar18 = local_a0;
        }
      }
      puVar17 = local_e0;
      if (local_180 == puVar25) break;
      bVar4 = SCARRY8((long)puVar25,1);
      puVar25 = puVar25 + 1;
      if (bVar4) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x1001a5154);
        (*pcVar23)();
      }
    }
  }
  (**(code **)(local_1c0 + 8))(local_e8,local_1b8);
  (**(code **)(local_70 + 8))(local_80.unknown,DVar10.unknown);
  (**(code **)(local_1d0 + 8))(lVar18,local_1c8);
  return puVar17;
}

