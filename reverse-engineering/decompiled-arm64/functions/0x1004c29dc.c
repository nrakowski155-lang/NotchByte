// rea decompile_all
// name: FUN_1004c29dc
// address: 0x1004c29dc
// body: available
// range: 0x1004c29dc-0x1004c2cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c29dc(undefined8 param_1,Date param_2,undefined8 param_3,undefined *param_4,
                  uint param_5)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  NSComparisonResult NVar4;
  Set<Component> SVar5;
  Calendar CVar6;
  DateComponents DVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  Date unaff_x20;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined4 local_84;
  undefined *local_80;
  long local_78;
  undefined *puStack_70;
  
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  DVar7.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_70 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_78 = *(long *)(puStack_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar11 = (long)DVar7.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12;
  lVar3 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar2 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12_00;
  local_84 = SUB84(param_2.unknown,0);
  local_90 = param_3;
  local_80 = param_4;
  FUN_1004bf5f4(param_1,param_3,param_2.unknown,param_4,param_5 & 1,0,1);
  NVar4 = Foundation::Date::compare(unaff_x20,param_2);
  if (NVar4.unknown + 1 < (undefined *)0x2) {
    pcVar1 = FUN_1004cc158;
    SVar5.unknown = unaff_x20.unknown + *(int *)(lVar3 + 0x14);
    FUN_100009368(SVar5.unknown,DVar7.unknown);
    FUN_1004e83d0();
    lVar3 = local_98;
    if ((param_5 & 1) == 0) {
      Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar1);
      _swift_bridgeObjectRelease(SVar5.unknown);
      CVar6 = Foundation::Calendar::typeMetadataAccessor();
      (**(code **)(*(long *)(CVar6.unknown + -8) + 8))();
      Foundation::DateComponents::_get_year(DVar7);
      (**(code **)(local_78 + 8))(lVar11,puStack_70);
      if (((ulong)CVar6.unknown & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c2cc4);
        (*pcVar1)();
      }
      puVar9 = DVar7.unknown + 1;
      if (SCARRY8((long)DVar7.unknown,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c2cbc);
        (*pcVar1)();
      }
      uVar10 = 0;
      puVar8 = local_80;
    }
    else {
      Foundation::Calendar::dateComponents(SVar5,unaff_x20,(Calendar)pcVar1);
      _swift_bridgeObjectRelease(SVar5.unknown);
      CVar6 = Foundation::Calendar::typeMetadataAccessor();
      (**(code **)(*(long *)(CVar6.unknown + -8) + 8))();
      Foundation::DateComponents::_get_month(DVar7);
      (**(code **)(local_78 + 8))(lVar3,puStack_70);
      if (((ulong)CVar6.unknown & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c2cc0);
        (*pcVar1)();
      }
      if (SCARRY8((long)DVar7.unknown,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004c2cb8);
        (*pcVar1)();
      }
      uVar10 = 1;
      puVar8 = DVar7.unknown + 1;
      puVar9 = local_80;
      lVar2 = local_a0;
    }
    FUN_1004bf5f4(lVar2,local_90,local_84,puVar8,0,puVar9,uVar10);
    FUN_100014e90(param_1,FUN_1004c74cc);
    FUN_1004b3e30(lVar2,param_1);
  }
  return;
}

