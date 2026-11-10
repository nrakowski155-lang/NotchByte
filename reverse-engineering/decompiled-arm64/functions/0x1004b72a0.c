// rea decompile_all
// name: FUN_1004b72a0
// address: 0x1004b72a0
// body: available
// range: 0x1004b72a0-0x1004b79af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1004b72a0(void)

{
  int iVar1;
  Identifier IVar2;
  DateComponents DVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  Date DVar6;
  Set<Component> SVar7;
  Calendar CVar8;
  DateComponents DVar9;
  DateComponents DVar10;
  Calendar CVar11;
  code *pcVar12;
  code *pcVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  code *pcVar15;
  Date from;
  long lVar16;
  long lVar17;
  DateComponents DVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined *local_150 [3];
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  code *local_110;
  undefined *local_108;
  undefined2 local_100 [12];
  undefined *local_e8;
  undefined **ppuStack_e0;
  undefined2 local_d8 [12];
  undefined *local_c0;
  undefined **ppuStack_b8;
  undefined1 auStack_b0 [24];
  long local_98;
  undefined **ppuStack_90;
  
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  local_108 = *(undefined **)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_108 + 0x40));
  lVar14 = (long)local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_130 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12;
  local_128 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_00;
  local_120 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_01;
  local_118 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar14 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar16 - extraout_x12_04;
  lVar4 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  from.unknown = (undefined *)(lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar5 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  DVar18.unknown = from.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)DVar18.unknown - extraout_x12_05;
  IVar2 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  ppuStack_90 = &PTR_PTR_10073f7a0;
  local_98 = CONCAT71(extraout_var,IVar2.value);
  FUN_10003c408(auStack_b0);
  (**(code **)(*(long *)(CONCAT71(extraout_var,IVar2.value) + -8) + 0x68))();
  local_c0 = &DAT_10073fd90;
  ppuStack_b8 = &PTR_PTR_10073fd00;
  local_d8[0] = 0x179;
  local_e8 = &DAT_10073fad8;
  ppuStack_e0 = &PTR_PTR_10073fa48;
  local_100[0] = 0x85;
  FUN_1004ca46c(lVar5,auStack_b0,local_d8,local_100);
  DVar6 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar6.unknown + -8) + 0x10))(from.unknown);
  iVar1 = *(int *)(lVar4 + 0x14);
  pcVar15 = FUN_1004cc158;
  local_138 = lVar5;
  FUN_100009368(lVar5,from.unknown + iVar1,FUN_1004cc158);
  *(undefined8 *)(from.unknown + *(int *)(lVar4 + 0x18)) = 0;
  SVar7.unknown = from.unknown + iVar1;
  FUN_100009368(SVar7.unknown,DVar18.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar15);
  _swift_bridgeObjectRelease(SVar7.unknown);
  CVar8 = Foundation::Calendar::typeMetadataAccessor();
  local_110 = *(code **)(*(long *)(CVar8.unknown + -8) + 8);
  DVar9.unknown = DVar18.unknown;
  CVar11 = CVar8;
  (*local_110)();
  Foundation::DateComponents::_get_year(DVar9);
  pcVar15 = *(code **)((long)local_108 + 8);
  local_150[2] = DVar9.unknown;
  local_108 = DVar3.unknown;
  (*pcVar15)(lVar17,DVar3.unknown);
  if (((ulong)CVar11.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b7998);
    (*pcVar15)();
  }
  pcVar12 = FUN_1004cc158;
  SVar7.unknown = from.unknown + iVar1;
  FUN_100009368(SVar7.unknown,DVar18.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar12);
  _swift_bridgeObjectRelease(SVar7.unknown);
  pcVar12 = local_110;
  DVar9.unknown = DVar18.unknown;
  CVar11 = CVar8;
  (*local_110)();
  Foundation::DateComponents::_get_month(DVar9);
  (*pcVar15)(lVar16,local_108);
  if (((ulong)CVar11.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b799c);
    (*pcVar15)();
  }
  pcVar13 = FUN_1004cc158;
  SVar7.unknown = from.unknown + iVar1;
  FUN_100009368(SVar7.unknown,DVar18.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar13);
  _swift_bridgeObjectRelease(SVar7.unknown);
  DVar3.unknown = DVar18.unknown;
  CVar11 = CVar8;
  (*pcVar12)();
  Foundation::DateComponents::_get_day(DVar3);
  local_150[1] = DVar3.unknown;
  (*pcVar15)(lVar14,local_108);
  if (((ulong)CVar11.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b79a0);
    (*pcVar15)();
  }
  pcVar13 = FUN_1004cc158;
  SVar7.unknown = from.unknown + iVar1;
  local_150[0] = DVar9.unknown;
  FUN_100009368(SVar7.unknown,DVar18.unknown);
  FUN_1004e83d0();
  lVar4 = local_118;
  Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar13);
  _swift_bridgeObjectRelease(SVar7.unknown);
  DVar9.unknown = DVar18.unknown;
  CVar11 = CVar8;
  (*pcVar12)();
  Foundation::DateComponents::_get_hour(DVar9);
  (*pcVar15)(lVar4,local_108);
  if (((ulong)CVar11.unknown & 1) == 0) {
    pcVar13 = FUN_1004cc158;
    SVar7.unknown = from.unknown + iVar1;
    FUN_100009368(SVar7.unknown,DVar18.unknown);
    FUN_1004e83d0();
    lVar4 = local_120;
    Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar3.unknown = DVar18.unknown;
    CVar11 = CVar8;
    (*pcVar12)();
    Foundation::DateComponents::_get_minute(DVar3);
    (*pcVar15)(lVar4,local_108);
    if (((ulong)CVar11.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b79a8);
      (*pcVar15)();
    }
    pcVar12 = FUN_1004cc158;
    SVar7.unknown = from.unknown + iVar1;
    FUN_100009368(SVar7.unknown,DVar18.unknown);
    FUN_1004e83d0();
    lVar4 = local_128;
    Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar12);
    _swift_bridgeObjectRelease(SVar7.unknown);
    DVar10.unknown = DVar18.unknown;
    CVar11 = CVar8;
    (*local_110)();
    Foundation::DateComponents::_get_second(DVar10);
    (*pcVar15)(lVar4,local_108);
    if (((ulong)CVar11.unknown & 1) == 0) {
      pcVar12 = FUN_1004cc158;
      SVar7.unknown = from.unknown + iVar1;
      FUN_100009368(SVar7.unknown,DVar18.unknown);
      FUN_1004e83d0();
      lVar4 = local_130;
      Foundation::Calendar::dateComponents(SVar7,from,(Calendar)pcVar12);
      _swift_bridgeObjectRelease(SVar7.unknown);
      (*local_110)();
      Foundation::DateComponents::_get_nanosecond(DVar18);
      (*pcVar15)(lVar4,local_108);
      if (((ulong)CVar8.unknown & 1) == 0) {
        dVar21 = (double)(long)local_150[1];
        dVar19 = (double)(long)local_150[0];
        dVar20 = (double)(long)local_150[2];
        FUN_100014e90(from.unknown,FUN_1004c74cc);
        FUN_100014e90(local_138,FUN_1004cc158);
        return ((dVar20 * 367.0 -
                (double)(long)(((double)(long)((dVar19 + 9.0) / 12.0) + dVar20) * 7.0 * 0.25)) -
               (double)(long)(((double)(long)(((dVar19 + -9.0) / 7.0 + dVar20) / 100.0) + 1.0) * 3.0
                             * 0.25)) +
               (double)(long)((dVar19 * 275.0) / 9.0) + dVar21 + 1721028.5 +
               ((double)(long)DVar3.unknown / 60.0 + (double)(long)DVar9.unknown +
               ((double)(long)DVar18.unknown / 1000000000.0 + (double)(long)DVar10.unknown) / 3600.0
               ) / 24.0;
      }
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b79b0);
      (*pcVar15)();
    }
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b79ac);
    (*pcVar15)();
  }
                    /* WARNING: Does not return */
  pcVar15 = (code *)SoftwareBreakpoint(1,0x1004b79a4);
  (*pcVar15)();
}

