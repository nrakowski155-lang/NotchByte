// rea decompile_all
// name: FUN_10058c8e8
// address: 0x10058c8e8
// body: available
// range: 0x10058c8e8-0x10058cadf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058c8e8(undefined8 param_1,long param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  long lVar6;
  long lVar7;
  TargetProtocolConformanceDescriptor *pTVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  undefined8 uVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined8 auStack_c0 [2];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  long local_a0;
  undefined *puStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_88 = param_1;
  puStack_98 = (undefined *)SwiftUI::Binding::typeMetadataAccessor();
  local_a0 = *(long *)(puStack_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar13 = auStack_b0 + -extraout_x8;
  lVar6 = 0;
  local_a8 = param_5;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  FUN_10058a4e8(0,&local_80);
  local_90 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar12 = (long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar12 - extraout_x12;
  lVar7 = 0;
  FUN_10058d2f4(0,param_4,param_6);
  uVar9 = *(undefined8 *)(param_2 + *(int *)(lVar7 + 0x28));
  lVar7 = 0;
  local_80 = param_4;
  uStack_78 = param_5;
  local_70 = param_6;
  uStack_68 = param_7;
  FUN_10058c14c(0,&local_80);
  (**(code **)(local_a0 + 0x10))(puVar13,param_3 + *(int *)(lVar7 + 0x34),puStack_98);
  uVar4 = *(undefined1 *)(param_3 + *(int *)(lVar7 + 0x38));
  uVar5 = *(undefined1 *)(param_3 + *(int *)(lVar7 + 0x3c));
  puVar1 = (undefined8 *)(param_3 + *(int *)(lVar7 + 0x40));
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  *(undefined8 *)(lVar11 + -0x10) = param_6;
  *(undefined8 *)(lVar11 + -8) = param_7;
  FUN_10058a528(lVar12,uVar9,puVar13,uVar4,uVar5,uVar2,uVar3,param_4,local_a8);
  pTVar8 = &TargetProtocolConformanceDescriptor_100680cc8;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,lVar6);
  thunk_FUN_1000b5580(lVar11,lVar12,lVar6,pTVar8);
  pcVar10 = *(code **)(local_90 + 8);
  _swift_bridgeObjectRetain(uVar9);
  _swift_retain(uVar3);
  (*pcVar10)(lVar12,lVar6);
  FUN_1000b5580(local_88,lVar11,lVar6,pTVar8);
  (*pcVar10)(lVar11,lVar6);
  return;
}

