// rea decompile_all
// name: FUN_1004c16a4
// address: 0x1004c16a4
// body: available
// range: 0x1004c16a4-0x1004c1da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004c1d08 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1004c16a4(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  StaticString *param_5)

{
  StaticString file;
  __uint64 line;
  code *pcVar1;
  Component CVar2;
  int iVar3;
  Date DVar4;
  long lVar5;
  long lVar6;
  undefined7 extraout_var;
  Calendar CVar8;
  NSDate *pNVar9;
  ID IVar10;
  Date DVar11;
  _StringGuts _Var12;
  char *pcVar13;
  long extraout_x8;
  long extraout_x8_00;
  long lVar14;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar15;
  long extraout_x12;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  undefined8 uStack_140;
  undefined4 auStack_138 [2];
  undefined8 uStack_130;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  long local_100;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  long local_e8;
  Date local_e0;
  int local_d4;
  code *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  NSCalendar *local_a0;
  StaticString local_98;
  __uint64 _Stack_90;
  undefined8 local_88;
  long local_80;
  char *pcVar7;
  
  local_80 = *(long *)PTR____stack_chk_guard_1006fe318;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar4.unknown + -8) + 0x40));
  puVar15 = (undefined *)((long)&uStack_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar5 = 0;
  local_e0.unknown = puVar15;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar14 = (long)puVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_b8 = lVar14;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar14 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  pcVar7 = (char *)CONCAT71(extraout_var,CVar2.value);
  lVar17 = *(long *)(pcVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar15 = (undefined *)(lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_b0 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)puVar15 - extraout_x12;
  FUN_100009368();
  lVar5 = *(long *)(param_2 + 0x10);
  if (lVar5 != 0) {
    lVar16 = param_2 + ((ulong)*(byte *)(lVar17 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar17 + 0x50) ^ 0xffffffffffffffff));
    local_a8 = (long)*(int *)(lVar6 + 0x14);
    local_c8 = *(long *)(lVar17 + 0x48);
    local_d0 = *(code **)(lVar17 + 0x10);
    local_d4 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    local_ec = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
    ;
    local_f0 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
    ;
    local_f4 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    local_f8 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
    ;
    local_104 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
    ;
    local_108 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
    ;
    local_10c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
    ;
    local_110 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
    ;
    local_114 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
    ;
    local_118 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
    ;
    local_11c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
    ;
    local_120 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
    ;
    local_124 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    local_128 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
    ;
    uStack_130._4_4_ =
         *(int *)
          PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
    ;
    local_100 = param_2;
    _swift_bridgeObjectRetain(param_2);
    local_e8 = lVar6;
    local_c0 = lVar17;
    do {
      pcVar1 = local_d0;
      (*local_d0)(lVar18,lVar16,pcVar7);
      lVar6 = local_b8;
      local_88 = 0;
      CVar8.unknown = (undefined *)(param_1 + local_a8);
      FUN_100009368(CVar8.unknown,local_b8,FUN_1004cc158);
      local_a0 = Foundation::Calendar::_bridgeToObjectiveC(CVar8);
      CVar8 = Foundation::Calendar::typeMetadataAccessor();
      (**(code **)(*(long *)(CVar8.unknown + -8) + 8))(lVar6,CVar8.unknown);
      DVar4.unknown = local_b0;
      pcVar13 = pcVar7;
      (*pcVar1)(local_b0,lVar18);
      _Var12.unknown = pcVar7;
      (**(code **)(lVar17 + 0x58))();
      iVar3 = (int)DVar4.unknown;
      if (iVar3 == local_d4) {
        uVar19 = 2;
      }
      else if (iVar3 == local_ec) {
        uVar19 = 4;
      }
      else if (iVar3 == local_f0) {
        uVar19 = 8;
      }
      else if (iVar3 == local_f4) {
        uVar19 = 0x10;
      }
      else if (iVar3 == local_f8) {
        uVar19 = 0x20;
      }
      else if (iVar3 == local_104) {
        uVar19 = 0x40;
      }
      else if (iVar3 == local_108) {
        uVar19 = 0x80;
      }
      else if (iVar3 == local_10c) {
        uVar19 = 0x200;
      }
      else if (iVar3 == local_110) {
        uVar19 = 0x400;
      }
      else if (iVar3 == local_114) {
        uVar19 = 0x800;
      }
      else if (iVar3 == local_118) {
        uVar19 = 0x1000;
      }
      else if (iVar3 == local_11c) {
        uVar19 = 0x2000;
      }
      else if (iVar3 == local_120) {
        uVar19 = 0x4000;
      }
      else if (iVar3 == local_124) {
        uVar19 = 0x8000;
      }
      else if (iVar3 == local_128) {
        uVar19 = 0x100000;
      }
      else {
        if (iVar3 != uStack_130._4_4_) {
          local_98.unknown = (undefined *)0x0;
          _Stack_90 = 0xe000000000000000;
          Swift::_StringGuts::grow(0x13,_Var12);
          SVar20.bridgeObject = (void *)0x80000001005c3ba0;
          SVar20.str = (char *)0xd000000000000011;
          SVar22.bridgeObject = param_5;
          SVar22.str = pcVar13;
          Swift::String::append(SVar20,SVar22);
          Swift::__print_unlocked
                    (lVar18,&local_98,pcVar7,
                     PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                     PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                    );
          line = _Stack_90;
          file.unknown = local_98.unknown;
          *(undefined4 *)(lVar18 + -8) = 0;
          *(undefined8 *)(lVar18 + -0x10) = 0xe7;
          SVar21.bridgeObject = (void *)0x2;
          SVar21.str = (char *)0xb;
          Swift::_assertionFailure((StaticString)0x1005a93e0,SVar21,file,line,0x5c3ba0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c1da4);
          (*pcVar1)();
        }
        uVar19 = 0x200000;
      }
      pNVar9 = Foundation::Date::_bridgeToObjectiveC(DVar4);
      local_98.unknown = (undefined *)0x0;
      param_5 = &local_98;
      IVar10 = _objc_msgSend((ID)local_a0,"rangeOfUnit:startDate:interval:forDate:",uVar19,param_5,
                             &local_88,pNVar9);
      if (((int)IVar10 == 0) || (local_98.unknown == (undefined *)0x0)) {
        FUN_100009368(param_1,lVar14,FUN_1004c74cc);
      }
      else {
        DVar11.unknown =
             (undefined *)_objc_msgSend(local_98.unknown,"dateByAddingTimeInterval:",local_88);
        DVar4.unknown = local_e0.unknown;
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar11);
        Foundation::Date::init(-0.001,DVar4);
        lVar17 = local_e8;
        FUN_100009368(param_1 + local_a8,lVar14 + *(int *)(local_e8 + 0x14),FUN_1004cc158);
        *(undefined8 *)(lVar14 + *(int *)(lVar17 + 0x18)) = 0;
      }
      lVar17 = local_c0;
      (**(code **)(local_c0 + 8))(lVar18,pcVar7);
      FUN_100014e90(param_1,FUN_1004c74cc);
      FUN_1004b3e30(lVar14,param_1);
      lVar16 = lVar16 + local_c8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease(local_100);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

