// rea decompile_all
// name: FUN_1004cf4f0
// address: 0x1004cf4f0
// body: available
// range: 0x1004cf4f0-0x1004cfca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004cf4f0(undefined8 param_1,long param_2)

{
  int iVar1;
  Date from;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  Component CVar6;
  long lVar7;
  Calendar CVar8;
  undefined7 extraout_var;
  Set<Component> SVar9;
  DateComponents DVar10;
  Date DVar11;
  Set<Component> SVar12;
  DateComponents DVar13;
  Calendar CVar14;
  Calendar CVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined8 extraout_x8_05;
  code *pcVar17;
  undefined *puVar18;
  long lVar19;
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
  code *pcVar20;
  code *pcVar21;
  code *pcVar22;
  Date DVar23;
  DateComponents DVar24;
  undefined auStack_160 [8];
  Date local_158;
  Date local_150;
  long local_148;
  long local_140;
  code *local_138;
  undefined *local_130;
  undefined *local_128;
  long local_120;
  long local_118;
  Date local_110;
  Date local_108;
  undefined8 local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined *local_d0;
  code *local_c8;
  code *local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  
  lVar7 = 0;
  FUN_1004c74cc();
  local_118 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
  local_110.unknown = auStack_160 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar8 = Foundation::Calendar::typeMetadataAccessor();
  lVar7 = *(long *)(CVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar16 = (long)(auStack_160 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar18 = &DAT_10077a7f8;
  local_e0 = lVar16;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar16;
  CVar6 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_e8 = CONCAT71(extraout_var,CVar6.value);
  local_f0 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar16 = lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  SVar9.unknown = (undefined *)0x0;
  local_f8 = lVar16;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar9.unknown + -8) + 0x40));
  DVar24.unknown = (undefined *)(lVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  DVar10 = Foundation::DateComponents::typeMetadataAccessor();
  local_b8 = *(undefined **)(DVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_b8 + 0x40));
  lVar16 = (long)DVar24.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = (undefined *)(lVar16 - extraout_x12);
  local_d0 = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)puVar18 - extraout_x12_00;
  local_140 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12_01;
  local_148 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12_02;
  DVar11 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar11.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = (undefined *)(lVar19 - (extraout_x13 + 0xfU & 0xfffffffffffffff0));
  local_108.unknown = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = puVar18 + -extraout_x12_03;
  local_150.unknown = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_158.unknown = puVar18 + -extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar23.unknown = puVar18 + -extraout_x12_04 + -extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_128 = DVar23.unknown + (-extraout_x12_07 - extraout_x12_06);
  pcVar22 = *(code **)(param_2 + 0xd8);
  local_100 = extraout_x8_05;
  (*pcVar22)(param_1,param_2);
  local_b0 = param_1;
  (*pcVar22)(DVar23.unknown,param_1,param_2);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(SVar9.unknown,&DAT_1007844a8);
  CVar15.unknown = (undefined *)0x0;
  _swift_beginAccess();
  pcVar17 = FUN_1004cc158;
  SVar12.unknown = SVar9.unknown;
  FUN_100009368(SVar9.unknown,DVar24.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar12,DVar23,(Calendar)pcVar17);
  _swift_bridgeObjectRelease(SVar12.unknown);
  pcVar21 = *(code **)(lVar7 + 8);
  DVar13.unknown = DVar24.unknown;
  CVar14 = CVar8;
  (*pcVar21)();
  Foundation::DateComponents::_get_minute(DVar13);
  pcVar17 = *(code **)((long)local_b8 + 8);
  (*pcVar17)(lVar19,DVar10.unknown);
  local_b8 = DVar10.unknown;
  if (((ulong)CVar14.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cfc98);
    (*pcVar22)();
  }
  pcVar20 = *(code **)(lVar16 + 8);
  (*pcVar20)(DVar23.unknown,DVar11.unknown);
  from.unknown = local_150.unknown;
  DVar23.unknown = local_158.unknown;
  local_138 = pcVar17;
  local_130 = SVar9.unknown;
  local_c8 = pcVar20;
  local_c0 = pcVar21;
  if ((long)DVar13.unknown < 0x1e) {
    (*pcVar22)(local_150.unknown,local_b0,param_2);
    pcVar22 = FUN_1004cc158;
    FUN_100009368(SVar9.unknown,DVar24.unknown);
    FUN_1004e83d0();
    lVar19 = local_140;
    Foundation::Calendar::dateComponents(SVar9,from,(Calendar)pcVar22);
    _swift_bridgeObjectRelease(SVar9.unknown);
    DVar10.unknown = DVar24.unknown;
    CVar14 = CVar8;
    (*pcVar21)();
    Foundation::DateComponents::_get_minute(DVar10);
    (*pcVar17)(lVar19,local_b8);
    DVar13.unknown = local_d0;
    if (((ulong)CVar14.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cfca4);
      (*pcVar22)();
    }
    (*pcVar20)(from.unknown,DVar11.unknown);
    lVar19 = -(long)DVar10.unknown;
    if (SBORROW8(0,(long)DVar10.unknown)) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf998);
      (*pcVar22)();
    }
  }
  else {
    (*pcVar22)(local_158.unknown,local_b0,param_2);
    pcVar22 = FUN_1004cc158;
    FUN_100009368(SVar9.unknown,DVar24.unknown);
    FUN_1004e83d0();
    lVar19 = local_148;
    Foundation::Calendar::dateComponents(SVar9,DVar23,(Calendar)pcVar22);
    _swift_bridgeObjectRelease(SVar9.unknown);
    DVar10.unknown = DVar24.unknown;
    CVar14 = CVar8;
    (*pcVar21)();
    Foundation::DateComponents::_get_minute(DVar10);
    (*pcVar17)(lVar19,local_b8);
    if (((ulong)CVar14.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cfca8);
      (*pcVar22)();
    }
    (*pcVar20)(DVar23.unknown,DVar11.unknown);
    lVar19 = 0x3c - (long)DVar10.unknown;
    DVar13.unknown = local_d0;
    if (SBORROW8(0x3c,(long)DVar10.unknown)) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cfc94);
      (*pcVar22)();
    }
  }
  lVar4 = local_e8;
  lVar3 = local_f0;
  lVar2 = local_f8;
  (**(code **)(local_f0 + 0x68))
            (local_f8,*(undefined4 *)
                       PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
             ,local_e8);
  FUN_1004e86b8(DVar13.unknown,lVar2,lVar19);
  (**(code **)(lVar3 + 8))(lVar2,lVar4);
  DVar23.unknown = local_108.unknown;
  pcVar17 = *(code **)(lVar16 + 0x10);
  (*pcVar17)(local_108.unknown,local_100,DVar11.unknown);
  FUN_100009368(local_130,DVar24.unknown,FUN_1004cc158);
  lVar19 = local_e0;
  (**(code **)(lVar7 + 0x20))(local_e0,DVar24.unknown,CVar8.unknown);
  lVar7 = local_d8;
  Foundation::Calendar::_date(DVar13,DVar23,false,CVar15);
  (*local_c0)(lVar19,CVar8.unknown);
  pcVar22 = local_c8;
  (*local_c8)(DVar23.unknown,DVar11.unknown);
  lVar19 = lVar7;
  (**(code **)(lVar16 + 0x30))(lVar7,1,DVar11.unknown);
  puVar18 = local_128;
  if ((int)lVar19 == 1) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cfc9c);
    (*pcVar22)();
  }
  (**(code **)(lVar16 + 0x20))(local_128,lVar7,DVar11.unknown);
  puVar5 = local_b8;
  pcVar21 = local_138;
  (*local_138)(DVar13.unknown,local_b8);
  (*pcVar22)(local_100,DVar11.unknown);
  (**(code **)(param_2 + 0xe0))(DVar24.unknown,local_b0);
  DVar23.unknown = local_110.unknown;
  (*pcVar17)(local_110.unknown,puVar18,DVar11.unknown);
  lVar7 = local_118;
  iVar1 = *(int *)(local_118 + 0x14);
  pcVar22 = FUN_1004cc158;
  FUN_100009368(DVar24.unknown,DVar23.unknown + iVar1,FUN_1004cc158);
  *(undefined8 *)(DVar23.unknown + *(int *)(lVar7 + 0x18)) = 0;
  FUN_100014e90(DVar24.unknown,FUN_1004cc158);
  SVar9.unknown = DVar23.unknown + iVar1;
  FUN_100009368(SVar9.unknown,DVar24.unknown);
  FUN_1004e83d0();
  lVar7 = local_120;
  Foundation::Calendar::dateComponents(SVar9,DVar23,(Calendar)pcVar22);
  _swift_bridgeObjectRelease(SVar9.unknown);
  (*local_c0)();
  Foundation::DateComponents::_get_hour(DVar24);
  (*pcVar21)(lVar7,puVar5);
  if (((ulong)CVar8.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cfca0);
    (*pcVar22)();
  }
  FUN_100014e90(DVar23.unknown,FUN_1004c74cc);
  (*local_c8)(puVar18,DVar11.unknown);
  return DVar24.unknown;
}

