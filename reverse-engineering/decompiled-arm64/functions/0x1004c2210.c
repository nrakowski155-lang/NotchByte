// rea decompile_all
// name: FUN_1004c2210
// address: 0x1004c2210
// body: available
// range: 0x1004c2210-0x1004c268f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c2210(undefined8 param_1,undefined8 param_2,DateComponents param_3,ulong param_4,
                  undefined *param_5,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  DateComponents DVar3;
  long lVar4;
  Set<Component> SVar5;
  Calendar CVar6;
  DateComponents DVar7;
  Calendar CVar8;
  code *pcVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  Date unaff_x20;
  long lVar10;
  undefined *puVar11;
  code *pcVar12;
  code *pcVar13;
  long lVar14;
  undefined auStack_b0 [8];
  undefined *local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  ulong local_78;
  undefined *local_70;
  undefined *local_68;
  
  local_78 = CONCAT44(local_78._4_4_,param_6);
  lVar2 = 0;
  local_90 = param_2;
  local_70 = param_5;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar11 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  local_68 = *(undefined **)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_68 + 0x40));
  lVar2 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_88 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12;
  local_80 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar2 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar10 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if ((param_4 & 1) != 0) {
    lVar4 = 0;
    FUN_1004c74cc();
    pcVar12 = FUN_1004cc158;
    SVar5.unknown = unaff_x20.unknown + *(int *)(lVar4 + 0x14);
    FUN_100009368(SVar5.unknown,puVar11);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar12);
    _swift_bridgeObjectRelease(SVar5.unknown);
    CVar6 = Foundation::Calendar::typeMetadataAccessor();
    param_3.unknown = puVar11;
    (**(code **)(*(long *)(CVar6.unknown + -8) + 8))();
    Foundation::DateComponents::_get_month(param_3);
    (**(code **)((long)local_68 + 8))(lVar14 - extraout_x12_03,DVar3.unknown);
    if (((ulong)CVar6.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c268c);
      (*pcVar12)();
    }
  }
  if ((local_78 & 1) != 0) {
    lVar4 = 0;
    FUN_1004c74cc();
    pcVar12 = FUN_1004cc158;
    SVar5.unknown = unaff_x20.unknown + *(int *)(lVar4 + 0x14);
    FUN_100009368(SVar5.unknown,puVar11);
    FUN_1004e83d0();
    Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar12);
    _swift_bridgeObjectRelease(SVar5.unknown);
    CVar6 = Foundation::Calendar::typeMetadataAccessor();
    DVar7.unknown = puVar11;
    (**(code **)(*(long *)(CVar6.unknown + -8) + 8))();
    Foundation::DateComponents::_get_year(DVar7);
    local_70 = DVar7.unknown;
    (**(code **)((long)local_68 + 8))(lVar14,DVar3.unknown);
    if (((ulong)CVar6.unknown & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c2690);
      (*pcVar12)();
    }
  }
  lVar14 = 0;
  local_98 = param_3.unknown;
  local_78 = param_1;
  FUN_1004c74cc();
  iVar1 = *(int *)(lVar14 + 0x14);
  pcVar12 = FUN_1004cc158;
  SVar5.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar5.unknown,puVar11);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar12);
  _swift_bridgeObjectRelease(SVar5.unknown);
  CVar8 = Foundation::Calendar::typeMetadataAccessor();
  pcVar13 = *(code **)(*(long *)(CVar8.unknown + -8) + 8);
  DVar7.unknown = puVar11;
  CVar6 = CVar8;
  (*pcVar13)();
  Foundation::DateComponents::_get_hour(DVar7);
  pcVar12 = *(code **)((long)local_68 + 8);
  local_a0 = DVar7.unknown;
  (*pcVar12)(lVar10,DVar3.unknown);
  if (((ulong)CVar6.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c267c);
    (*pcVar12)();
  }
  pcVar9 = FUN_1004cc158;
  SVar5.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar5.unknown,puVar11);
  FUN_1004e83d0();
  Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar9);
  _swift_bridgeObjectRelease(SVar5.unknown);
  DVar7.unknown = puVar11;
  CVar6 = CVar8;
  (*pcVar13)();
  Foundation::DateComponents::_get_minute(DVar7);
  local_68 = DVar7.unknown;
  (*pcVar12)(lVar2,DVar3.unknown);
  if (((ulong)CVar6.unknown & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c2680);
    (*pcVar12)();
  }
  pcVar9 = FUN_1004cc158;
  SVar5.unknown = unaff_x20.unknown + iVar1;
  FUN_100009368(SVar5.unknown,puVar11);
  FUN_1004e83d0();
  lVar2 = local_80;
  Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar9);
  _swift_bridgeObjectRelease(SVar5.unknown);
  DVar7.unknown = puVar11;
  CVar6 = CVar8;
  (*pcVar13)();
  Foundation::DateComponents::_get_second(DVar7);
  local_a8 = DVar7.unknown;
  (*pcVar12)(lVar2,DVar3.unknown);
  if (((ulong)CVar6.unknown & 1) == 0) {
    pcVar9 = FUN_1004cc158;
    SVar5.unknown = unaff_x20.unknown + iVar1;
    FUN_100009368(SVar5.unknown,puVar11);
    FUN_1004e83d0();
    lVar2 = local_88;
    Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar9);
    _swift_bridgeObjectRelease(SVar5.unknown);
    DVar7.unknown = puVar11;
    (*pcVar13)();
    Foundation::DateComponents::_get_nanosecond(DVar7);
    (*pcVar12)(lVar2,DVar3.unknown);
    if (((ulong)CVar8.unknown & 1) == 0) {
      FUN_100009368(unaff_x20.unknown + iVar1,puVar11,FUN_1004cc158);
      FUN_1004c819c(local_78,local_70,local_98,local_90,local_a0,local_68,local_a8,DVar7.unknown,
                    puVar11);
      return;
    }
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c2688);
    (*pcVar12)();
  }
                    /* WARNING: Does not return */
  pcVar12 = (code *)SoftwareBreakpoint(1,0x1004c2684);
  (*pcVar12)();
}

