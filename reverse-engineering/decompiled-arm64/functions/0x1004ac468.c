// rea decompile_all
// name: FUN_1004ac468
// address: 0x1004ac468
// body: available
// range: 0x1004ac468-0x1004ac6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ac468(undefined8 param_1)

{
  Component CVar1;
  int iVar2;
  undefined7 extraout_var;
  DateComponents DVar4;
  long extraout_x8;
  undefined1 *puVar5;
  long lVar6;
  long lVar3;
  
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar1.value);
  lVar6 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar5 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar6 + 0x10))(puVar5,param_1,lVar3);
  DVar4.unknown = puVar5;
  (**(code **)(lVar6 + 0x58))(puVar5,lVar3);
  iVar2 = (int)DVar4.unknown;
  if (iVar2 == *(int *)
                PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
     ) {
    Foundation::DateComponents::_get_era(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
          ) {
    Foundation::DateComponents::_get_year(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
          ) {
    Foundation::DateComponents::_get_month(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
          ) {
    Foundation::DateComponents::_get_day(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
          ) {
    Foundation::DateComponents::_get_hour(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
          ) {
    Foundation::DateComponents::_get_minute(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
          ) {
    Foundation::DateComponents::_get_second(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
          ) {
    Foundation::DateComponents::_get_weekday(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
          ) {
    Foundation::DateComponents::_get_weekdayOrdinal(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
          ) {
    Foundation::DateComponents::_get_quarter(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
          ) {
    Foundation::DateComponents::_get_weekOfMonth(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
          ) {
    Foundation::DateComponents::_get_weekOfYear(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
          ) {
    Foundation::DateComponents::_get_yearForWeekOfYear(DVar4);
  }
  else if (iVar2 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
          ) {
    Foundation::DateComponents::_get_nanosecond(DVar4);
  }
  else if ((iVar2 != *(int *)
                      PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
           ) && (iVar2 != *(int *)
                           PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
                )) {
    (**(code **)(lVar6 + 8))(puVar5,lVar3);
  }
  return;
}

