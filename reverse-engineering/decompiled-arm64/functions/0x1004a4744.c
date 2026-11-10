// rea decompile_all
// name: FUN_1004a4744
// address: 0x1004a4744
// body: available
// range: 0x1004a4744-0x1004a4953 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1004a4744(undefined4 param_1,undefined8 param_2,code *param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10)

{
  undefined8 uVar1;
  ModifiedContent MVar2;
  ModifiedContent MVar3;
  undefined *puVar4;
  undefined *puVar5;
  VStack VVar6;
  HorizontalAlignment alignment;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_bc;
  undefined8 local_b8;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *puStack_68;
  
  lVar8 = *(long *)(param_7 + -8);
  puVar9 = auStack_e0 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d8 = param_8;
  local_d0 = param_5;
  local_c8 = param_6;
  local_bc = param_1;
  local_b8 = param_2;
  FUN_1001d5f9c(&DAT_10077a2b0);
  MVar2 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  lVar10 = *(long *)(MVar2.unknown + -8);
  lVar7 = (long)puVar9 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  MVar3 = MVar2;
  (*param_3)(puVar9);
  SwiftUI::Alignment::get_center((Alignment)MVar3.unknown);
  FUN_1004a4d84();
  (extension_SwiftUI)::SwiftUI::View::_overlay(lVar7);
  (**(code **)(lVar8 + 8))(puVar9,param_7);
  puVar4 = &DAT_10077a2a8;
  FUN_1001d7668(&DAT_10077a2a8,&DAT_10077a2b0,
                PTR_SwiftUI__SwiftUI___OverlayModifier<undefined>_>SwiftUI__ViewModifier_1006ffaf0);
  local_70 = param_9;
  puVar5 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puStack_68 = puVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar2.unknown,&local_70);
  MVar3 = MVar2;
  FUN_1004aa748(MVar2.unknown,puVar5);
  (**(code **)(lVar10 + 8))(lVar7,MVar2.unknown);
  uVar1 = local_d8;
  VVar6 = SwiftUI::VStack::typeMetadataAccessor();
  lVar10 = *(long *)(VVar6.unknown + -8);
  lVar8 = *(long *)(lVar10 + 0x40);
  alignment = SwiftUI::HorizontalAlignment::get_leading(VVar6.unknown);
  uStack_98 = uVar1;
  local_90 = param_9;
  uStack_88 = param_10;
  local_80 = local_d0;
  uStack_78 = local_c8;
  local_a0 = param_7;
  SwiftUI::VStack::_init(alignment);
  puVar4 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar6.unknown);
  FUN_1004aa748(VVar6.unknown,puVar4);
  (**(code **)(lVar10 + 8))(lVar7 - (lVar8 + 0xfU & 0xfffffffffffffff0),VVar6.unknown);
  return MVar3.unknown;
}

