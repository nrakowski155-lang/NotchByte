// rea decompile_all
// name: FUN_1004b3f00
// address: 0x1004b3f00
// body: available
// range: 0x1004b3f00-0x1004b58cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_1004b3f00(Calendar param_1)

{
  int iVar1;
  double dVar2;
  undefined **ppuVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  Component CVar7;
  long lVar8;
  undefined7 extraout_var;
  long lVar9;
  double dVar10;
  double dVar11;
  Set<Component> SVar12;
  DateComponents DVar13;
  DateComponents DVar14;
  NSDate *pNVar15;
  Date DVar16;
  Date DVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined *puVar20;
  TimeZone TVar21;
  undefined *puVar22;
  Calendar CVar23;
  code *pcVar24;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined *puVar25;
  long extraout_x8_05;
  long lVar26;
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
  uint uVar27;
  long lVar28;
  Date unaff_x20;
  long lVar29;
  double dVar30;
  long lVar31;
  long lVar32;
  code *pcVar33;
  long lVar34;
  Date inSameDayAs;
  long lVar35;
  double dVar36;
  double dVar37;
  long local_1a0;
  long local_198;
  long local_190;
  undefined *local_188;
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
  undefined *local_128;
  code *local_120;
  long local_118;
  long local_110;
  undefined *local_108;
  long local_100;
  undefined *local_f8;
  undefined *local_f0;
  undefined *local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined **ppuStack_b8;
  undefined1 local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  long lStack_88;
  byte local_80;
  
  local_188 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_190 = *(long *)(local_188 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_190 + 0x40));
  lVar26 = (long)&local_1a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_198 = lVar26;
  local_f8 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_110 = *(long *)(local_f8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar26 = lVar26 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_178 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12;
  local_1a0 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_00;
  local_180 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_01;
  local_170 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_02;
  local_168 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_03;
  local_160 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_04;
  local_158 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_05;
  local_150 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_06;
  local_148 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_07;
  local_140 = lVar26;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar26 = lVar26 - extraout_x12_08;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar28 = lVar26 - extraout_x12_09;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar32 = lVar28 - extraout_x12_10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar34 = lVar32 - extraout_x12_11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_108 = (undefined *)Foundation::Date::typeMetadataAccessor();
  lVar29 = *(long *)(local_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar29 + 0x40));
  inSameDayAs.unknown =
       (undefined *)((lVar34 - extraout_x12_12) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar8 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  local_f0 = inSameDayAs.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_e8 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_100 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar35 = (long)(inSameDayAs.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  CVar7 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_120 = (code *)CONCAT71(extraout_var,CVar7.value);
  local_118 = *(long *)(local_120 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  puVar25 = (undefined *)(lVar35 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  lVar9 = 0;
  local_128 = puVar25;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar9 + -8) + 0x40));
  lVar8 = (long)puVar25 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_138 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_130 = lVar8 - extraout_x12_13;
  TVar21.unknown = (undefined *)&local_a8;
  FUN_1004b5ef0();
  DVar13.unknown = local_f0;
  lVar31 = local_138;
  lVar8 = local_198;
  if (local_80 < 3) {
    if (local_80 == 0) {
      FUN_10009c110(&local_a8,&local_d8);
      puVar25 = local_f0;
      FUN_100009368(unaff_x20.unknown + *(int *)(lVar9 + 0x14),local_f0,FUN_1004cc158);
      puVar22 = local_e8;
      lVar8 = local_100;
      CVar23.unknown = local_e8;
      (**(code **)(local_100 + 0x20))(lVar35,puVar25);
      FUN_10003655c(&local_d8,local_c0);
      (**(code **)((long)ppuStack_b8 + 0xd8))(inSameDayAs.unknown,local_c0,ppuStack_b8);
      bVar6 = Foundation::Calendar::isDate(unaff_x20,inSameDayAs,CVar23);
      uVar27 = (uint)bVar6;
      (**(code **)(lVar29 + 8))(inSameDayAs.unknown,local_108);
      (**(code **)(lVar8 + 8))(lVar35,puVar22);
    }
    else if (local_80 == 1) {
      FUN_10009c110(&local_a8,&local_d8);
      DVar13.unknown = local_f0;
      pcVar4 = FUN_1004cc158;
      SVar12.unknown = unaff_x20.unknown + *(int *)(lVar9 + 0x14);
      FUN_100009368(SVar12.unknown,local_f0);
      FUN_1004e83d0();
      Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
      _swift_bridgeObjectRelease(SVar12.unknown);
      puVar22 = local_e8;
      (**(code **)(local_100 + 8))();
      Foundation::DateComponents::_get_weekOfYear(DVar13);
      pcVar4 = *(code **)(local_110 + 8);
      (*pcVar4)(lVar34 - extraout_x12_12,local_f8);
      ppuVar3 = ppuStack_b8;
      puVar25 = local_c0;
      if (((ulong)puVar22 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b5898);
        (*pcVar4)();
      }
      FUN_10003655c(&local_d8,local_c0);
      (**(code **)((long)ppuVar3 + 0x80))(puVar25,ppuVar3);
      if (DVar13.unknown != puVar25) {
        FUN_100009f08(&local_d8);
        uVar27 = 0;
        goto LAB_1004b48d4;
      }
      FUN_10003655c(&local_d8,local_c0);
      (**(code **)((long)ppuStack_b8 + 0xd8))(inSameDayAs.unknown,local_c0);
      dVar36 = Foundation::Date::timeIntervalSince(inSameDayAs,(Date)ppuStack_b8);
      (**(code **)(lVar29 + 8))(inSameDayAs.unknown,local_108);
      lVar8 = local_118;
      pcVar33 = local_120;
      puVar25 = local_128;
      (**(code **)(local_118 + 0x68))
                (local_128,
                 *(undefined4 *)
                  PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
                 ,local_120);
      FUN_1004e86b8(lVar34,puVar25,1);
      (**(code **)(lVar8 + 8))(puVar25);
      if (DAT_10077a4e8 != -1) {
        pcVar33 = FUN_1004e6664;
        _swift_once(&DAT_10077a4e8);
      }
      dVar2 = DAT_100784498;
      lVar31 = *(long *)((long)DAT_100784498 + 0x10);
      if (lVar31 == 0) {
        dVar37 = 0.0;
      }
      else {
        dVar30 = (double)((long)DAT_100784498 +
                         ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                         ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff)));
        lVar8 = *(long *)(lVar8 + 0x48);
        dVar10 = DAT_100784498;
        _swift_bridgeObjectRetain();
        dVar37 = 0.0;
        do {
          FUN_1004e62cc();
          dVar11 = dVar10;
          if (((((ulong)pcVar33 & 1) == 0) &&
              (dVar11 = dVar30,
              Foundation::DateComponents::_value((Component)SUB81(dVar30,0),(DateComponents)pcVar33)
              , ((ulong)pcVar33 & 1) == 0)) && (dVar11 != NAN)) {
            dVar37 = dVar37 + dVar10 * (double)(long)dVar11;
          }
          dVar30 = (double)((long)dVar30 + lVar8);
          lVar31 = lVar31 + -1;
          dVar10 = dVar11;
        } while (lVar31 != 0);
        _swift_bridgeObjectRelease(dVar2);
      }
      (*pcVar4)(lVar34,local_f8);
      uVar27 = (uint)(ABS(dVar36) < dVar37);
    }
    else {
      FUN_10009c110(&local_a8,&local_d8);
      DVar13.unknown = local_f0;
      iVar1 = *(int *)(lVar9 + 0x14);
      pcVar4 = FUN_1004cc158;
      SVar12.unknown = unaff_x20.unknown + iVar1;
      FUN_100009368(SVar12.unknown,local_f0);
      FUN_1004e83d0();
      Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
      _swift_bridgeObjectRelease(SVar12.unknown);
      pcVar4 = *(code **)(local_100 + 8);
      puVar22 = local_e8;
      (*pcVar4)();
      Foundation::DateComponents::_get_year(DVar13);
      pcVar33 = *(code **)(local_110 + 8);
      (*pcVar33)(lVar32,local_f8);
      ppuVar3 = ppuStack_b8;
      puVar25 = local_c0;
      if (((ulong)puVar22 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b589c);
        (*pcVar4)();
      }
      FUN_10003655c(&local_d8,local_c0);
      (**(code **)((long)ppuVar3 + 8))(puVar25,ppuVar3);
      DVar14.unknown = local_f0;
      if (DVar13.unknown == puVar25) {
        pcVar24 = FUN_1004cc158;
        SVar12.unknown = unaff_x20.unknown + iVar1;
        FUN_100009368(SVar12.unknown,local_f0);
        FUN_1004e83d0();
        Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar24);
        _swift_bridgeObjectRelease(SVar12.unknown);
        puVar25 = local_e8;
        (*pcVar4)();
        Foundation::DateComponents::_get_month(DVar14);
        (*pcVar33)(lVar28,local_f8);
        if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58a0);
          (*pcVar4)();
        }
        FUN_10003655c(&local_d8,local_c0);
        (**(code **)((long)ppuStack_b8 + 0x10))(local_c0,ppuStack_b8);
        bVar6 = DVar14.unknown == local_c0;
        goto LAB_1004b4808;
      }
      uVar27 = 0;
    }
  }
  else {
    if (4 < local_80) {
      if (local_80 == 5) {
        DVar16.unknown = (undefined *)&local_a8;
        FUN_10009c110(DVar16.unknown,&local_d8);
        pNVar15 = Foundation::Date::_bridgeToObjectiveC(DVar16);
        FUN_10003655c(&local_d8,local_c0);
        (**(code **)((long)ppuStack_b8 + 0xd8))(inSameDayAs.unknown,local_c0,ppuStack_b8);
        DVar16.unknown = Foundation::Date::_bridgeToObjectiveC(local_c0);
        puVar25 = local_108;
        pcVar4 = *(code **)(lVar29 + 8);
        (*pcVar4)(inSameDayAs.unknown,local_108);
        DVar17.unknown = (undefined *)_objc_msgSend((ID)pNVar15,"laterDate:");
        goto LAB_1004b4884;
      }
      local_c0 = (undefined *)lVar9;
      if (((local_90 == 0 && lStack_88 == 0) && (local_a8 == 0 && local_98 == 0)) && lStack_a0 == 0)
      {
        iVar1 = *(int *)(lVar9 + 0x14);
        ppuStack_b8 = &PTR_PTR_10073e9b0;
        puVar19 = &local_d8;
        FUN_10003c408();
        Foundation::Date::init();
        FUN_100009368(unaff_x20.unknown + iVar1,(long)puVar19 + (long)*(int *)(lVar9 + 0x14),
                      FUN_1004cc158);
        *(undefined8 *)((long)puVar19 + (long)*(int *)(lVar9 + 0x18)) = 0;
        local_b0 = 0;
        goto LAB_1004b4a18;
      }
      if ((local_a8 == 1) &&
         (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
        FUN_100009368(unaff_x20.unknown + *(int *)(lVar9 + 0x14),local_138 + *(int *)(lVar9 + 0x14),
                      FUN_1004cc158);
        Foundation::Date::init();
        lVar8 = local_118;
        pcVar4 = local_120;
        puVar25 = local_128;
        *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
        (**(code **)(local_118 + 0x68))
                  (local_128,
                   *(undefined4 *)
                    PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
                   ,local_120);
        uVar18 = 1;
LAB_1004b4ab0:
        lVar9 = local_130;
        FUN_1004bcfe0(local_130,uVar18,puVar25);
        (**(code **)(lVar8 + 8))(puVar25,pcVar4);
        FUN_1004ad198(lVar31);
        ppuStack_b8 = &PTR_PTR_10073e9b0;
        puVar19 = &local_d8;
        FUN_10003c408(puVar19);
        FUN_100009368(lVar9,puVar19,FUN_1004c74cc);
        local_b0 = 0;
        puVar19 = &local_d8;
        FUN_1004b3f00(puVar19);
        uVar27 = (uint)puVar19;
LAB_1004b4b10:
        FUN_1004ad198(lVar9);
      }
      else {
        if ((local_a8 == 2) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          FUN_100009368(unaff_x20.unknown + *(int *)(lVar9 + 0x14),
                        local_138 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
          Foundation::Date::init();
          lVar8 = local_118;
          pcVar4 = local_120;
          puVar25 = local_128;
          *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
          (**(code **)(local_118 + 0x68))
                    (local_128,
                     *(undefined4 *)
                      PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
                     ,local_120);
          uVar18 = 0xffffffffffffffff;
          goto LAB_1004b4ab0;
        }
        if ((local_a8 == 3) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          iVar1 = *(int *)(lVar9 + 0x14);
          ppuStack_b8 = &PTR_PTR_10073e9b0;
          puVar19 = &local_d8;
          FUN_10003c408();
          Foundation::Date::init();
          FUN_100009368(unaff_x20.unknown + iVar1,(long)puVar19 + (long)*(int *)(lVar9 + 0x14),
                        FUN_1004cc158);
          *(undefined8 *)((long)puVar19 + (long)*(int *)(lVar9 + 0x18)) = 0;
          local_b0 = 1;
          goto LAB_1004b4a18;
        }
        if ((local_a8 == 4) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          iVar1 = *(int *)(lVar9 + 0x14);
          Foundation::Date::init();
          FUN_100009368(unaff_x20.unknown + iVar1,lVar31 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
          lVar8 = local_118;
          pcVar4 = local_120;
          puVar25 = local_128;
          *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
          (**(code **)(local_118 + 0x68))
                    (local_128,
                     *(undefined4 *)
                      PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
                     ,local_120);
          lVar9 = local_130;
          FUN_1004bcfe0(local_130,1,puVar25);
          (**(code **)(lVar8 + 8))(puVar25,pcVar4);
          FUN_1004ad198(lVar31);
          ppuStack_b8 = &PTR_PTR_10073e9b0;
          puVar19 = &local_d8;
          FUN_10003c408(puVar19);
          FUN_100009368(lVar9,puVar19,FUN_1004c74cc);
          local_b0 = 1;
LAB_1004b4f34:
          puVar19 = &local_d8;
          FUN_1004b3f00(puVar19);
          uVar27 = (uint)puVar19;
          goto LAB_1004b4b10;
        }
        if ((local_a8 == 5) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          iVar1 = *(int *)(lVar9 + 0x14);
          Foundation::Date::init();
          FUN_100009368(unaff_x20.unknown + iVar1,lVar31 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
          lVar8 = local_118;
          pcVar4 = local_120;
          puVar25 = local_128;
          *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
          (**(code **)(local_118 + 0x68))
                    (local_128,
                     *(undefined4 *)
                      PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
                     ,local_120);
          lVar9 = local_130;
          FUN_1004bcfe0(local_130,0xffffffffffffffff,puVar25);
          (**(code **)(lVar8 + 8))(puVar25,pcVar4);
          FUN_1004ad198(lVar31);
          ppuStack_b8 = &PTR_PTR_10073e9b0;
          puVar19 = &local_d8;
          FUN_10003c408(puVar19);
          FUN_100009368(lVar9,puVar19,FUN_1004c74cc);
          local_b0 = 1;
          goto LAB_1004b4f34;
        }
        if ((local_a8 == 6) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          iVar1 = *(int *)(lVar9 + 0x14);
          ppuStack_b8 = &PTR_PTR_10073e9b0;
          puVar19 = &local_d8;
          FUN_10003c408();
          Foundation::Date::init();
          FUN_100009368(unaff_x20.unknown + iVar1,(long)puVar19 + (long)*(int *)(lVar9 + 0x14),
                        FUN_1004cc158);
          *(undefined8 *)((long)puVar19 + (long)*(int *)(lVar9 + 0x18)) = 0;
          local_b0 = 2;
          goto LAB_1004b4a18;
        }
        if ((local_a8 == 7) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          iVar1 = *(int *)(lVar9 + 0x14);
          Foundation::Date::init();
          FUN_100009368(unaff_x20.unknown + iVar1,lVar31 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
          lVar8 = local_118;
          pcVar4 = local_120;
          puVar25 = local_128;
          *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
          (**(code **)(local_118 + 0x68))
                    (local_128,
                     *(undefined4 *)
                      PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
                     ,local_120);
          uVar18 = 1;
LAB_1004b4ee4:
          lVar9 = local_130;
          FUN_1004bcfe0(local_130,uVar18,puVar25);
          (**(code **)(lVar8 + 8))(puVar25,pcVar4);
          FUN_1004ad198(lVar31);
          ppuStack_b8 = &PTR_PTR_10073e9b0;
          puVar19 = &local_d8;
          FUN_10003c408(puVar19);
          FUN_100009368(lVar9,puVar19,FUN_1004c74cc);
          local_b0 = 2;
          goto LAB_1004b4f34;
        }
        if ((local_a8 == 8) &&
           (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
          iVar1 = *(int *)(lVar9 + 0x14);
          Foundation::Date::init();
          FUN_100009368(unaff_x20.unknown + iVar1,lVar31 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
          lVar8 = local_118;
          pcVar4 = local_120;
          puVar25 = local_128;
          *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
          (**(code **)(local_118 + 0x68))
                    (local_128,
                     *(undefined4 *)
                      PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
                     ,local_120);
          uVar18 = 0xffffffffffffffff;
          goto LAB_1004b4ee4;
        }
        if ((local_a8 != 9) ||
           (((local_90 != 0 || lStack_88 != 0) || local_98 != 0) || lStack_a0 != 0)) {
          if ((local_a8 == 10) &&
             (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
            iVar1 = *(int *)(lVar9 + 0x14);
            Foundation::Date::init();
            FUN_100009368(unaff_x20.unknown + iVar1,lVar31 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
            lVar8 = local_118;
            pcVar4 = local_120;
            puVar25 = local_128;
            *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
            (**(code **)(local_118 + 0x68))
                      (local_128,
                       *(undefined4 *)
                        PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
                       ,local_120);
            uVar18 = 1;
          }
          else {
            if ((local_a8 != 0xb) ||
               (((local_90 != 0 || lStack_88 != 0) || local_98 != 0) || lStack_a0 != 0)) {
              if ((local_a8 == 0xc) &&
                 (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
                iVar1 = *(int *)(lVar9 + 0x14);
                ppuStack_b8 = &PTR_PTR_10073e9b0;
                puVar19 = &local_d8;
                FUN_10003c408();
                Foundation::Date::init();
                FUN_100009368(unaff_x20.unknown + iVar1,(long)puVar19 + (long)*(int *)(lVar9 + 0x14)
                              ,FUN_1004cc158);
                *(undefined8 *)((long)puVar19 + (long)*(int *)(lVar9 + 0x18)) = 0;
                local_b0 = 5;
              }
              else {
                if ((local_a8 != 0xd) ||
                   (((local_90 != 0 || lStack_88 != 0) || local_98 != 0) || lStack_a0 != 0)) {
                  if ((local_a8 == 0xe) &&
                     (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
                    local_d8 = 0xf;
                    uStack_c8 = 0;
                    local_d0 = 0;
                    ppuStack_b8 = (undefined **)0x0;
                    local_c0 = (undefined *)0x0;
                    local_b0 = 6;
                    puVar19 = &local_d8;
                    FUN_1004b3f00(puVar19);
                    FUN_1004b6124(&local_d8);
                    uVar27 = (uint)puVar19 ^ 1;
                    goto LAB_1004b48d4;
                  }
                  if ((local_a8 == 0xf) &&
                     (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
                    iVar1 = *(int *)(lVar9 + 0x14);
                    FUN_100009368(unaff_x20.unknown + iVar1,local_f0,FUN_1004cc158);
                    puVar22 = local_e8;
                    lVar31 = local_100;
                    (**(code **)(local_100 + 0x20))(lVar35,DVar13.unknown,local_e8);
                    lVar8 = local_118;
                    pcVar4 = local_120;
                    puVar25 = local_128;
                    CVar23.unknown =
                         (undefined *)
                         (ulong)*(uint *)
                                 PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
                    ;
                    pcVar33 = local_120;
                    (**(code **)(local_118 + 0x68))(local_128);
                    puVar20 = puVar25;
                    Foundation::Calendar::_maximumRange((Component)(__int8)puVar25,CVar23);
                    (**(code **)(lVar8 + 8))(puVar25,pcVar4);
                    pcVar4 = *(code **)(lVar31 + 8);
                    (*pcVar4)(lVar35,puVar22);
                    DVar13.unknown = local_f0;
                    if (((ulong)pcVar33 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58a8);
                      (*pcVar4)();
                    }
                    pcVar33 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_140;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar33);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_weekday(DVar13);
                    pcVar33 = *(code **)(local_110 + 8);
                    (*pcVar33)(lVar8,local_f8);
                    DVar14.unknown = local_f0;
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58ac);
                      (*pcVar4)();
                    }
                    if (DVar13.unknown != puVar20) {
                      pcVar24 = FUN_1004cc158;
                      SVar12.unknown = unaff_x20.unknown + iVar1;
                      FUN_100009368(SVar12.unknown,local_f0);
                      FUN_1004e83d0();
                      lVar8 = local_148;
                      Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar24);
                      _swift_bridgeObjectRelease(SVar12.unknown);
                      puVar25 = local_e8;
                      (*pcVar4)();
                      Foundation::DateComponents::_get_weekday(DVar14);
                      (*pcVar33)(lVar8,local_f8);
                      if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58b4);
                        (*pcVar4)();
                      }
                      if (SBORROW8((long)CVar23.unknown,(long)puVar20)) {
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58a4);
                        (*pcVar4)();
                      }
                      uVar27 = (uint)(DVar14.unknown == CVar23.unknown + -(long)puVar20);
                      goto LAB_1004b48d4;
                    }
LAB_1004b536c:
                    uVar27 = 1;
                    goto LAB_1004b48d4;
                  }
                  if ((local_a8 == 0x10) &&
                     (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0)) {
                    iVar1 = *(int *)(lVar9 + 0x14);
                    pcVar4 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_150;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    pcVar4 = *(code **)(local_100 + 8);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar13);
                    pcVar33 = *(code **)(local_110 + 8);
                    (*pcVar33)(lVar8,local_f8);
                    DVar14.unknown = local_f0;
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58b0);
                      (*pcVar4)();
                    }
                    if ((long)DVar13.unknown < 5) {
LAB_1004b56b0:
                      uVar27 = 0;
                      goto LAB_1004b48d4;
                    }
                    pcVar24 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_158;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar24);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar14);
                    (*pcVar33)(lVar8,local_f8);
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58b8);
                      (*pcVar4)();
                    }
                    bVar5 = SBORROW8((long)DVar14.unknown,0xc);
                    bVar6 = (long)(DVar14.unknown + -0xc) < 0;
                  }
                  else if ((local_a8 == 0x11) &&
                          (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0))
                  {
                    iVar1 = *(int *)(lVar9 + 0x14);
                    pcVar4 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_160;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    pcVar4 = *(code **)(local_100 + 8);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar13);
                    pcVar33 = *(code **)(local_110 + 8);
                    (*pcVar33)(lVar8,local_f8);
                    DVar14.unknown = local_f0;
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58bc);
                      (*pcVar4)();
                    }
                    if ((long)DVar13.unknown < 0xc) goto LAB_1004b56b0;
                    pcVar24 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_168;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar24);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar14);
                    (*pcVar33)(lVar8,local_f8);
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58c0);
                      (*pcVar4)();
                    }
                    bVar5 = SBORROW8((long)DVar14.unknown,0x11);
                    bVar6 = (long)(DVar14.unknown + -0x11) < 0;
                  }
                  else if ((local_a8 == 0x12) &&
                          (((local_90 == 0 && lStack_88 == 0) && local_98 == 0) && lStack_a0 == 0))
                  {
                    iVar1 = *(int *)(lVar9 + 0x14);
                    pcVar4 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_170;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    pcVar4 = *(code **)(local_100 + 8);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar13);
                    pcVar33 = *(code **)(local_110 + 8);
                    (*pcVar33)(lVar8,local_f8);
                    DVar14.unknown = local_f0;
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58c4);
                      (*pcVar4)();
                    }
                    if ((long)DVar13.unknown < 0x11) goto LAB_1004b56b0;
                    pcVar24 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_180;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar24);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar14);
                    (*pcVar33)(lVar8,local_f8);
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58cc);
                      (*pcVar4)();
                    }
                    bVar5 = SBORROW8((long)DVar14.unknown,0x15);
                    bVar6 = (long)(DVar14.unknown + -0x15) < 0;
                  }
                  else {
                    if ((local_a8 != 0x13) ||
                       (((local_90 != 0 || lStack_88 != 0) || local_98 != 0) || lStack_a0 != 0)) {
                      Foundation::Calendar::get_timeZone(param_1);
                      bVar6 = Foundation::TimeZone::isDaylightSavingTime(unaff_x20,TVar21);
                      uVar27 = (uint)bVar6;
                      (**(code **)(local_190 + 8))(lVar8,local_188);
                      goto LAB_1004b48d4;
                    }
                    iVar1 = *(int *)(lVar9 + 0x14);
                    pcVar4 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_1a0;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    pcVar4 = *(code **)(local_100 + 8);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar13);
                    pcVar33 = *(code **)(local_110 + 8);
                    (*pcVar33)(lVar8,local_f8);
                    DVar14.unknown = local_f0;
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58c8);
                      (*pcVar4)();
                    }
                    if (0x14 < (long)DVar13.unknown) goto LAB_1004b536c;
                    pcVar24 = FUN_1004cc158;
                    SVar12.unknown = unaff_x20.unknown + iVar1;
                    FUN_100009368(SVar12.unknown,local_f0);
                    FUN_1004e83d0();
                    lVar8 = local_178;
                    Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar24);
                    _swift_bridgeObjectRelease(SVar12.unknown);
                    puVar25 = local_e8;
                    (*pcVar4)();
                    Foundation::DateComponents::_get_hour(DVar14);
                    (*pcVar33)(lVar8,local_f8);
                    if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b58d0);
                      (*pcVar4)();
                    }
                    bVar5 = SBORROW8((long)DVar14.unknown,5);
                    bVar6 = (long)(DVar14.unknown + -5) < 0;
                  }
                  uVar27 = (uint)(bVar6 != bVar5);
                  goto LAB_1004b48d4;
                }
                iVar1 = *(int *)(lVar9 + 0x14);
                ppuStack_b8 = &PTR_PTR_10073e9b0;
                puVar19 = &local_d8;
                FUN_10003c408();
                Foundation::Date::init();
                FUN_100009368(unaff_x20.unknown + iVar1,(long)puVar19 + (long)*(int *)(lVar9 + 0x14)
                              ,FUN_1004cc158);
                *(undefined8 *)((long)puVar19 + (long)*(int *)(lVar9 + 0x18)) = 0;
                local_b0 = 4;
              }
              goto LAB_1004b4a18;
            }
            iVar1 = *(int *)(lVar9 + 0x14);
            Foundation::Date::init();
            FUN_100009368(unaff_x20.unknown + iVar1,lVar31 + *(int *)(lVar9 + 0x14),FUN_1004cc158);
            lVar8 = local_118;
            pcVar4 = local_120;
            puVar25 = local_128;
            *(undefined8 *)(lVar31 + *(int *)(lVar9 + 0x18)) = 0;
            (**(code **)(local_118 + 0x68))
                      (local_128,
                       *(undefined4 *)
                        PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
                       ,local_120);
            uVar18 = 0xffffffffffffffff;
          }
          lVar9 = local_130;
          FUN_1004bcfe0(local_130,uVar18,puVar25);
          (**(code **)(lVar8 + 8))(puVar25,pcVar4);
          FUN_1004ad198(lVar31);
          ppuStack_b8 = &PTR_PTR_10073e9b0;
          puVar19 = &local_d8;
          FUN_10003c408(puVar19);
          FUN_100009368(lVar9,puVar19,FUN_1004c74cc);
          local_b0 = 3;
          goto LAB_1004b4f34;
        }
        iVar1 = *(int *)(lVar9 + 0x14);
        ppuStack_b8 = &PTR_PTR_10073e9b0;
        puVar19 = &local_d8;
        FUN_10003c408();
        Foundation::Date::init();
        FUN_100009368(unaff_x20.unknown + iVar1,(long)puVar19 + (long)*(int *)(lVar9 + 0x14),
                      FUN_1004cc158);
        *(undefined8 *)((long)puVar19 + (long)*(int *)(lVar9 + 0x18)) = 0;
        local_b0 = 3;
LAB_1004b4a18:
        puVar19 = &local_d8;
        FUN_1004b3f00(puVar19);
        uVar27 = (uint)puVar19;
      }
      FUN_1004b6124(&local_d8);
      goto LAB_1004b48d4;
    }
    DVar16.unknown = (undefined *)&local_a8;
    if (local_80 == 3) {
      FUN_10009c110(DVar16.unknown,&local_d8);
      DVar13.unknown = local_f0;
      pcVar4 = FUN_1004cc158;
      SVar12.unknown = unaff_x20.unknown + *(int *)(lVar9 + 0x14);
      FUN_100009368(SVar12.unknown,local_f0);
      FUN_1004e83d0();
      Foundation::Calendar::dateComponents(SVar12,unaff_x20,(Calendar)pcVar4);
      _swift_bridgeObjectRelease(SVar12.unknown);
      puVar25 = local_e8;
      (**(code **)(local_100 + 8))();
      Foundation::DateComponents::_get_year(DVar13);
      (**(code **)(local_110 + 8))(lVar26,local_f8);
      if (((ulong)puVar25 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004b5894);
        (*pcVar4)();
      }
      FUN_10003655c(&local_d8,local_c0);
      (**(code **)((long)ppuStack_b8 + 8))(local_c0,ppuStack_b8);
      bVar6 = DVar13.unknown == local_c0;
LAB_1004b4808:
      uVar27 = (uint)bVar6;
    }
    else {
      FUN_10009c110(DVar16.unknown,&local_d8);
      pNVar15 = Foundation::Date::_bridgeToObjectiveC(DVar16);
      FUN_10003655c(&local_d8,local_c0);
      (**(code **)((long)ppuStack_b8 + 0xd8))(inSameDayAs.unknown,local_c0,ppuStack_b8);
      DVar16.unknown = Foundation::Date::_bridgeToObjectiveC(local_c0);
      puVar25 = local_108;
      pcVar4 = *(code **)(lVar29 + 8);
      (*pcVar4)(inSameDayAs.unknown,local_108);
      DVar17.unknown = (undefined *)_objc_msgSend((ID)pNVar15,"earlierDate:");
LAB_1004b4884:
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar17);
      bVar6 = Foundation::Date::___infix(inSameDayAs,unaff_x20,DVar16);
      uVar27 = (uint)bVar6;
      (*pcVar4)(inSameDayAs.unknown,puVar25);
    }
  }
  FUN_100009f08(&local_d8);
LAB_1004b48d4:
  return uVar27 & 1;
}

