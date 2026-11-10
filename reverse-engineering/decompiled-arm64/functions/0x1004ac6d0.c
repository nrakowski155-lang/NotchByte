// rea decompile_all
// name: FUN_1004ac6d0
// address: 0x1004ac6d0
// body: available
// range: 0x1004ac6d0-0x1004ad027 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined * FUN_1004ac6d0(Set<Component> param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  Component CVar3;
  int iVar4;
  undefined7 extraout_var;
  long lVar6;
  Date DVar7;
  Date DVar8;
  DateComponents DVar9;
  undefined1 *puVar10;
  uint uVar11;
  Calendar CVar12;
  long extraout_x8;
  long lVar13;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar18;
  undefined8 unaff_x20;
  code *pcVar19;
  Date from;
  undefined *puVar20;
  Date to;
  undefined *puVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_170 [4];
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined *local_158;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  undefined *local_138;
  long local_130;
  undefined *local_128;
  long local_120;
  undefined *local_118;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  undefined *local_100;
  int local_f4;
  long local_f0;
  ulong *local_e8;
  ulong local_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  undefined1 *local_c0;
  long local_b8;
  undefined *local_b0;
  undefined1 *local_a8;
  ulong local_a0;
  undefined *local_98;
  ulong uVar5;
  
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  uVar5 = CONCAT71(extraout_var,CVar3.value);
  local_f0 = *(long *)(uVar5 - 8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  puVar10 = auStack_170 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_c0 = puVar10 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar15 = (long)(puVar10 + -extraout_x12) - extraout_x12_00;
  local_a0 = uVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = uVar15 - extraout_x12_01;
  lVar6 = 0;
  local_c8 = lVar13;
  FUN_1004cc158();
  local_e0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d8 = (undefined *)lVar13;
  local_b0 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_d0 = *(long *)(local_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar13 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_118 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_120 = *(long *)(local_118 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar6 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar6;
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar18 = *(long *)(DVar7.unknown + -8);
  DVar8 = DVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  from.unknown = (undefined *)(lVar6 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  to.unknown = from.unknown + -extraout_x12_02;
  dVar22 = Foundation::Date::get_timeIntervalSince1970(DVar8);
  dVar23 = Foundation::Date::get_timeIntervalSince1970(DVar8);
  pcVar19 = *(code **)(lVar18 + 0x10);
  uVar1 = unaff_x20;
  if (dVar23 <= dVar22) {
    uVar1 = param_2;
    param_2 = unaff_x20;
  }
  local_130 = lVar18;
  (*pcVar19)(to.unknown,param_2,DVar7.unknown);
  local_128 = DVar7.unknown;
  (*pcVar19)(from.unknown,uVar1,DVar7.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar15 = local_e0;
  FUN_100009074(local_e0,&DAT_1007844a8);
  CVar12.unknown = (undefined *)0x0;
  _swift_beginAccess();
  puVar20 = local_d8;
  FUN_1004ad154(uVar15,local_d8);
  puVar21 = local_b0;
  lVar6 = local_d0;
  (**(code **)(local_d0 + 0x20))(lVar13,puVar20,local_b0);
  local_138 = from.unknown;
  Foundation::Calendar::dateComponents(param_1,from,to,CVar12);
  (**(code **)(lVar6 + 8))(lVar13,puVar21);
  local_e8 = (ulong *)(param_1.unknown + 0x38);
  uVar16 = 1L << ((ulong)(byte)param_1.unknown[0x20] & 0x3f);
  local_d0 = CONCAT44(local_d0._4_4_,
                      *(undefined4 *)
                       PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
                     );
  uVar15 = 0xffffffffffffffff;
  if ((long)uVar16 < 0x40) {
    uVar15 = ~(-1L << (uVar16 & 0x3f));
  }
  uVar15 = uVar15 & *local_e8;
  local_f4 = *(int *)
              PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
  ;
  local_e0 = uVar16 + 0x3f >> 6;
  local_104 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
  ;
  local_108 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
  ;
  local_10c = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
  ;
  local_110 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
  ;
  local_13c = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
  ;
  local_140 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
  ;
  local_144 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
  ;
  local_148 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
  ;
  local_14c = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
  ;
  local_15c = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
  ;
  local_160 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
  ;
  local_164 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
  ;
  local_168 = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
  ;
  local_16c = *(int *)
               PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
  ;
  _swift_bridgeObjectRetain(param_1.unknown);
  lVar13 = 0;
  local_158 = param_1.unknown + 0x70;
  lVar6 = local_f0;
  puVar20 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  local_100 = param_1.unknown;
  local_d8 = to.unknown;
  do {
    lVar2 = local_c8;
    lVar18 = lVar13;
    if (uVar15 == 0) {
      lVar18 = lVar13 + 1;
      if (SCARRY8(lVar13,1)) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x1004ad000);
        (*pcVar19)();
      }
      if ((long)local_e0 <= lVar18) {
LAB_1004acf7c:
        _swift_release(param_1.unknown);
        (**(code **)(local_120 + 8))(local_b8,local_118);
        puVar21 = local_128;
        pcVar19 = *(code **)(local_130 + 8);
        (*pcVar19)(local_138,local_128);
        (*pcVar19)(to.unknown,puVar21);
        return puVar20;
      }
      uVar15 = local_e8[lVar18];
      if (uVar15 == 0) {
        lVar18 = lVar13 + 2;
        if ((long)local_e0 <= lVar18) goto LAB_1004acf7c;
        uVar15 = local_e8[lVar18];
        if (uVar15 == 0) {
          lVar18 = lVar13 + 3;
          if ((long)local_e0 <= lVar18) goto LAB_1004acf7c;
          uVar15 = local_e8[lVar18];
          if (uVar15 == 0) {
            lVar18 = lVar13 + 4;
            if ((long)local_e0 <= lVar18) goto LAB_1004acf7c;
            uVar15 = local_e8[lVar18];
            if (uVar15 == 0) {
              lVar18 = lVar13 + 5;
              if ((long)local_e0 <= lVar18) goto LAB_1004acf7c;
              uVar15 = local_e8[lVar18];
              if (uVar15 == 0) {
                lVar18 = lVar13 + 6;
                if ((long)local_e0 <= lVar18) goto LAB_1004acf7c;
                uVar15 = local_e8[lVar18];
                if (uVar15 == 0) {
                  puVar14 = (ulong *)(local_158 + lVar13 * 8);
                  lVar13 = lVar13 + 7;
                  do {
                    lVar18 = lVar13;
                    if ((long)local_e0 <= lVar18) goto LAB_1004acf7c;
                    uVar15 = *puVar14;
                    puVar14 = puVar14 + 1;
                    lVar13 = lVar18 + 1;
                  } while (uVar15 == 0);
                }
              }
            }
          }
        }
      }
    }
    lVar13 = lVar18;
    uVar16 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    puVar21 = *(undefined **)(lVar6 + 0x48);
    pcVar19 = *(code **)(lVar6 + 0x10);
    (*pcVar19)(local_c8,*(long *)(param_1.unknown + 0x30) +
                        (long)puVar21 * (LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | lVar13 << 6),
               uVar5);
    uVar16 = local_a0;
    (**(code **)(lVar6 + 0x20))(local_a0,lVar2,uVar5);
    DVar9.unknown = local_c0;
    (*pcVar19)(local_c0,uVar16,uVar5);
    uVar16 = uVar5;
    (**(code **)(lVar6 + 0x58))();
    iVar4 = (int)DVar9.unknown;
    local_b0 = puVar21;
    if (iVar4 == (int)local_d0) {
      Foundation::DateComponents::_get_era(DVar9);
      if ((uVar16 & 1) == 0) goto LAB_1004ace38;
LAB_1004acb20:
      pcVar19 = *(code **)(lVar6 + 8);
    }
    else {
      if (iVar4 == local_f4) {
        Foundation::DateComponents::_get_year(DVar9);
      }
      else if (iVar4 == local_104) {
        Foundation::DateComponents::_get_month(DVar9);
      }
      else if (iVar4 == local_108) {
        Foundation::DateComponents::_get_day(DVar9);
      }
      else if (iVar4 == local_10c) {
        Foundation::DateComponents::_get_hour(DVar9);
      }
      else if (iVar4 == local_110) {
        Foundation::DateComponents::_get_minute(DVar9);
      }
      else if (iVar4 == local_13c) {
        Foundation::DateComponents::_get_second(DVar9);
      }
      else if (iVar4 == local_140) {
        Foundation::DateComponents::_get_weekday(DVar9);
      }
      else if (iVar4 == local_144) {
        Foundation::DateComponents::_get_weekdayOrdinal(DVar9);
      }
      else if (iVar4 == local_148) {
        Foundation::DateComponents::_get_quarter(DVar9);
      }
      else if (iVar4 == local_14c) {
        Foundation::DateComponents::_get_weekOfMonth(DVar9);
      }
      else if (iVar4 == local_15c) {
        Foundation::DateComponents::_get_weekOfYear(DVar9);
      }
      else if (iVar4 == local_160) {
        Foundation::DateComponents::_get_yearForWeekOfYear(DVar9);
      }
      else {
        if (iVar4 != local_164) {
          if ((iVar4 != local_168) && (iVar4 != local_16c)) {
            (**(code **)(lVar6 + 8))(local_c0,uVar5);
          }
          goto LAB_1004acb20;
        }
        Foundation::DateComponents::_get_nanosecond(DVar9);
      }
      if ((uVar16 & 1) != 0) goto LAB_1004acb20;
LAB_1004ace38:
      puVar10 = local_a8;
      uVar16 = local_a0;
      (*pcVar19)(local_a8,local_a0,uVar5);
      puVar21 = puVar20;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar11 = (uint)puVar21;
      local_98 = puVar20;
      FUN_1004ad220();
      uVar17 = (ulong)~(uint)uVar16 & 1;
      if (SCARRY8(*(long *)(puVar20 + 0x10),uVar17)) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x1004acffc);
        (*pcVar19)();
      }
      if (*(long *)(puVar20 + 0x18) < (long)(*(long *)(puVar20 + 0x10) + uVar17)) {
        FUN_1004ad628();
        puVar10 = local_a8;
        FUN_1004ad220();
        if (((uint)uVar16 & 1) != (uVar11 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar19 = (code *)SoftwareBreakpoint(1,0x1004ad028);
          (*pcVar19)();
        }
      }
      else if (((ulong)puVar21 & 1) == 0) {
        FUN_1004ad3cc();
      }
      puVar20 = local_98;
      lVar6 = local_f0;
      if ((uVar16 & 1) == 0) {
        *(ulong *)(local_98 + ((ulong)puVar10 >> 6) * 8 + 0x40) =
             *(ulong *)(local_98 + ((ulong)puVar10 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar10 & 0x3f)
        ;
        (*pcVar19)(*(long *)(local_98 + 0x30) + (long)puVar10 * (long)local_b0,local_a8,uVar5);
        *(undefined **)(*(long *)(puVar20 + 0x38) + (long)puVar10 * 8) = DVar9.unknown;
        if (SCARRY8(*(long *)(puVar20 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar19 = (code *)SoftwareBreakpoint(1,0x1004ad004);
          (*pcVar19)();
        }
        *(long *)(puVar20 + 0x10) = *(long *)(puVar20 + 0x10) + 1;
      }
      else {
        *(undefined **)(*(long *)(local_98 + 0x38) + (long)puVar10 * 8) = DVar9.unknown;
      }
      pcVar19 = *(code **)(lVar6 + 8);
      (*pcVar19)(local_a8,uVar5);
      param_1.unknown = local_100;
    }
    to.unknown = local_d8;
    uVar15 = uVar15 - 1 & uVar15;
    (*pcVar19)(local_a0,uVar5);
  } while( true );
}

