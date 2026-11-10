// rea decompile_all
// name: FUN_1004c10a0
// address: 0x1004c10a0
// body: available
// range: 0x1004c10a0-0x1004c16a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004c1608 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004c10a0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,Date *param_5)

{
  __uint64 line;
  code *pcVar1;
  Component CVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  Calendar CVar7;
  Date DVar8;
  NSDate *pNVar9;
  ID IVar10;
  _StringGuts _Var11;
  char *pcVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar13;
  long extraout_x12;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined8 uStack_120;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  long local_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  long local_d0;
  code *local_c8;
  long local_c0;
  int local_b4;
  long local_b0;
  long local_a8;
  undefined *local_a0;
  long local_98;
  NSCalendar *local_90;
  Date local_88;
  __uint64 _Stack_80;
  undefined8 local_78;
  long local_70;
  char *pcVar6;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar15 = (long)&uStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_a8 = lVar15;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  pcVar6 = (char *)CONCAT71(extraout_var,CVar2.value);
  lVar14 = *(long *)(pcVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar13 = (undefined *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_a0 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (long)puVar13 - extraout_x12;
  FUN_100009368();
  lVar4 = *(long *)(param_2 + 0x10);
  if (lVar4 != 0) {
    local_98 = (long)*(int *)(lVar5 + 0x14);
    lVar18 = param_2 + ((ulong)*(byte *)(lVar14 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar14 + 0x50) ^ 0xffffffffffffffff));
    local_b4 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    local_d4 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
    ;
    local_d8 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
    ;
    local_dc = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    local_e0 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
    ;
    local_ec = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
    ;
    local_f0 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
    ;
    local_f4 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
    ;
    local_f8 = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
    ;
    local_fc = *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
    ;
    local_100 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
    ;
    local_104 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
    ;
    local_108 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
    ;
    local_10c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    local_110 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
    ;
    local_114 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
    ;
    local_c0 = *(long *)(lVar14 + 0x48);
    local_c8 = *(code **)(lVar14 + 0x10);
    local_e8 = param_2;
    local_d0 = lVar5;
    _swift_bridgeObjectRetain(param_2);
    local_b0 = lVar14;
    do {
      pcVar1 = local_c8;
      (*local_c8)(lVar16,lVar18,pcVar6);
      lVar5 = local_a8;
      local_78 = 0;
      CVar7.unknown = (undefined *)(param_1 + local_98);
      FUN_100009368(CVar7.unknown,local_a8,FUN_1004cc158);
      local_90 = Foundation::Calendar::_bridgeToObjectiveC(CVar7);
      CVar7 = Foundation::Calendar::typeMetadataAccessor();
      (**(code **)(*(long *)(CVar7.unknown + -8) + 8))(lVar5,CVar7.unknown);
      DVar8.unknown = local_a0;
      pcVar12 = pcVar6;
      (*pcVar1)(local_a0,lVar16);
      _Var11.unknown = pcVar6;
      (**(code **)(lVar14 + 0x58))();
      iVar3 = (int)DVar8.unknown;
      if (iVar3 == local_b4) {
        uVar17 = 2;
      }
      else if (iVar3 == local_d4) {
        uVar17 = 4;
      }
      else if (iVar3 == local_d8) {
        uVar17 = 8;
      }
      else if (iVar3 == local_dc) {
        uVar17 = 0x10;
      }
      else if (iVar3 == local_e0) {
        uVar17 = 0x20;
      }
      else if (iVar3 == local_ec) {
        uVar17 = 0x40;
      }
      else if (iVar3 == local_f0) {
        uVar17 = 0x80;
      }
      else if (iVar3 == local_f4) {
        uVar17 = 0x200;
      }
      else if (iVar3 == local_f8) {
        uVar17 = 0x400;
      }
      else if (iVar3 == local_fc) {
        uVar17 = 0x800;
      }
      else if (iVar3 == local_100) {
        uVar17 = 0x1000;
      }
      else if (iVar3 == local_104) {
        uVar17 = 0x2000;
      }
      else if (iVar3 == local_108) {
        uVar17 = 0x4000;
      }
      else if (iVar3 == local_10c) {
        uVar17 = 0x8000;
      }
      else if (iVar3 == local_110) {
        uVar17 = 0x100000;
      }
      else {
        if (iVar3 != local_114) {
          local_88.unknown = (undefined *)0x0;
          _Stack_80 = 0xe000000000000000;
          Swift::_StringGuts::grow(0x13,_Var11);
          SVar19.bridgeObject = (void *)0x80000001005c3ba0;
          SVar19.str = (char *)0xd000000000000011;
          SVar21.bridgeObject = param_5;
          SVar21.str = pcVar12;
          Swift::String::append(SVar19,SVar21);
          Swift::__print_unlocked
                    (lVar16,&local_88,pcVar6,
                     PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                     PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                    );
          line = _Stack_80;
          DVar8.unknown = local_88.unknown;
          *(undefined4 *)(lVar16 + -8) = 0;
          *(undefined8 *)(lVar16 + -0x10) = 0xe7;
          SVar20.bridgeObject = (void *)0x2;
          SVar20.str = (char *)0xb;
          Swift::_assertionFailure
                    ((StaticString)0x1005a93e0,SVar20,(StaticString)DVar8.unknown,line,0x5c3ba0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c16a4);
          (*pcVar1)();
        }
        uVar17 = 0x200000;
      }
      pNVar9 = Foundation::Date::_bridgeToObjectiveC(DVar8);
      local_88.unknown = (undefined *)0x0;
      param_5 = &local_88;
      IVar10 = _objc_msgSend((ID)local_90,"rangeOfUnit:startDate:interval:forDate:",uVar17,param_5,
                             &local_78,pNVar9);
      if (((int)IVar10 == 0) || (local_88.unknown == (undefined *)0x0)) {
        FUN_100009368(param_1,lVar15,FUN_1004c74cc);
      }
      else {
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(local_88);
        lVar14 = local_d0;
        FUN_100009368(param_1 + local_98,lVar15 + *(int *)(local_d0 + 0x14),FUN_1004cc158);
        *(undefined8 *)(lVar15 + *(int *)(lVar14 + 0x18)) = 0;
      }
      lVar14 = local_b0;
      (**(code **)(local_b0 + 8))(lVar16,pcVar6);
      FUN_100014e90(param_1,FUN_1004c74cc);
      FUN_1004b3e30(lVar15,param_1);
      lVar18 = lVar18 + local_c0;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    _swift_bridgeObjectRelease(local_e8);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

