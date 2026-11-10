// rea decompile_all
// name: FUN_1004e83d0
// address: 0x1004e83d0
// body: available
// range: 0x1004e83d0-0x1004e864b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004e83d0(void)

{
  undefined *puVar1;
  Component CVar2;
  undefined *puVar3;
  undefined7 extraout_var;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar4;
  
  puVar3 = &DAT_10077a780;
  FUN_1001be828();
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar2.value);
  lVar9 = *(long *)(lVar4 + -8);
  lVar8 = *(long *)(lVar9 + 0x48);
  uVar6 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar7 = uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff);
  _swift_allocObject(puVar3,uVar7 + lVar8 * 0x10,uVar6 | 7);
  *(undefined8 *)(puVar3 + 0x18) = 0x20;
  *(undefined8 *)(puVar3 + 0x10) = 0x10;
  puVar1 = puVar3 + uVar7;
  pcVar10 = *(code **)(lVar9 + 0x68);
  (*pcVar10)(puVar1,*(undefined4 *)
                     PTR___enum_case_for_Foundation_Calendar_Component_era_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb78
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_year_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb88
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 2,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_month_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb90
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 3,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_day_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb70
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 4,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_hour_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb80
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 5,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 6,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_second_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba0
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 7,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_weekday_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb0
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 8,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_weekdayOrdinal_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb60
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 9,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_quarter_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdba8
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 10,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_weekOfMonth_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb58
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 0xb,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_weekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb50
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 0xc,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_yearForWeekOfYear_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb68
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 0xd,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_nanosecond_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb48
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 0xe,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_calendar_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbb8
             ,lVar4);
  (*pcVar10)(puVar1 + lVar8 * 0xf,
             *(undefined4 *)
              PTR___enum_case_for_Foundation_Calendar_Component_timeZone_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdbc0
             ,lVar4);
  puVar5 = puVar3;
  FUN_1004ad9d0(puVar3);
  _swift_setDeallocating(puVar3);
  _swift_arrayDestroy(puVar1,0x10,lVar4);
  _swift_deallocClassInstance(puVar3,0x20,7);
  return puVar5;
}

