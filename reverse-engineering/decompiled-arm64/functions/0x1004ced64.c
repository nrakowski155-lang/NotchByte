// rea decompile_all
// name: FUN_1004ced64
// address: 0x1004ced64
// body: available
// range: 0x1004ced64-0x1004cf4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004ced64(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  Component CVar5;
  long lVar6;
  Calendar CVar7;
  undefined7 extraout_var;
  undefined *puVar8;
  DateComponents DVar9;
  Date DVar10;
  Set<Component> SVar11;
  DateComponents DVar12;
  Calendar CVar13;
  code *pcVar14;
  Calendar CVar15;
  long extraout_x8;
  long lVar16;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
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
  Date DVar20;
  long unaff_x20;
  Date from;
  DateComponents DVar21;
  code *pcVar22;
  code *pcVar23;
  Date from_00;
  undefined auStack_140 [8];
  long local_138;
  long local_130;
  code *local_128;
  long local_120;
  long local_118;
  Date local_110;
  Date local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  DateComponents local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  code *local_b8;
  
  lVar6 = 0;
  FUN_1004c74cc();
  local_118 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  local_110.unknown = auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar7 = Foundation::Calendar::typeMetadataAccessor();
  lVar16 = *(long *)(CVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar6 = (long)(auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10077a7f8;
  local_d0 = lVar6;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar6 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar6;
  CVar5 = Foundation::Calendar::Component::typeMetadataAccessor();
  local_e8 = CONCAT71(extraout_var,CVar5.value);
  local_f0 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar6 = lVar6 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = (undefined *)0x0;
  local_f8 = lVar6;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  DVar21.unknown = (undefined *)(lVar6 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  DVar9 = Foundation::DateComponents::typeMetadataAccessor();
  local_b8 = *(code **)(DVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_b8 + 0x40));
  lVar6 = (long)DVar21.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = (undefined *)(lVar6 - extraout_x12);
  local_e0.unknown = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)puVar18 - extraout_x12_00;
  local_130 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12_01;
  local_138 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12_02;
  DVar10 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar10.unknown + -8) + 0x40));
  puVar18 = (undefined *)(lVar19 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  local_108.unknown = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from_00.unknown = puVar18 + -extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar20.unknown = from_00.unknown + -extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = DVar20.unknown + -extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)from.unknown - extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_d8 = ((long)from.unknown - extraout_x12_06) - extraout_x12_07;
  pcVar22 = *(code **)(extraout_x13 + 0x10);
  local_100 = lVar6;
  (*pcVar22)();
  (*pcVar22)(from.unknown);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(puVar8,&DAT_1007844a8);
  CVar15.unknown = (undefined *)0x0;
  _swift_beginAccess();
  pcVar17 = FUN_1004cc158;
  SVar11.unknown = puVar8;
  FUN_100009368(puVar8,DVar21.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar11,from,(Calendar)pcVar17);
  _swift_bridgeObjectRelease(SVar11.unknown);
  pcVar17 = *(code **)(lVar16 + 8);
  DVar12.unknown = DVar21.unknown;
  CVar13 = CVar7;
  (*pcVar17)();
  Foundation::DateComponents::_get_minute(DVar12);
  local_b8 = *(code **)((long)local_b8 + 8);
  (*local_b8)(lVar19,DVar9.unknown);
  if (((ulong)CVar13.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf4e0);
    (*pcVar22)();
  }
  pcVar23 = *(code **)(extraout_x13 + 8);
  (*pcVar23)(from.unknown,DVar10.unknown);
  local_128 = pcVar23;
  local_c0 = DVar9.unknown;
  if ((long)DVar12.unknown < 0x1e) {
    (*pcVar22)(DVar20.unknown,unaff_x20,DVar10.unknown);
    pcVar14 = FUN_1004cc158;
    SVar11.unknown = puVar8;
    FUN_100009368(puVar8,DVar21.unknown);
    FUN_1004e83d0();
    lVar6 = local_138;
    Foundation::Calendar::dateComponents(SVar11,DVar20,(Calendar)pcVar14);
    _swift_bridgeObjectRelease(SVar11.unknown);
    DVar12.unknown = DVar21.unknown;
    CVar13 = CVar7;
    (*pcVar17)();
    Foundation::DateComponents::_get_minute(DVar12);
    (*local_b8)(lVar6,DVar9.unknown);
    if (((ulong)CVar13.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf4ec);
      (*pcVar22)();
    }
    (*pcVar23)(DVar20.unknown,DVar10.unknown);
    lVar6 = -(long)DVar12.unknown;
    if (SBORROW8(0,(long)DVar12.unknown)) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf1e8);
      (*pcVar22)();
    }
  }
  else {
    (*pcVar22)(from_00.unknown,unaff_x20,DVar10.unknown);
    pcVar14 = FUN_1004cc158;
    SVar11.unknown = puVar8;
    FUN_100009368(puVar8,DVar21.unknown);
    FUN_1004e83d0();
    lVar6 = local_130;
    Foundation::Calendar::dateComponents(SVar11,from_00,(Calendar)pcVar14);
    _swift_bridgeObjectRelease(SVar11.unknown);
    DVar12.unknown = DVar21.unknown;
    CVar13 = CVar7;
    (*pcVar17)();
    Foundation::DateComponents::_get_minute(DVar12);
    (*local_b8)(lVar6,DVar9.unknown);
    if (((ulong)CVar13.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf4f0);
      (*pcVar22)();
    }
    (*pcVar23)(from_00.unknown,DVar10.unknown);
    lVar6 = 0x3c - (long)DVar12.unknown;
    if (SBORROW8(0x3c,(long)DVar12.unknown)) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf4dc);
      (*pcVar22)();
    }
  }
  lVar3 = local_e8;
  lVar2 = local_f0;
  lVar19 = local_f8;
  (**(code **)(local_f0 + 0x68))
            (local_f8,*(undefined4 *)
                       PTR___enum_case_for_Foundation_Calendar_Component_minute_Foundation_Calendar_Component_Type___>_Foundation_Calendar_Component_1006fdb98
             ,local_e8);
  DVar9.unknown = local_e0.unknown;
  FUN_1004e86b8(local_e0.unknown,lVar19,lVar6);
  (**(code **)(lVar2 + 8))(lVar19,lVar3);
  lVar6 = local_100;
  DVar20.unknown = local_108.unknown;
  (*pcVar22)(local_108.unknown,local_100,DVar10.unknown);
  FUN_100009368(puVar8,DVar21.unknown,FUN_1004cc158);
  lVar19 = local_d0;
  (**(code **)(lVar16 + 0x20))(local_d0,DVar21.unknown,CVar7.unknown);
  lVar2 = local_c8;
  Foundation::Calendar::_date(DVar9,DVar20,false,CVar15);
  (*pcVar17)(lVar19,CVar7.unknown);
  pcVar23 = local_128;
  (*local_128)(DVar20.unknown,DVar10.unknown);
  lVar19 = lVar2;
  (**(code **)(extraout_x13 + 0x30))(lVar2,1,DVar10.unknown);
  lVar16 = local_d8;
  if ((int)lVar19 == 1) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf4e4);
    (*pcVar22)();
  }
  (**(code **)(extraout_x13 + 0x20))(local_d8,lVar2,DVar10.unknown);
  pcVar4 = local_b8;
  (*local_b8)(DVar9.unknown,local_c0);
  (*pcVar23)(lVar6,DVar10.unknown);
  lVar6 = local_118;
  pcVar14 = FUN_1004cc158;
  FUN_100009368(unaff_x20 + *(int *)(local_118 + 0x14),DVar21.unknown,FUN_1004cc158);
  DVar20.unknown = local_110.unknown;
  (*pcVar22)(local_110.unknown,lVar16,DVar10.unknown);
  iVar1 = *(int *)(lVar6 + 0x14);
  FUN_100009368(DVar21.unknown,DVar20.unknown + iVar1,FUN_1004cc158);
  *(undefined8 *)(DVar20.unknown + *(int *)(lVar6 + 0x18)) = 0;
  FUN_100014e90(DVar21.unknown,FUN_1004cc158);
  SVar11.unknown = DVar20.unknown + iVar1;
  FUN_100009368(SVar11.unknown,DVar21.unknown);
  FUN_1004e83d0();
  lVar6 = local_120;
  Foundation::Calendar::dateComponents(SVar11,DVar20,(Calendar)pcVar14);
  _swift_bridgeObjectRelease(SVar11.unknown);
  (*pcVar17)();
  Foundation::DateComponents::_get_hour(DVar21);
  (*pcVar4)(lVar6,local_c0);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar22 = (code *)SoftwareBreakpoint(1,0x1004cf4e8);
    (*pcVar22)();
  }
  FUN_100014e90(DVar20.unknown,FUN_1004c74cc);
  (*pcVar23)(lVar16,DVar10.unknown);
  return DVar21.unknown;
}

