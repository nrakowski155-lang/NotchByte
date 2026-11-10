// rea decompile_all
// name: FUN_10050e14c
// address: 0x10050e14c
// body: available
// range: 0x10050e14c-0x10050e56f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10050e14c(undefined8 param_1,ulong param_2,long param_3,Calendar param_4)

{
  Set<Component> SVar1;
  Date to;
  Component CVar2;
  Date DVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  undefined *puVar6;
  undefined8 uVar7;
  DateComponents DVar8;
  long extraout_x8;
  undefined *puVar9;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  ulong uVar10;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  uint uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined1 auVar18 [16];
  Set<Component> local_d0;
  long local_c8;
  undefined *puStack_c0;
  code *local_b8;
  code *local_b0;
  long local_a8;
  undefined *puStack_a0;
  Date local_98;
  Date local_90;
  long local_88;
  long local_80;
  undefined *local_78;
  undefined8 local_70;
  ulong local_68;
  
  local_70 = param_1;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar17 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar9 = (undefined *)((long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_98.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = puVar9 + -extraout_x12;
  lVar4 = 0;
  local_90.unknown = puVar9;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar14 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_78 = (undefined *)Foundation::Calendar::typeMetadataAccessor();
  local_80 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar4 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10077a800;
  local_88 = lVar4;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar4 = lVar4 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar4 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar16 - extraout_x12_01;
  puStack_a0 = (undefined *)Foundation::DateComponents::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  local_68 = param_2;
  FUN_10050acfc(param_2,param_3);
  if ((param_2 & 1) == 0) {
    uVar7 = 0;
    uVar11 = 1;
  }
  else {
    local_b8 = *(code **)(param_3 + 8);
    local_c8 = lVar17;
    puStack_c0 = DVar3.unknown;
    (*local_b8)(lVar12,local_68,param_3);
    lVar5 = 0;
    FUN_1004c74cc();
    local_b0 = *(code **)(*(long *)(lVar5 + -8) + 0x30);
    lVar17 = lVar12;
    (*local_b0)(lVar12,1,lVar5);
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x10050e568);
      (*pcVar13)();
    }
    FUN_100009368(lVar12 + *(int *)(lVar5 + 0x14),lVar14,FUN_1004cc158);
    (**(code **)(local_80 + 0x20))(local_88,lVar14,local_78);
    FUN_1004ad198(lVar12);
    puVar9 = &DAT_10077a780;
    FUN_1001be828();
    CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
    lVar14 = CONCAT71(extraout_var,CVar2.value);
    lVar17 = *(long *)(lVar14 + -8);
    uVar10 = (ulong)*(byte *)(lVar17 + 0x50);
    uVar15 = uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff);
    _swift_allocObject(puVar9,uVar15 + *(long *)(lVar17 + 0x48),uVar10 | 7);
    *(undefined8 *)(puVar9 + 0x18) = 2;
    *(undefined8 *)(puVar9 + 0x10) = 1;
    (**(code **)(lVar17 + 0x10))(puVar9 + uVar15,local_70,lVar14);
    puVar6 = puVar9;
    FUN_1004ad9d0();
    local_d0.unknown = puVar6;
    _swift_setDeallocating(puVar9);
    (**(code **)(lVar17 + 8))(puVar9 + uVar15,lVar14);
    _swift_deallocClassInstance(puVar9,0x20,7);
    (*local_b8)(lVar16,local_68,param_3);
    lVar17 = lVar16;
    (*local_b0)(lVar16,1,lVar5);
    DVar3.unknown = local_90.unknown;
    puVar9 = puStack_c0;
    lVar14 = local_c8;
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x10050e56c);
      (*pcVar13)();
    }
    pcVar13 = *(code **)(local_c8 + 0x10);
    (*pcVar13)(local_90.unknown,lVar16,puStack_c0);
    FUN_1004ad198(lVar16);
    (**(code **)(param_3 + 0x20))(lVar4,local_68,param_3);
    lVar16 = lVar4;
    (*local_b0)(lVar4,1,lVar5);
    to.unknown = local_98.unknown;
    if ((int)lVar16 == 1) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x10050e570);
      (*pcVar13)();
    }
    (*pcVar13)(local_98.unknown,lVar4,puVar9);
    FUN_1004ad198(lVar4);
    lVar4 = local_88;
    SVar1.unknown = local_d0.unknown;
    Foundation::Calendar::dateComponents(local_d0,DVar3,to,param_4);
    _swift_bridgeObjectRelease(SVar1.unknown);
    pcVar13 = *(code **)(lVar14 + 8);
    (*pcVar13)(to.unknown,puVar9);
    (*pcVar13)(DVar3.unknown,puVar9);
    DVar8.unknown = local_78;
    (**(code **)(local_80 + 8))(lVar4);
    uVar7 = local_70;
    Foundation::DateComponents::_value((Component)(__int8)local_70,DVar8);
    uVar11 = (uint)DVar8.unknown;
    (**(code **)(local_a8 + 8))(lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0),puStack_a0);
  }
  auVar18._8_4_ = uVar11 & 1;
  auVar18._0_8_ = uVar7;
  auVar18._12_4_ = 0;
  return auVar18;
}

