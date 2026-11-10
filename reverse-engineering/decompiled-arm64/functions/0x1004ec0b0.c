// rea decompile_all
// name: FUN_1004ec0b0
// address: 0x1004ec0b0
// body: available
// range: 0x1004ec0b0-0x1004ec38b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004ec0b0(void)

{
  long lVar1;
  StaticString file;
  __uint64 line;
  code *pcVar2;
  Component CVar3;
  int iVar4;
  undefined7 extraout_var;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  void *in_x3;
  long extraout_x8;
  long lVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  StaticString local_40;
  __uint64 _Stack_38;
  _StringGuts _Var5;
  
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  _Var5.unknown = (undefined *)CONCAT71(extraout_var,CVar3.value);
  lVar9 = *(long *)(_Var5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = (long)&local_40 + lVar1;
  pcVar8 = _Var5.unknown;
  (**(code **)(lVar9 + 0x10))(lVar6);
  (**(code **)(lVar9 + 0x58))();
  iVar4 = (int)lVar6;
  if (iVar4 == *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
     ) {
    uVar7 = 2;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
          ) {
    uVar7 = 4;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
          ) {
    uVar7 = 8;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
          ) {
    uVar7 = 0x10;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
          ) {
    uVar7 = 0x20;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
          ) {
    uVar7 = 0x40;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
          ) {
    uVar7 = 0x80;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
          ) {
    uVar7 = 0x200;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
          ) {
    uVar7 = 0x400;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
          ) {
    uVar7 = 0x800;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
          ) {
    uVar7 = 0x1000;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
          ) {
    uVar7 = 0x2000;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
          ) {
    uVar7 = 0x4000;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
          ) {
    uVar7 = 0x8000;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
          ) {
    uVar7 = 0x100000;
  }
  else {
    if (iVar4 != *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
       ) {
      local_40.unknown = (undefined *)0x0;
      _Stack_38 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x13,_Var5);
      SVar10.bridgeObject = (void *)0x80000001005c3ba0;
      SVar10.str = (char *)0xd000000000000011;
      SVar12.bridgeObject = in_x3;
      SVar12.str = pcVar8;
      Swift::String::append(SVar10,SVar12);
      Swift::__print_unlocked();
      line = _Stack_38;
      file.unknown = local_40.unknown;
      *(undefined4 *)((long)auStack_48 + lVar1) = 0;
      *(undefined8 *)((long)&uStack_50 + lVar1) = 0xe7;
      SVar11.bridgeObject = (void *)0x2;
      SVar11.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar11,file,line,0x5c3ba0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ec38c);
      (*pcVar2)();
    }
    uVar7 = 0x200000;
  }
  return uVar7;
}

