// rea decompile_all
// name: FUN_100163950
// address: 0x100163950
// body: available
// range: 0x100163950-0x100163c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100163950(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  Binding dynamicMember;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  Set SVar12;
  undefined8 uVar13;
  undefined8 auStack_130 [4];
  undefined8 local_110;
  Binding<undefined> local_108;
  LocalizedStringKey LStack_100;
  undefined8 local_f8;
  uint local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined *local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  
  local_ec = (uint)param_9;
  local_f8 = param_6;
  local_e8 = param_7;
  uStack_e0 = param_8;
  local_c0 = param_1;
  local_d0 = (undefined *)SwiftUI::RadioGroupPickerStyle::typeMetadataAccessor();
  local_c8 = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar10 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10076a1d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10076a0b8;
  FUN_1000025c4();
  local_d8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  SVar12.unknown = (undefined *)(lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_10076a338;
  FUN_1000025c4();
  lVar9 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar11 = (long)SVar12.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined *)0xe000000000000000;
  LStack_100 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  uVar4 = 0;
  local_110 = param_9;
  local_108.unknown = puVar7;
  FUN_10014eb74(0);
  uVar13 = uVar4;
  FUN_10014395c();
  FUN_10049b4ac(lVar8,local_f8,local_e8,uStack_e0,local_ec & 1,uVar4,uVar13);
  dynamicMember.unknown = &DAT_1006227c8;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  FUN_100009a38(lVar8,&DAT_10076a1d0);
  local_b8 = local_a0;
  uStack_b0 = uStack_98;
  local_a8 = local_90;
  puVar7 = &DAT_10076a340;
  FUN_1000025c4();
  puVar5 = puVar7;
  FUN_100167e8c();
  puVar6 = &DAT_10076a350;
  FUN_1000147a0(&DAT_10076a350,&DAT_10076a340,FUN_100167ecc,
                PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48
               );
  *(undefined **)(lVar11 + -0x18) = puVar5;
  *(undefined **)(lVar11 + -0x10) = puVar6;
  *(undefined **)(lVar11 + -0x20) = puVar7;
  (extension_SwiftUI)::SwiftUI::Picker::_init(LStack_100,local_108);
  SwiftUI::RadioGroupPickerStyle::init();
  puVar7 = &DAT_10076a0c0;
  FUN_100009b40(&DAT_10076a0c0,&DAT_10076a0b8,
                PTR_SwiftUI__SwiftUI__Picker<undefined,undefined,undefined>_>SwiftUI__View_100700af0
               );
  puVar6 = local_d0;
  (extension_SwiftUI)::SwiftUI::View::_pickerStyle
            (lVar11,lVar10,puVar2,local_d0,puVar7,
             PTR___protocol_witness_table_for_SwiftUI_RadioGroupPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_100700028
            );
  (**(code **)(local_c8 + 8))(lVar10,puVar6);
  (**(code **)(local_d8 + 8))(SVar12.unknown,puVar2);
  SVar12 = SwiftUI::Edge::Set::get_bottom(SVar12);
  uVar13 = 0x4024000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar12.unknown);
  lVar8 = local_c0;
  (**(code **)(lVar9 + 0x10))(local_c0,lVar11,puVar3);
  puVar2 = &DAT_10076a0a8;
  FUN_1000025c4();
  puVar1 = (undefined1 *)(lVar8 + *(int *)(puVar2 + 0x24));
  *puVar1 = (char)SVar12.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar13;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  (**(code **)(lVar9 + 8))(lVar11,puVar3);
  return;
}

