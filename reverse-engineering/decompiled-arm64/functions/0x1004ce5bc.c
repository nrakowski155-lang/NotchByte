// rea decompile_all
// name: FUN_1004ce5bc
// address: 0x1004ce5bc
// body: available
// range: 0x1004ce5bc-0x1004ced63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004ce5bc(void)

{
  int iVar1;
  long lVar2;
  Component CVar3;
  long lVar4;
  Calendar CVar5;
  undefined7 extraout_var;
  undefined *puVar6;
  DateComponents DVar7;
  Date DVar8;
  Set<Component> SVar9;
  DateComponents DVar10;
  DateComponents DVar11;
  Calendar CVar12;
  code *pcVar13;
  Calendar CVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar15;
  long extraout_x8_04;
  long extraout_x8_05;
  code *pcVar16;
  undefined *puVar17;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x13;
  Date DVar19;
  undefined8 unaff_x20;
  code *pcVar20;
  Date DVar21;
  code *pcVar22;
  DateComponents DVar23;
  long lVar24;
  code *pcVar25;
  long local_140;
  long local_138;
  code *local_130;
  long local_128;
  long local_120;
  long local_118;
  Date local_110;
  Date local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined *local_d0;
  long local_c8;
  Date local_c0;
  
  lVar4 = 0;
  FUN_1004c74cc();
  local_118 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  puVar6 = (undefined *)((long)&local_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_110.unknown = puVar6;
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  lVar24 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar24 + 0x40));
  lVar4 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10077a7f8;
  local_e0 = lVar4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar4 = lVar4 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar4;
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_e8 = CONCAT71(extraout_var,CVar3.value);
  local_f0 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar4 = lVar4 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = (undefined *)0x0;
  local_f8 = lVar4;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  DVar23.unknown = (undefined *)(lVar4 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  DVar7 = Foundation::DateComponents::typeMetadataAccessor();
  lVar15 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar4 = (long)DVar23.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = (undefined *)(lVar4 - extraout_x12);
  local_d0 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)puVar17 - extraout_x12_00;
  local_138 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_01;
  local_140 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_02;
  DVar8 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar8.unknown + -8) + 0x40));
  puVar17 = (undefined *)(lVar18 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  local_108.unknown = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = puVar17 + -extraout_x12_03;
  local_c0.unknown = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar19.unknown = puVar17 + -extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar21.unknown = DVar19.unknown + -extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)DVar21.unknown - extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_128 = ((long)DVar21.unknown - extraout_x12_06) - extraout_x12_07;
  pcVar22 = *(code **)(extraout_x13 + 0x10);
  local_100 = lVar4;
  (*pcVar22)();
  (*pcVar22)(DVar21.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(puVar6,&DAT_1007844a8);
  CVar14.unknown = (undefined *)0x0;
  _swift_beginAccess();
  pcVar16 = FUN_1004cc158;
  SVar9.unknown = puVar6;
  FUN_100009368(puVar6,DVar23.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar9,DVar21,(Calendar)pcVar16);
  _swift_bridgeObjectRelease(SVar9.unknown);
  pcVar16 = *(code **)(lVar24 + 8);
  DVar10.unknown = DVar23.unknown;
  CVar12 = CVar5;
  local_c8 = lVar24;
  (*pcVar16)();
  Foundation::DateComponents::_get_minute(DVar10);
  pcVar25 = *(code **)(lVar15 + 8);
  (*pcVar25)(lVar18,DVar7.unknown);
  if (((ulong)CVar12.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced54);
    (*pcVar22)();
  }
  pcVar20 = *(code **)(extraout_x13 + 8);
  (*pcVar20)(DVar21.unknown,DVar8.unknown);
  DVar21.unknown = local_c0.unknown;
  local_130 = pcVar25;
  if ((long)DVar10.unknown < 0x1e) {
    (*pcVar22)(DVar19.unknown,unaff_x20,DVar8.unknown);
    pcVar13 = FUN_1004cc158;
    SVar9.unknown = puVar6;
    FUN_100009368(puVar6,DVar23.unknown);
    FUN_1004e83d0();
    lVar4 = local_140;
    Foundation::Calendar::dateComponents(SVar9,DVar19,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar9.unknown);
    DVar11.unknown = DVar23.unknown;
    CVar12 = CVar5;
    (*pcVar16)();
    Foundation::DateComponents::_get_minute(DVar11);
    (*pcVar25)(lVar4,DVar7.unknown);
    if (((ulong)CVar12.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced60);
      (*pcVar22)();
    }
    (*pcVar20)(DVar19.unknown,DVar8.unknown);
    lVar15 = -(long)DVar11.unknown;
    lVar4 = local_c8;
    DVar10.unknown = local_d0;
    if (SBORROW8(0,(long)DVar11.unknown)) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced4c);
      (*pcVar22)();
    }
  }
  else {
    (*pcVar22)(local_c0.unknown,unaff_x20,DVar8.unknown);
    pcVar13 = FUN_1004cc158;
    SVar9.unknown = puVar6;
    FUN_100009368(puVar6,DVar23.unknown);
    FUN_1004e83d0();
    lVar4 = local_138;
    Foundation::Calendar::dateComponents(SVar9,DVar21,(Calendar)pcVar13);
    _swift_bridgeObjectRelease(SVar9.unknown);
    DVar11.unknown = DVar23.unknown;
    CVar12 = CVar5;
    (*pcVar16)();
    Foundation::DateComponents::_get_minute(DVar11);
    (*pcVar25)(lVar4,DVar7.unknown);
    lVar4 = local_c8;
    DVar10.unknown = local_d0;
    if (((ulong)CVar12.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced64);
      (*pcVar22)();
    }
    (*pcVar20)(DVar21.unknown,DVar8.unknown);
    lVar15 = 0x3c - (long)DVar11.unknown;
    if (SBORROW8(0x3c,(long)DVar11.unknown)) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced50);
      (*pcVar22)();
    }
  }
  lVar2 = local_e8;
  lVar24 = local_f0;
  lVar18 = local_f8;
  (**(code **)(local_f0 + 0x68))
            (local_f8,*(undefined4 *)
                       PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
             ,local_e8);
  FUN_1004e86b8(DVar10.unknown,lVar18,lVar15);
  (**(code **)(lVar24 + 8))(lVar18,lVar2);
  lVar15 = local_100;
  DVar19.unknown = local_108.unknown;
  (*pcVar22)(local_108.unknown,local_100,DVar8.unknown);
  FUN_100009368(puVar6,DVar23.unknown,FUN_1004cc158);
  lVar18 = local_e0;
  (**(code **)(lVar4 + 0x20))(local_e0,DVar23.unknown,CVar5.unknown);
  lVar24 = local_d8;
  Foundation::Calendar::_date(DVar10,DVar19,false,CVar14);
  (*pcVar16)(lVar18,CVar5.unknown);
  (*pcVar20)(DVar19.unknown,DVar8.unknown);
  lVar18 = lVar24;
  (**(code **)(extraout_x13 + 0x30))(lVar24,1,DVar8.unknown);
  lVar4 = local_128;
  if ((int)lVar18 == 1) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced58);
    (*pcVar22)();
  }
  (**(code **)(extraout_x13 + 0x20))(local_128,lVar24,DVar8.unknown);
  pcVar13 = local_130;
  (*local_130)(DVar10.unknown,DVar7.unknown);
  (*pcVar20)(lVar15,DVar8.unknown);
  pcVar25 = FUN_1004cc158;
  FUN_100009368(puVar6,DVar23.unknown,FUN_1004cc158);
  DVar19.unknown = local_110.unknown;
  (*pcVar22)(local_110.unknown,lVar4,DVar8.unknown);
  lVar15 = local_118;
  iVar1 = *(int *)(local_118 + 0x14);
  FUN_100009368(DVar23.unknown,DVar19.unknown + iVar1,FUN_1004cc158);
  *(undefined8 *)(DVar19.unknown + *(int *)(lVar15 + 0x18)) = 0;
  FUN_100014e90(DVar23.unknown,FUN_1004cc158);
  SVar9.unknown = DVar19.unknown + iVar1;
  FUN_100009368(SVar9.unknown,DVar23.unknown);
  FUN_1004e83d0();
  lVar15 = local_120;
  Foundation::Calendar::dateComponents(SVar9,DVar19,(Calendar)pcVar25);
  _swift_bridgeObjectRelease(SVar9.unknown);
  (*pcVar16)();
  Foundation::DateComponents::_get_hour(DVar23);
  (*pcVar13)(lVar15,DVar7.unknown);
  if (((ulong)CVar5.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004ced5c);
    (*pcVar22)();
  }
  FUN_100014e90(DVar19.unknown,FUN_1004c74cc);
  (*pcVar20)(lVar4,DVar8.unknown);
  return DVar23.unknown;
}

