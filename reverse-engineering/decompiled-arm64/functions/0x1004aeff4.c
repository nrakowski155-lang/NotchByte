// rea decompile_all
// name: FUN_1004aeff4
// address: 0x1004aeff4
// body: available
// range: 0x1004aeff4-0x1004af7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004af71c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004aeff4(undefined8 param_1,long param_2)

{
  __uint64 line;
  Component CVar1;
  int iVar2;
  long lVar3;
  Date DVar4;
  undefined7 extraout_var;
  NSCalendar *self;
  Calendar CVar5;
  Date DVar6;
  NSDate *pNVar7;
  ID IVar8;
  _StringGuts _Var9;
  char *pcVar10;
  void *pvVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar12;
  long extraout_x12;
  long extraout_x12_00;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  code *pcVar18;
  long lVar19;
  char *pcVar20;
  long lVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  undefined8 uStack_190;
  undefined4 auStack_188 [2];
  undefined8 uStack_180;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  long local_148;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  code *local_130;
  long local_128;
  int local_11c;
  long local_118;
  code *local_110;
  long local_108;
  undefined8 local_100;
  undefined *local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  char *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  Date local_a0;
  __uint64 _Stack_98;
  undefined8 local_90 [4];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar3 = 0;
  FUN_1004cc158();
  local_d8 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar19 = (long)&uStack_180 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_e0 = lVar19;
  FUN_1004c74cc();
  local_c0 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar19 = lVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar3 = (lVar19 - extraout_x12) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar3;
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_d0 = (char *)CONCAT71(extraout_var,CVar1.value);
  lVar13 = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar12 = (undefined *)(lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_f8 = puVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = (long)puVar12 - extraout_x12_00;
  pcVar18 = *(code **)(lVar15 + 0x10);
  local_e8 = lVar15;
  (*pcVar18)(param_1);
  lVar3 = *(long *)(param_2 + 0x10);
  if (lVar3 != 0) {
    lVar15 = param_2 + ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff));
    local_11c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    local_134 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
    ;
    local_138 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
    ;
    local_13c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    local_140 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
    ;
    local_14c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
    ;
    local_150 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
    ;
    local_154 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
    ;
    local_158 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
    ;
    local_15c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
    ;
    local_160 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
    ;
    local_164 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
    ;
    local_168 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
    ;
    local_16c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    local_170 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
    ;
    local_174 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
    ;
    local_128 = *(long *)(lVar13 + 0x48);
    pcVar14 = *(code **)(lVar13 + 0x10);
    local_148 = param_2;
    local_118 = lVar19 - extraout_x12;
    local_a8 = lVar13;
    _swift_bridgeObjectRetain();
    pcVar20 = local_d0;
    lVar13 = lVar21;
    local_130 = pcVar14;
    local_110 = pcVar18;
    local_108 = lVar21;
    local_100 = param_1;
    do {
      pcVar14 = local_130;
      local_b8 = lVar15;
      local_b0 = lVar3;
      (*local_130)(lVar13,lVar15,pcVar20);
      (*pcVar18)(lVar19,param_1,DVar4.unknown);
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      lVar15 = local_d8;
      FUN_100009074(local_d8,&DAT_1007844a8);
      pvVar11 = (void *)0x0;
      _swift_beginAccess();
      lVar3 = local_c0;
      lVar16 = (long)*(int *)(local_c0 + 0x14);
      FUN_100009368(lVar15,lVar19 + lVar16,FUN_1004cc158);
      *(undefined8 *)(lVar19 + *(int *)(lVar3 + 0x18)) = 0;
      lVar3 = local_e0;
      local_90[0] = 0;
      CVar5.unknown = (undefined *)(lVar19 + lVar16);
      local_c8 = lVar16;
      FUN_100009368(CVar5.unknown,local_e0,FUN_1004cc158);
      self = Foundation::Calendar::_bridgeToObjectiveC(CVar5);
      CVar5 = Foundation::Calendar::typeMetadataAccessor();
      (**(code **)(*(long *)(CVar5.unknown + -8) + 8))(lVar3,CVar5.unknown);
      DVar6.unknown = local_f8;
      pcVar10 = pcVar20;
      (*pcVar14)(local_f8,lVar13);
      _Var9.unknown = pcVar20;
      (**(code **)(local_a8 + 0x58))();
      lVar3 = local_b0;
      iVar2 = (int)DVar6.unknown;
      if (iVar2 == local_11c) {
        uVar17 = 2;
      }
      else if (iVar2 == local_134) {
        uVar17 = 4;
      }
      else if (iVar2 == local_138) {
        uVar17 = 8;
      }
      else if (iVar2 == local_13c) {
        uVar17 = 0x10;
      }
      else if (iVar2 == local_140) {
        uVar17 = 0x20;
      }
      else if (iVar2 == local_14c) {
        uVar17 = 0x40;
      }
      else if (iVar2 == local_150) {
        uVar17 = 0x80;
      }
      else if (iVar2 == local_154) {
        uVar17 = 0x200;
      }
      else if (iVar2 == local_158) {
        uVar17 = 0x400;
      }
      else if (iVar2 == local_15c) {
        uVar17 = 0x800;
      }
      else if (iVar2 == local_160) {
        uVar17 = 0x1000;
      }
      else if (iVar2 == local_164) {
        uVar17 = 0x2000;
      }
      else if (iVar2 == local_168) {
        uVar17 = 0x4000;
      }
      else if (iVar2 == local_16c) {
        uVar17 = 0x8000;
      }
      else if (iVar2 == local_170) {
        uVar17 = 0x100000;
      }
      else {
        if (iVar2 != local_174) {
          local_a0.unknown = (undefined *)0x0;
          _Stack_98 = 0xe000000000000000;
          Swift::_StringGuts::grow(0x13,_Var9);
          SVar22.bridgeObject = (void *)0x80000001005c3ba0;
          SVar22.str = (char *)0xd000000000000011;
          SVar24.bridgeObject = pvVar11;
          SVar24.str = pcVar10;
          Swift::String::append(SVar22,SVar24);
          Swift::__print_unlocked
                    (local_108,&local_a0,pcVar20,
                     PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                     PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                    );
          line = _Stack_98;
          DVar4.unknown = local_a0.unknown;
          *(undefined4 *)(lVar21 + -8) = 0;
          *(undefined8 *)(lVar21 + -0x10) = 0xe7;
          SVar23.bridgeObject = (void *)0x2;
          SVar23.str = (char *)0xb;
          Swift::_assertionFailure
                    ((StaticString)0x1005a93e0,SVar23,(StaticString)DVar4.unknown,line,0x5c3ba0);
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x1004af7b8);
          (*pcVar18)();
        }
        uVar17 = 0x200000;
      }
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
      local_a0.unknown = (undefined *)0x0;
      IVar8 = _objc_msgSend((ID)self,"rangeOfUnit:startDate:interval:forDate:",uVar17,&local_a0,
                            local_90,pNVar7);
      lVar13 = local_118;
      if (((int)IVar8 == 0) || (local_a0.unknown == (undefined *)0x0)) {
        FUN_100009368(lVar19,local_118,FUN_1004c74cc);
      }
      else {
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(local_a0);
        lVar15 = local_c0;
        FUN_100009368(lVar19 + local_c8,lVar13 + *(int *)(local_c0 + 0x14),FUN_1004cc158);
        *(undefined8 *)(lVar13 + *(int *)(lVar15 + 0x18)) = 0;
      }
      lVar16 = local_a8;
      FUN_1004ad198(lVar19);
      lVar15 = local_f0;
      pcVar18 = local_110;
      (*local_110)(local_f0,lVar13,DVar4.unknown);
      FUN_1004ad198(lVar13);
      pcVar20 = local_d0;
      lVar13 = local_108;
      (**(code **)(lVar16 + 8))(local_108,local_d0);
      lVar16 = local_e8;
      param_1 = local_100;
      (**(code **)(local_e8 + 8))(local_100,DVar4.unknown);
      (**(code **)(lVar16 + 0x20))(param_1,lVar15,DVar4.unknown);
      lVar15 = local_b8 + local_128;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    _swift_bridgeObjectRelease(local_148);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

