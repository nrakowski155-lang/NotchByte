// rea decompile_all
// name: FUN_10050dddc
// address: 0x10050dddc
// body: available
// range: 0x10050dddc-0x10050e14b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050dddc(undefined8 param_1,undefined *param_2,ulong param_3,long param_4,Calendar param_5
                  )

{
  undefined8 uVar1;
  Set<Component> SVar2;
  Date to;
  Date DVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  DateComponents DVar7;
  long extraout_x8;
  undefined *puVar8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  undefined8 local_b0;
  Set<Component> local_a8;
  undefined *local_a0;
  Date local_98;
  Date local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined *local_70;
  ulong local_68;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  local_88 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  puVar8 = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_98.unknown = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = puVar8 + -extraout_x12;
  lVar4 = 0;
  local_90.unknown = puVar8;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar9 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_70 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_78 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar4 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10077a800;
  local_80 = lVar4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar4 = lVar4 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar4 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar12 - extraout_x12_01;
  local_68 = param_3;
  FUN_10050acfc(param_3,param_4);
  if ((param_3 & 1) == 0) {
    DVar7 = Foundation::DateComponents::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x00010050e13c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(DVar7.unknown + -8) + 0x38))(param_1,1,1,DVar7.unknown);
    return;
  }
  pcVar13 = *(code **)(param_4 + 8);
  local_b0 = param_1;
  local_a8.unknown = param_2;
  local_a0 = DVar3.unknown;
  (*pcVar13)(lVar11,local_68,param_4);
  lVar5 = 0;
  FUN_1004c74cc();
  pcVar10 = *(code **)(*(long *)(lVar5 + -8) + 0x30);
  lVar6 = lVar11;
  (*pcVar10)(lVar11,1,lVar5);
  if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x10050e144);
    (*pcVar10)();
  }
  FUN_100009368(lVar11 + *(int *)(lVar5 + 0x14),lVar9,FUN_1004cc158);
  (**(code **)(local_78 + 0x20))(local_80,lVar9,local_70);
  FUN_1004ad198(lVar11);
  (*pcVar13)(lVar12,local_68,param_4);
  lVar11 = lVar12;
  (*pcVar10)(lVar12,1,lVar5);
  lVar9 = local_88;
  DVar3.unknown = local_90.unknown;
  puVar8 = local_a0;
  if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x10050e148);
    (*pcVar10)();
  }
  pcVar13 = *(code **)(local_88 + 0x10);
  (*pcVar13)(local_90.unknown,lVar12,local_a0);
  FUN_1004ad198(lVar12);
  (**(code **)(param_4 + 0x20))(lVar4,local_68,param_4);
  lVar11 = lVar4;
  (*pcVar10)(lVar4,1,lVar5);
  to.unknown = local_98.unknown;
  SVar2.unknown = local_a8.unknown;
  if ((int)lVar11 != 1) {
    (*pcVar13)(local_98.unknown,lVar4,puVar8);
    FUN_1004ad198(lVar4);
    lVar4 = local_80;
    uVar1 = local_b0;
    Foundation::Calendar::dateComponents(SVar2,DVar3,to,param_5);
    pcVar10 = *(code **)(lVar9 + 8);
    (*pcVar10)(to.unknown,puVar8);
    (*pcVar10)(DVar3.unknown,puVar8);
    (**(code **)(local_78 + 8))(lVar4,local_70);
    DVar7 = Foundation::DateComponents::typeMetadataAccessor();
    (**(code **)(*(long *)(DVar7.unknown + -8) + 0x38))(uVar1,0,1,DVar7.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x10050e14c);
  (*pcVar10)();
}

