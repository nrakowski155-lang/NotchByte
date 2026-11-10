// rea decompile_all
// name: FUN_1004e6ee8
// address: 0x1004e6ee8
// body: available
// range: 0x1004e6ee8-0x1004e74c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e6ee8(DateComponents *param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  Calendar CVar4;
  TimeZone TVar5;
  DateComponents DVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  DateComponents DVar11;
  long lVar12;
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
  lVar12 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar4.unknown + -8) + 0x38))(lVar12,1,1,CVar4.unknown);
  TVar5 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar5.unknown + -8) + 0x38))(puVar7,1,1,TVar5.unknown);
  *(undefined1 *)(lVar12 + -8) = 1;
  *(undefined8 *)(lVar12 + -0x10) = 0;
  *(undefined1 *)(lVar12 + -0x18) = 1;
  *(undefined8 *)(lVar12 + -0x20) = 0;
  *(undefined1 *)(lVar12 + -0x28) = 1;
  *(undefined8 *)(lVar12 + -0x30) = 0;
  *(undefined1 *)(lVar12 + -0x38) = 1;
  *(undefined8 *)(lVar12 + -0x40) = 0;
  *(undefined1 *)(lVar12 + -0x48) = 1;
  *(undefined8 *)(lVar12 + -0x50) = 0;
  *(undefined1 *)(lVar12 + -0x58) = 1;
  *(undefined8 *)(lVar12 + -0x60) = 0;
  *(undefined1 *)(lVar12 + -0x68) = 1;
  *(undefined8 *)(lVar12 + -0x70) = 0;
  *(undefined1 *)(lVar12 + -0x78) = 1;
  *(undefined8 *)(lVar12 + -0x80) = 0;
  *(undefined1 *)(lVar12 + -0x88) = 1;
  *(undefined8 *)(lVar12 + -0x90) = 0;
  *(undefined1 *)(lVar12 + -0x98) = 1;
  *(undefined8 *)(lVar12 + -0xa0) = 0;
  *(undefined1 *)(lVar12 + -0xa8) = 1;
  *(undefined8 *)(lVar12 + -0xb0) = 0;
  DVar6 = Foundation::DateComponents::_init();
  Foundation::DateComponents::_get_era(DVar6);
  DVar11.unknown = DVar6.unknown;
  puVar8 = puVar7;
  Foundation::DateComponents::_get_era(DVar6);
  if (((ulong)puVar7 & 1) == 0) {
    if (((ulong)puVar8 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e7084:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e7490);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if (((ulong)puVar8 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e7084;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_era(param_1);
  Foundation::DateComponents::_get_year(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_year(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
LAB_1004e70d0:
    bVar2 = SCARRY8((long)DVar11.unknown,(long)DVar6.unknown);
    DVar6.unknown = DVar11.unknown + DVar6.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e7494);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar11.unknown = (undefined *)0x0;
      goto LAB_1004e70d0;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_year(param_1);
  Foundation::DateComponents::_get_month(DVar6);
  DVar11.unknown = DVar6.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_month(DVar6);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e711c:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e7498);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e711c;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_month(param_1);
  Foundation::DateComponents::_get_day(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_day(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
LAB_1004e7168:
    bVar2 = SCARRY8((long)DVar11.unknown,(long)DVar6.unknown);
    DVar6.unknown = DVar11.unknown + DVar6.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e749c);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar11.unknown = (undefined *)0x0;
      goto LAB_1004e7168;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_day(param_1);
  Foundation::DateComponents::_get_hour(DVar6);
  DVar11.unknown = DVar6.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_hour(DVar6);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e71b4:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74a0);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e71b4;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_hour(param_1);
  Foundation::DateComponents::_get_minute(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_minute(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
LAB_1004e7200:
    bVar2 = SCARRY8((long)DVar11.unknown,(long)DVar6.unknown);
    DVar6.unknown = DVar11.unknown + DVar6.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74a4);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar11.unknown = (undefined *)0x0;
      goto LAB_1004e7200;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_minute(param_1);
  Foundation::DateComponents::_get_second(DVar6);
  DVar11.unknown = DVar6.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_second(DVar6);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e724c:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74a8);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e724c;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_second(param_1);
  Foundation::DateComponents::_get_nanosecond(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_nanosecond(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
LAB_1004e7298:
    bVar2 = SCARRY8((long)DVar11.unknown,(long)DVar6.unknown);
    DVar6.unknown = DVar11.unknown + DVar6.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74ac);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar11.unknown = (undefined *)0x0;
      goto LAB_1004e7298;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_nanosecond(param_1);
  Foundation::DateComponents::_get_weekday(DVar6);
  DVar11.unknown = DVar6.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_weekday(DVar6);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e72e4:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74b0);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e72e4;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_weekday(param_1);
  Foundation::DateComponents::_get_weekdayOrdinal(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_weekdayOrdinal(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
LAB_1004e7330:
    bVar2 = SCARRY8((long)DVar11.unknown,(long)DVar6.unknown);
    DVar6.unknown = DVar11.unknown + DVar6.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74b4);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar11.unknown = (undefined *)0x0;
      goto LAB_1004e7330;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_weekdayOrdinal(param_1);
  Foundation::DateComponents::_get_quarter(DVar6);
  DVar11.unknown = DVar6.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_quarter(DVar6);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e737c:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74b8);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e737c;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_quarter(param_1);
  Foundation::DateComponents::_get_weekOfMonth(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_weekOfMonth(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
LAB_1004e73c8:
    bVar2 = SCARRY8((long)DVar11.unknown,(long)DVar6.unknown);
    DVar6.unknown = DVar11.unknown + DVar6.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74bc);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar11.unknown = (undefined *)0x0;
      goto LAB_1004e73c8;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_weekOfMonth(param_1);
  Foundation::DateComponents::_get_weekOfYear(DVar6);
  DVar11.unknown = DVar6.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_weekOfYear(DVar6);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar11.unknown = (undefined *)0x0;
    }
LAB_1004e7414:
    bVar2 = SCARRY8((long)DVar6.unknown,(long)DVar11.unknown);
    DVar11.unknown = DVar6.unknown + DVar11.unknown;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74c0);
      (*pcVar1)();
    }
    uVar9 = 0;
  }
  else {
    if ((uVar10 & 1) == 0) {
      DVar6.unknown = (undefined *)0x0;
      goto LAB_1004e7414;
    }
    uVar9 = 1;
  }
  Foundation::DateComponents::_set_weekOfYear(param_1);
  Foundation::DateComponents::_get_yearForWeekOfYear(DVar11);
  DVar6.unknown = DVar11.unknown;
  uVar10 = uVar9;
  Foundation::DateComponents::_get_yearForWeekOfYear(DVar11);
  if ((uVar9 & 1) == 0) {
    if ((uVar10 & 1) != 0) {
      DVar6.unknown = (undefined *)0x0;
    }
  }
  else {
    if ((uVar10 & 1) != 0) goto LAB_1004e746c;
    DVar11.unknown = (undefined *)0x0;
  }
  if (SCARRY8((long)DVar11.unknown,(long)DVar6.unknown)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004e74c4);
    (*pcVar1)();
  }
LAB_1004e746c:
  Foundation::DateComponents::_set_yearForWeekOfYear(param_1);
  return;
}

