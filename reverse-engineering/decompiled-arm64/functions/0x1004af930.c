// rea decompile_all
// name: FUN_1004af930
// address: 0x1004af930
// body: available
// range: 0x1004af930-0x1004b0197 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004b00f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1004af930(undefined8 param_1,long param_2)

{
  StaticString file;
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
  Date DVar9;
  _StringGuts _Var10;
  char *pcVar11;
  void *pvVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  code *pcVar21;
  char *pcVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  undefined8 uStack_1a0;
  undefined4 auStack_198 [2];
  undefined8 uStack_190;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  long local_160;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  Date local_148;
  int local_13c;
  code *local_138;
  long local_130;
  long local_128;
  code *local_120;
  long local_118;
  undefined8 local_110;
  undefined *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  char *local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  StaticString local_b0;
  __uint64 _Stack_a8;
  undefined8 local_a0 [4];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar3 = 0;
  FUN_1004cc158();
  local_e8 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar20 = (long)&uStack_190 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_f0 = lVar20;
  FUN_1004c74cc();
  local_d0 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar20 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar13 = (undefined *)((lVar20 - extraout_x12) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_148.unknown = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = (long)puVar13 - extraout_x12_00;
  local_100 = lVar3;
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_e0 = (char *)CONCAT71(extraout_var,CVar1.value);
  lVar15 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar13 = (undefined *)(lVar3 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_108 = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)puVar13 - extraout_x12_01;
  pcVar21 = *(code **)(lVar16 + 0x10);
  local_f8 = lVar16;
  (*pcVar21)(param_1);
  lVar3 = *(long *)(param_2 + 0x10);
  if (lVar3 != 0) {
    lVar16 = param_2 + ((ulong)*(byte *)(lVar15 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar15 + 0x50) ^ 0xffffffffffffffff));
    local_130 = *(long *)(lVar15 + 0x48);
    pcVar14 = *(code **)(lVar15 + 0x10);
    local_13c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
    ;
    local_14c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
    ;
    local_150 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
    ;
    local_154 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
    ;
    local_158 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
    ;
    local_164 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
    ;
    local_168 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
    ;
    local_16c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
    ;
    local_170 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
    ;
    local_174 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
    ;
    local_178 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
    ;
    local_17c = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
    ;
    local_180 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
    ;
    local_184 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
    ;
    local_188 = *(int *)
                 PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
    ;
    uStack_190._4_4_ =
         *(int *)
          PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
    ;
    local_160 = param_2;
    local_128 = lVar20 - extraout_x12;
    local_b8 = lVar15;
    _swift_bridgeObjectRetain();
    lVar15 = lVar18;
    pcVar22 = local_e0;
    local_138 = pcVar14;
    local_120 = pcVar21;
    local_118 = lVar18;
    local_110 = param_1;
    do {
      pcVar14 = local_138;
      local_c8 = lVar3;
      local_c0 = lVar16;
      (*local_138)(lVar15,lVar16,pcVar22);
      (*pcVar21)(lVar20,param_1,DVar4.unknown);
      if (DAT_10077a4f8 != -1) {
        _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
      }
      lVar16 = local_e8;
      FUN_100009074(local_e8,&DAT_1007844a8);
      pvVar12 = (void *)0x0;
      _swift_beginAccess();
      lVar3 = local_d0;
      lVar17 = (long)*(int *)(local_d0 + 0x14);
      FUN_100009368(lVar16,lVar20 + lVar17,FUN_1004cc158);
      *(undefined8 *)(lVar20 + *(int *)(lVar3 + 0x18)) = 0;
      lVar3 = local_f0;
      local_a0[0] = 0;
      CVar5.unknown = (undefined *)(lVar20 + lVar17);
      local_d8 = lVar17;
      FUN_100009368(CVar5.unknown,local_f0,FUN_1004cc158);
      self = Foundation::Calendar::_bridgeToObjectiveC(CVar5);
      CVar5 = Foundation::Calendar::typeMetadataAccessor();
      (**(code **)(*(long *)(CVar5.unknown + -8) + 8))(lVar3,CVar5.unknown);
      DVar6.unknown = local_108;
      pcVar11 = pcVar22;
      (*pcVar14)(local_108,lVar15);
      _Var10.unknown = pcVar22;
      (**(code **)(local_b8 + 0x58))();
      lVar3 = local_c8;
      iVar2 = (int)DVar6.unknown;
      if (iVar2 == local_13c) {
        uVar19 = 2;
      }
      else if (iVar2 == local_14c) {
        uVar19 = 4;
      }
      else if (iVar2 == local_150) {
        uVar19 = 8;
      }
      else if (iVar2 == local_154) {
        uVar19 = 0x10;
      }
      else if (iVar2 == local_158) {
        uVar19 = 0x20;
      }
      else if (iVar2 == local_164) {
        uVar19 = 0x40;
      }
      else if (iVar2 == local_168) {
        uVar19 = 0x80;
      }
      else if (iVar2 == local_16c) {
        uVar19 = 0x200;
      }
      else if (iVar2 == local_170) {
        uVar19 = 0x400;
      }
      else if (iVar2 == local_174) {
        uVar19 = 0x800;
      }
      else if (iVar2 == local_178) {
        uVar19 = 0x1000;
      }
      else if (iVar2 == local_17c) {
        uVar19 = 0x2000;
      }
      else if (iVar2 == local_180) {
        uVar19 = 0x4000;
      }
      else if (iVar2 == local_184) {
        uVar19 = 0x8000;
      }
      else if (iVar2 == local_188) {
        uVar19 = 0x100000;
      }
      else {
        if (iVar2 != uStack_190._4_4_) {
          local_b0.unknown = (undefined *)0x0;
          _Stack_a8 = 0xe000000000000000;
          Swift::_StringGuts::grow(0x13,_Var10);
          SVar23.bridgeObject = (void *)0x80000001005c3ba0;
          SVar23.str = (char *)0xd000000000000011;
          SVar25.bridgeObject = pvVar12;
          SVar25.str = pcVar11;
          Swift::String::append(SVar23,SVar25);
          Swift::__print_unlocked
                    (local_118,&local_b0,pcVar22,
                     PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                     PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                    );
          line = _Stack_a8;
          file.unknown = local_b0.unknown;
          *(undefined4 *)(lVar18 + -8) = 0;
          *(undefined8 *)(lVar18 + -0x10) = 0xe7;
          SVar24.bridgeObject = (void *)0x2;
          SVar24.str = (char *)0xb;
          Swift::_assertionFailure((StaticString)0x1005a93e0,SVar24,file,line,0x5c3ba0);
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1004b0198);
          (*pcVar21)();
        }
        uVar19 = 0x200000;
      }
      pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
      local_b0.unknown = (undefined *)0x0;
      IVar8 = _objc_msgSend((ID)self,"rangeOfUnit:startDate:interval:forDate:",uVar19,&local_b0,
                            local_a0,pNVar7);
      lVar15 = local_128;
      if (((int)IVar8 == 0) || (local_b0.unknown == (undefined *)0x0)) {
        FUN_100009368(lVar20,local_128,FUN_1004c74cc);
      }
      else {
        DVar9.unknown =
             (undefined *)_objc_msgSend(local_b0.unknown,"dateByAddingTimeInterval:",local_a0[0]);
        DVar6.unknown = local_148.unknown;
        Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar9);
        Foundation::Date::init(-0.001,DVar6);
        lVar16 = local_d0;
        FUN_100009368(lVar20 + local_d8,lVar15 + *(int *)(local_d0 + 0x14),FUN_1004cc158);
        *(undefined8 *)(lVar15 + *(int *)(lVar16 + 0x18)) = 0;
      }
      param_1 = local_110;
      FUN_1004ad198(lVar20);
      lVar16 = local_100;
      pcVar21 = local_120;
      (*local_120)(local_100,lVar15,DVar4.unknown);
      FUN_1004ad198(lVar15);
      pcVar22 = local_e0;
      lVar15 = local_118;
      (**(code **)(local_b8 + 8))(local_118,local_e0);
      lVar17 = local_f8;
      (**(code **)(local_f8 + 8))(param_1,DVar4.unknown);
      (**(code **)(lVar17 + 0x20))(param_1,lVar16,DVar4.unknown);
      lVar16 = local_c0 + local_130;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    _swift_bridgeObjectRelease(local_160);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

