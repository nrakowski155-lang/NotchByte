// rea decompile_all
// name: FUN_10058c6f8
// address: 0x10058c6f8
// body: available
// range: 0x10058c6f8-0x10058c8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058c6f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Section SVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined7 extraout_var;
  undefined8 uVar5;
  TargetProtocolConformanceDescriptor *pTVar6;
  long extraout_x8;
  long extraout_x12;
  code *pcVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auStack_140 [8];
  undefined8 local_138;
  long local_130;
  undefined8 local_128;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_d8;
  TargetProtocolConformanceDescriptor *pTStack_d0;
  undefined *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long lVar4;
  
  puVar2 = &DAT_1007826d8;
  local_138 = param_3;
  local_128 = param_1;
  FUN_1001d5f9c(&DAT_1007826d8);
  uVar3 = 0xff;
  local_90 = param_4;
  uStack_88 = param_5;
  local_80 = param_6;
  uStack_78 = param_7;
  FUN_10058a4e8(0xff,&local_90);
  SVar1 = SwiftUI::Section::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,SVar1.bottomDivider);
  local_130 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_130 + 0x40));
  puVar9 = auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)puVar9 - extraout_x12;
  uVar5 = 0;
  FUN_10058d2f4(0,param_4,param_6);
  FUN_10058d304(&local_90);
  uStack_b8 = uStack_88;
  local_c0 = local_90;
  uStack_a8 = uStack_78;
  uStack_b0 = local_80;
  local_a0 = local_70;
  uStack_e8 = local_138;
  local_110 = param_4;
  uStack_108 = param_5;
  local_100 = param_6;
  uStack_f8 = param_7;
  local_f0 = param_2;
  FUN_10058cb28();
  pTVar6 = &TargetProtocolConformanceDescriptor_100680cc8;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,uVar3);
  (extension_SwiftUI)::SwiftUI::Section::_init
            (puVar9,&local_c0,FUN_10058cd00,auStack_120,puVar2,uVar3,uVar5,pTVar6);
  local_c8 = PTR___protocol_witness_table_for_SwiftUI_EmptyView___SwiftUI_View_in_SwiftUI_100700de0;
  puVar2 = PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70;
  local_d8 = uVar5;
  pTStack_d0 = pTVar6;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70,
             lVar4,&local_d8);
  thunk_FUN_1000b5580(lVar8,puVar9,lVar4,puVar2);
  pcVar7 = *(code **)(local_130 + 8);
  (*pcVar7)(puVar9,lVar4);
  FUN_1000b5580(local_128,lVar8,lVar4,puVar2);
  (*pcVar7)(lVar8,lVar4);
  return;
}

