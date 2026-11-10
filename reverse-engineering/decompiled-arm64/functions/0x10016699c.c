// rea decompile_all
// name: FUN_10016699c
// address: 0x10016699c
// body: available
// range: 0x10016699c-0x100166c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016699c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  RadioGroupPickerStyle RVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Binding dynamicMember;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 auStack_f0 [4];
  undefined8 local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  Binding<undefined> local_b8;
  LocalizedStringKey LStack_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68;
  
  uVar4 = param_5;
  local_d0 = param_4;
  local_a0 = param_1;
  RVar1 = SwiftUI::RadioGroupPickerStyle::typeMetadataAccessor();
  uVar8 = (undefined4)param_4;
  local_98 = *(long *)(RVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar10 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10076a1d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10076a1d8;
  FUN_1000025c4();
  local_a8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar11 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined *)0xe000000000000000;
  LStack_b0 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  uVar3 = 0;
  local_c4 = uVar8;
  local_c0 = uVar4;
  local_b8.unknown = puVar7;
  FUN_10014eb74(0);
  uVar4 = uVar3;
  FUN_10014395c();
  FUN_10049b4ac(lVar9,param_2,param_3,local_d0,(uint)param_5 & 1,uVar3,uVar4);
  dynamicMember.unknown = &DAT_1006226d0;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  FUN_100009a38(lVar9,&DAT_10076a1d0);
  local_90 = local_78;
  uStack_88 = uStack_70;
  local_80 = local_68;
  puVar7 = &DAT_10076a1e0;
  FUN_1000025c4();
  puVar5 = puVar7;
  FUN_100167a38();
  puVar6 = &DAT_10076a1f0;
  FUN_1000147a0(&DAT_10076a1f0,&DAT_10076a1e0,FUN_100167a78,
                PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48
               );
  *(undefined **)(lVar11 + -0x18) = puVar5;
  *(undefined **)(lVar11 + -0x10) = puVar6;
  *(undefined **)(lVar11 + -0x20) = puVar7;
  (extension_SwiftUI)::SwiftUI::Picker::_init(LStack_b0,local_b8);
  SwiftUI::RadioGroupPickerStyle::init();
  puVar7 = &DAT_10076a248;
  FUN_100009b40(&DAT_10076a248,&DAT_10076a1d8,
                PTR_SwiftUI__SwiftUI__Picker<undefined,undefined,undefined>_>SwiftUI__View_100700af0
               );
  (extension_SwiftUI)::SwiftUI::View::_pickerStyle
            (local_a0,lVar10,puVar2,RVar1.unknown,puVar7,
             PTR___protocol_witness_table_for_SwiftUI_RadioGroupPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_100700028
            );
  (**(code **)(local_98 + 8))(lVar10,RVar1.unknown);
  (**(code **)(local_a8 + 8))(lVar11,puVar2);
  return;
}

