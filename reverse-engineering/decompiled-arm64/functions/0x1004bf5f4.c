// rea decompile_all
// name: FUN_1004bf5f4
// address: 0x1004bf5f4
// body: available
// range: 0x1004bf5f4-0x1004bfbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004bf5f4(Date param_1,long param_2,ulong param_3,undefined *param_4,ulong param_5,
                  undefined *param_6,uint param_7)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  DateComponents DVar5;
  Set<Component> SVar6;
  Calendar CVar7;
  DateComponents DVar8;
  Calendar CVar9;
  code *pcVar10;
  code *pcVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar12;
  long lVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  Date unaff_x20;
  undefined1 *puVar14;
  long lVar15;
  ulong uVar16;
  DateComponents DVar17;
  undefined1 auStack_e0 [8];
  undefined *local_d8;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  code *local_88;
  
  lVar3 = 0;
  local_c8 = param_2;
  local_98 = param_6;
  local_90 = param_4;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar14 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  DVar17.unknown = puVar14 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar5 = Foundation::DateComponents::typeMetadataAccessor();
  lVar4 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar13 = (long)DVar17.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  local_b8 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  local_b0 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_01;
  local_a8 = (undefined *)lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar13 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_a0 = lVar3;
  if ((param_5 & 1) != 0) {
    pcVar12 = FUN_1004cc158;
    SVar6.unknown = unaff_x20.unknown + *(int *)(lVar3 + 0x14);
    FUN_100009368(SVar6.unknown,DVar17.unknown);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar12);
    _swift_bridgeObjectRelease(SVar6.unknown);
    CVar7 = Foundation::Calendar::typeMetadataAccessor();
    DVar8.unknown = DVar17.unknown;
    (**(code **)(*(long *)(CVar7.unknown + -8) + 8))();
    Foundation::DateComponents::_get_month(DVar8);
    local_90 = DVar8.unknown;
    (**(code **)(lVar4 + 8))(lVar15 - extraout_x12_04,DVar5.unknown);
    if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfbb4);
      (*pcVar12)();
    }
  }
  lVar3 = local_a0;
  if ((param_7 & 1) != 0) {
    pcVar12 = FUN_1004cc158;
    SVar6.unknown = unaff_x20.unknown + *(int *)(local_a0 + 0x14);
    FUN_100009368(SVar6.unknown,DVar17.unknown);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar12);
    _swift_bridgeObjectRelease(SVar6.unknown);
    CVar7 = Foundation::Calendar::typeMetadataAccessor();
    DVar8.unknown = DVar17.unknown;
    (**(code **)(*(long *)(CVar7.unknown + -8) + 8))();
    Foundation::DateComponents::_get_year(DVar8);
    local_98 = DVar8.unknown;
    (**(code **)(lVar4 + 8))(lVar15,DVar5.unknown);
    if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfbb8);
      (*pcVar12)();
    }
  }
  iVar1 = *(int *)(lVar3 + 0x14);
  pcVar12 = FUN_1004cc158;
  SVar6.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar6.unknown,DVar17.unknown);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar12);
  _swift_bridgeObjectRelease(SVar6.unknown);
  CVar9 = Foundation::Calendar::typeMetadataAccessor();
  local_88 = *(code **)(*(long *)(CVar9.unknown + -8) + 8);
  DVar8.unknown = DVar17.unknown;
  CVar7 = CVar9;
  (*local_88)();
  Foundation::DateComponents::_get_hour(DVar8);
  pcVar12 = *(code **)(lVar4 + 8);
  local_d0 = DVar8.unknown;
  (*pcVar12)(lVar13,DVar5.unknown);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfba0);
    (*pcVar12)();
  }
  pcVar10 = FUN_1004cc158;
  SVar6.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar6.unknown,DVar17.unknown);
  FUN_1004e83d0();
  puVar2 = local_a8;
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar10);
  _swift_bridgeObjectRelease(SVar6.unknown);
  DVar8.unknown = DVar17.unknown;
  CVar7 = CVar9;
  (*local_88)();
  Foundation::DateComponents::_get_minute(DVar8);
  local_d8 = DVar8.unknown;
  (*pcVar12)(puVar2,DVar5.unknown);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfba4);
    (*pcVar12)();
  }
  pcVar10 = FUN_1004cc158;
  SVar6.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar6.unknown,DVar17.unknown);
  FUN_1004e83d0();
  lVar3 = local_b0;
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar10);
  _swift_bridgeObjectRelease(SVar6.unknown);
  pcVar10 = local_88;
  DVar8.unknown = DVar17.unknown;
  CVar7 = CVar9;
  (*local_88)();
  Foundation::DateComponents::_get_second(DVar8);
  local_a8 = DVar8.unknown;
  (*pcVar12)(lVar3,DVar5.unknown);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfba8);
    (*pcVar12)();
  }
  pcVar11 = FUN_1004cc158;
  SVar6.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar6.unknown,DVar17.unknown);
  FUN_1004e83d0();
  lVar3 = local_b8;
  Foundation::Calendar::dateComponents(SVar6,unaff_x20,(Calendar)pcVar11);
  _swift_bridgeObjectRelease(SVar6.unknown);
  DVar8.unknown = DVar17.unknown;
  CVar7 = CVar9;
  (*pcVar10)();
  Foundation::DateComponents::_get_nanosecond(DVar8);
  (*pcVar12)(lVar3,DVar5.unknown);
  if (((ulong)CVar7.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfbac);
    (*pcVar12)();
  }
  pcVar11 = FUN_1004cc158;
  FUN_100009368(unaff_x20.unknown + iVar1,DVar17.unknown,FUN_1004cc158);
  FUN_1004c819c(param_1.unknown,local_98,local_90,1,local_d0,local_d8,local_a8,DVar8.unknown,
                DVar17.unknown);
  SVar6.unknown = param_1.unknown + *(int *)(local_a0 + 0x14);
  FUN_100009368(SVar6.unknown,DVar17.unknown);
  FUN_1004e83d0();
  lVar3 = local_c0;
  Foundation::Calendar::dateComponents(SVar6,param_1,(Calendar)pcVar11);
  _swift_bridgeObjectRelease(SVar6.unknown);
  (*pcVar10)();
  Foundation::DateComponents::_get_weekday(DVar17);
  (*pcVar12)(lVar3,DVar5.unknown);
  if (((ulong)CVar9.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfbb0);
    (*pcVar12)();
  }
  lVar3 = local_c8;
  if ((DVar17.unknown == (undefined *)((param_3 & 0xff) + 1)) &&
     (lVar3 = local_c8 + -1, SBORROW8(local_c8,1))) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004bfb9c);
    (*pcVar12)();
  }
  if (0 < lVar3) {
    uVar16 = lVar3 + 1;
    do {
      FUN_1004bfbb8(puVar14,param_3);
      FUN_100014e90(param_1.unknown,FUN_1004c74cc);
      FUN_1004b3e30(puVar14,param_1.unknown);
      uVar16 = uVar16 - 1;
    } while (1 < uVar16);
  }
  return;
}

