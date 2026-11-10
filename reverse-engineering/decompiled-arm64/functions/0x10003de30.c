// rea decompile_all
// name: FUN_10003de30
// address: 0x10003de30
// body: available
// range: 0x10003de30-0x10003e21f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003de30(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  Optional OVar5;
  State SVar6;
  undefined7 extraout_var;
  ModifiedContent MVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  long extraout_x8;
  long lVar12;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar13;
  code *pcVar14;
  ulong uVar15;
  code *pcVar16;
  undefined1 auStack_140 [8];
  undefined8 local_138;
  code *local_130;
  long local_128;
  long local_120;
  long local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined8 local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  long lStack_98;
  undefined8 local_90;
  ulong local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_e8 = param_1;
  OVar5 = Swift::Optional::typeMetadataAccessor();
  local_108 = CONCAT71(extraout_var,OVar5.value);
  local_f8 = *(long *)(local_108 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  local_e0 = auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)(auStack_140 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_d0 = *(long *)(param_3 + -8);
  local_f0 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_00;
  FUN_100003dcc(&DAT_1007600e0);
  MVar7 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_118 = *(long *)(MVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  uVar15 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_130 = *(code **)(param_2 + 0x50);
  local_138 = *(undefined8 *)(param_2 + 0x58);
  (*local_130)(lVar12);
  lStack_98 = *(undefined8 *)(param_2 + 0x68);
  local_a0 = *(undefined **)(param_2 + 0x60);
  local_90 = *(undefined8 *)(param_2 + 0x70);
  SVar6.unfulfilled = 8;
  FUN_1000025c4();
  SwiftUI::State::get_projectedValue(SVar6);
  FUN_10011a038(uVar15,local_78,uStack_70,local_88,local_80,param_3,param_4);
  _swift_release(local_80);
  _swift_release(local_88);
  pcVar14 = *(code **)(local_d0 + 8);
  local_128 = lVar12;
  (*pcVar14)(lVar12,param_3);
  puVar8 = &DAT_1007600f8;
  FUN_100009b40(&DAT_1007600f8,&DAT_1007600e0,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_d8 = param_4;
  local_b0 = param_4;
  puStack_a8 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar7.unknown,&local_b0);
  lVar12 = local_118;
  local_110 = puVar9;
  local_100 = uVar15 - extraout_x12_01;
  thunk_FUN_1000b5580(uVar15 - extraout_x12_01,uVar15,MVar7.unknown);
  pcVar16 = *(code **)(lVar12 + 8);
  uVar10 = uVar15;
  (*pcVar16)(uVar15,MVar7.unknown);
  FUN_10003c860();
  if (((uVar10 & 1) == 0) || (FUN_10003c90c(), lVar2 = local_120, (uVar10 & 1) == 0)) {
    uVar11 = 1;
  }
  else {
    (*local_130)(local_120);
    uVar11 = local_d8;
    lVar1 = local_128;
    thunk_FUN_1000b5580(local_128,lVar2,param_3,local_d8);
    (*pcVar14)(lVar2,param_3);
    FUN_1000b5580(local_e0,lVar1,param_3,uVar11);
    (*pcVar14)(lVar1,param_3);
    uVar11 = 0;
  }
  puVar4 = local_e0;
  (**(code **)(local_d0 + 0x38))(local_e0,uVar11,1,param_3);
  lVar3 = local_f0;
  lVar1 = local_f8;
  lVar2 = local_108;
  pcVar13 = *(code **)(local_f8 + 0x10);
  (*pcVar13)(local_f0,puVar4,local_108);
  pcVar14 = *(code **)(lVar1 + 8);
  (*pcVar14)(puVar4,lVar2);
  lVar1 = local_100;
  (**(code **)(lVar12 + 0x10))(uVar15,local_100,MVar7.unknown);
  local_88 = uVar15;
  (*pcVar13)(puVar4,lVar3,lVar2);
  local_80 = puVar4;
  lStack_98 = lVar2;
  local_c8 = local_d8;
  puStack_c0 = local_110;
  puVar8 = 
  PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_View>_A____SwiftUI_View_in_SwiftUI_>SwiftUI__View_100700f28
  ;
  local_a0 = MVar7.unknown;
  _swift_getWitnessTable
            (PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_View>_A____SwiftUI_View_in_SwiftUI_>SwiftUI__View_100700f28
             ,lVar2,&local_c8);
  local_b8 = puVar8;
  FUN_1000b5598(local_e8,&local_88,2,&local_a0,&puStack_c0);
  (*pcVar14)(lVar3,lVar2);
  (*pcVar16)(lVar1,MVar7.unknown);
  (*pcVar14)(puVar4,lVar2);
  (*pcVar16)(uVar15,MVar7.unknown);
  return;
}

