// rea decompile_all
// name: FUN_1004e5e58
// address: 0x1004e5e58
// body: available
// range: 0x1004e5e58-0x1004e61c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e5e58(DateComponents *param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  Calendar CVar4;
  TimeZone TVar5;
  DateComponents DVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  
  puVar3 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar7 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar9 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar4.unknown + -8) + 0x38))(lVar9,1,1,CVar4.unknown);
  TVar5 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar5.unknown + -8) + 0x38))(puVar7,1,1,TVar5.unknown);
  *(undefined1 *)(lVar9 + -8) = 1;
  *(undefined8 *)(lVar9 + -0x10) = 0;
  *(undefined1 *)(lVar9 + -0x18) = 1;
  *(undefined8 *)(lVar9 + -0x20) = 0;
  *(undefined1 *)(lVar9 + -0x28) = 1;
  *(undefined8 *)(lVar9 + -0x30) = 0;
  *(undefined1 *)(lVar9 + -0x38) = 1;
  *(undefined8 *)(lVar9 + -0x40) = 0;
  *(undefined1 *)(lVar9 + -0x48) = 1;
  *(undefined8 *)(lVar9 + -0x50) = 0;
  *(undefined1 *)(lVar9 + -0x58) = 1;
  *(undefined8 *)(lVar9 + -0x60) = 0;
  *(undefined1 *)(lVar9 + -0x68) = 1;
  *(undefined8 *)(lVar9 + -0x70) = 0;
  *(undefined1 *)(lVar9 + -0x78) = 1;
  *(undefined8 *)(lVar9 + -0x80) = 0;
  *(undefined1 *)(lVar9 + -0x88) = 1;
  *(undefined8 *)(lVar9 + -0x90) = 0;
  *(undefined1 *)(lVar9 + -0x98) = 1;
  *(undefined8 *)(lVar9 + -0xa0) = 0;
  *(undefined1 *)(lVar9 + -0xa8) = 1;
  *(undefined8 *)(lVar9 + -0xb0) = 0;
  DVar6 = Foundation::DateComponents::_init();
  Foundation::DateComponents::_get_era(DVar6);
  if ((((ulong)puVar7 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6194);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)puVar7 & 1);
  Foundation::DateComponents::_set_era(param_1);
  Foundation::DateComponents::_get_year(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e6198);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_year(param_1);
  Foundation::DateComponents::_get_month(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e619c);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_month(param_1);
  Foundation::DateComponents::_get_day(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61a0);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_day(param_1);
  Foundation::DateComponents::_get_hour(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61a4);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_hour(param_1);
  Foundation::DateComponents::_get_minute(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61a8);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_minute(param_1);
  Foundation::DateComponents::_get_second(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61ac);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_second(param_1);
  Foundation::DateComponents::_get_nanosecond(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61b0);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_nanosecond(param_1);
  Foundation::DateComponents::_get_weekday(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61b4);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_weekday(param_1);
  Foundation::DateComponents::_get_weekdayOrdinal(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61b8);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_weekdayOrdinal(param_1);
  Foundation::DateComponents::_get_quarter(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61bc);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_quarter(param_1);
  Foundation::DateComponents::_get_weekOfMonth(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61c0);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_weekOfMonth(param_1);
  Foundation::DateComponents::_get_weekOfYear(DVar6);
  if (((uVar8 & 1) == 0) &&
     (bVar2 = SBORROW8(0,(long)DVar6.unknown), DVar6.unknown = -DVar6.unknown, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61c4);
    (*pcVar1)();
  }
  uVar8 = (ulong)((uint)uVar8 & 1);
  Foundation::DateComponents::_set_weekOfYear(param_1);
  Foundation::DateComponents::_get_yearForWeekOfYear(DVar6);
  if (((uVar8 & 1) == 0) && (SBORROW8(0,(long)DVar6.unknown))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e61c8);
    (*pcVar1)();
  }
  Foundation::DateComponents::_set_yearForWeekOfYear(param_1);
  return;
}

