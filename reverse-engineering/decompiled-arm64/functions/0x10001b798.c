// rea decompile_all
// name: FUN_10001b798
// address: 0x10001b798
// body: available
// range: 0x10001b798-0x10001bb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001b798(undefined8 param_1,undefined8 param_2,byte param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Axis AVar1;
  byte bVar2;
  HStack HVar3;
  VStack VVar4;
  undefined7 extraout_var;
  HorizontalAlignment alignment;
  VerticalAlignment VVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  long extraout_x12;
  long extraout_x12_00;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  long local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  __int8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined *puStack_80;
  
  local_100 = param_4;
  uStack_f8 = param_5;
  local_d8 = param_1;
  HVar3 = SwiftUI::HStack::typeMetadataAccessor();
  local_118 = *(long *)(HVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  lVar14 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_110 = lVar14 - extraout_x12;
  VVar4 = SwiftUI::VStack::typeMetadataAccessor();
  local_120 = *(long *)(VVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar15 = (lVar14 - extraout_x12) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar15 - extraout_x12_00;
  local_e0 = (undefined *)SwiftUI::_ConditionalContent::typeMetadataAccessor();
  local_e8 = *(long *)(local_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_e8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = lVar11 - extraout_x8_01;
  AVar1.value = param_3 & 1;
  local_f0 = lVar10;
  bVar2 = SwiftUI::Axis::get_rawValue(AVar1);
  VVar5.unknown._0_1_ = SwiftUI::Axis::get_rawValue((Axis)0x1);
  VVar5.unknown._1_7_ = extraout_var;
  local_a0 = local_100;
  uStack_98 = uStack_f8;
  local_108 = lVar10;
  local_c0 = param_6;
  uStack_b8 = param_7;
  local_b0 = AVar1.value;
  local_a8 = param_2;
  if ((uint)bVar2 == ((uint)VVar5.unknown & 0xff)) {
    alignment = SwiftUI::HorizontalAlignment::get_center(VVar5.unknown);
    SwiftUI::VStack::_init(alignment);
    puVar6 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
    _swift_getWitnessTable
              (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar4.unknown);
    thunk_FUN_1000b5580(lVar11,lVar15,VVar4.unknown,puVar6);
    pcVar12 = *(code **)(local_120 + 8);
    (*pcVar12)(lVar15,VVar4.unknown);
    FUN_1000b5580(lVar15,lVar11,VVar4.unknown,puVar6);
    puVar7 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
    _swift_getWitnessTable
              (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar3.unknown);
    lVar13 = local_f0;
    FUN_10001a634(local_f0,lVar15,VVar4.unknown,HVar3.unknown,puVar6,puVar7);
    (*pcVar12)(lVar15,VVar4.unknown);
    (*pcVar12)(lVar11,VVar4.unknown);
  }
  else {
    VVar5 = SwiftUI::VerticalAlignment::get_center(VVar5);
    SwiftUI::HStack::_init(VVar5);
    puVar6 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
    _swift_getWitnessTable
              (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar3.unknown);
    lVar10 = local_110;
    thunk_FUN_1000b5580(local_110,lVar14,HVar3.unknown,puVar6);
    pcVar12 = *(code **)(local_118 + 8);
    (*pcVar12)(lVar14,HVar3.unknown);
    FUN_1000b5580(lVar14,lVar10,HVar3.unknown,puVar6);
    puVar7 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
    _swift_getWitnessTable
              (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar4.unknown);
    lVar13 = local_f0;
    FUN_10001a6f8(local_f0,lVar14,VVar4.unknown,HVar3.unknown,puVar7,puVar6);
    (*pcVar12)(lVar14,HVar3.unknown);
    (*pcVar12)(lVar10,HVar3.unknown);
  }
  puVar7 = PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78,VVar4.unknown);
  puVar8 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar3.unknown);
  puVar6 = local_e0;
  puVar9 = PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
  local_88 = puVar7;
  puStack_80 = puVar8;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
             ,local_e0,&local_88);
  FUN_1000b5580(local_d8,lVar13,puVar6,puVar9);
  (**(code **)(local_e8 + 8))(lVar13,puVar6);
  return;
}

