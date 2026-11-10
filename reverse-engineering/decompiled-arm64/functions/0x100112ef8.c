// rea decompile_all
// name: FUN_100112ef8
// address: 0x100112ef8
// body: available
// range: 0x100112ef8-0x10011323f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_100112ef8(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined7 local_b0 [3];
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined8 uStack_89;
  undefined8 local_80;
  undefined7 uStack_78;
  undefined1 uStack_71;
  undefined8 uStack_69;
  
  lVar6 = 0;
  FUN_1000b3f84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar12 = (long)local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100767388;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar11 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  FUN_10006d5ec();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar13 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  FUN_10006ca48();
  if ((*(byte *)(param_2 + *(int *)(lVar9 + 0x14)) & 1) == 0) {
    FUN_100009368(param_2,lVar13,FUN_10006ca48);
    puVar1 = (undefined8 *)(lVar13 + *(int *)(lVar8 + 0x14));
    local_b0[2]._0_8_ = 0;
    SwiftUI::State::init(&local_80,local_b0 + 2,PTR___type_metadata_for_Swift_Double_100701798);
    *puVar1 = local_80;
    puVar1[1] = CONCAT17(uStack_71,uStack_78);
    pcVar10 = FUN_10006d5ec;
    FUN_100009368(lVar13,lVar11,FUN_10006d5ec);
    _swift_storeEnumTagMultiPayload(lVar11,puVar7,0);
    FUN_100002a04(&DAT_100767390,FUN_10006d5ec,&TargetProtocolConformanceDescriptor_100615388);
    FUN_100002a04(&DAT_100767398,FUN_1000b3f84,&TargetProtocolConformanceDescriptor_1006189f0);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
  }
  else {
    FUN_100009368(param_2,lVar12,FUN_10006ca48);
    lVar13 = 0;
    FUN_100112c34();
    puVar1 = (undefined8 *)(param_2 + *(int *)(lVar13 + 0x18));
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar14 = puVar1[2];
    uVar15 = (ulong)*(uint7 *)(puVar1 + 3);
    uVar4 = *(undefined1 *)((long)puVar1 + 0x1f);
    uVar5 = puVar1[3];
    local_b0[0]._0_8_ = param_1;
    FUN_1000110d4(uVar2,uVar3,uVar14,uVar15,uVar4);
    local_80 = CONCAT71(local_80._1_7_,uVar4);
    FUN_100187038(local_b0 + 2,uVar2,uVar3,uVar14,uVar5);
    FUN_1000111f8(uVar2,uVar3,uVar14,uVar15,uVar4);
    local_80 = (undefined8)local_b0[2];
    uStack_69 = uStack_89;
    FUN_100014dc4(&local_80);
    *(undefined1 *)(lVar12 + *(int *)(lVar6 + 0x14)) = uStack_69._5_1_;
    puVar1 = (undefined8 *)(lVar12 + *(int *)(lVar6 + 0x18));
    local_b0[1]._0_8_ = 0;
    SwiftUI::State::init(local_b0 + 2,local_b0 + 1,PTR___type_metadata_for_Swift_Double_100701798);
    *puVar1 = (undefined8)local_b0[2];
    puVar1[1] = CONCAT17(uStack_91,uStack_98);
    pcVar10 = FUN_1000b3f84;
    FUN_100009368(lVar12,lVar11,FUN_1000b3f84);
    _swift_storeEnumTagMultiPayload(lVar11,puVar7,1);
    FUN_100002a04(&DAT_100767390,FUN_10006d5ec,&TargetProtocolConformanceDescriptor_100615388);
    FUN_100002a04(&DAT_100767398,FUN_1000b3f84,&TargetProtocolConformanceDescriptor_1006189f0);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar11);
    lVar13 = lVar12;
  }
  FUN_100014e90(lVar13,pcVar10);
  return;
}

