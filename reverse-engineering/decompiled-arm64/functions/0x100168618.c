// rea decompile_all
// name: FUN_100168618
// address: 0x100168618
// body: available
// range: 0x100168618-0x10016882f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100168618(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ToggleStyleConfiguration_conflict TVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *unaff_x20;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  long local_a0;
  undefined *local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_90 = param_1;
  local_98 = (undefined *)SwiftUI::PlainButtonStyle::typeMetadataAccessor();
  local_88 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  puVar8 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  TVar3 = SwiftUI::ToggleStyleConfiguration::typeMetadataAccessor();
  lVar9 = *(long *)(TVar3.unknown + -8);
  lVar12 = *(long *)(lVar9 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)puVar8 - (lVar12 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076a3a8;
  FUN_1000025c4();
  local_a0 = *(long *)(puVar4 + -8);
  local_a8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  uVar7 = *unaff_x20;
  (**(code **)(lVar9 + 0x10))(lVar11,param_2,TVar3.unknown);
  uVar6 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar10 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  puVar4 = &DAT_1007148d8;
  _swift_allocObject(&DAT_1007148d8,uVar10 + lVar12,uVar6 | 7);
  (**(code **)(lVar9 + 0x20))(puVar4 + uVar10,lVar11,TVar3.unknown);
  local_70 = uVar7;
  uStack_68 = param_2;
  FUN_1000025c4(&DAT_10076a3b0);
  FUN_100009b40(&DAT_10076a3b8,&DAT_10076a3b0,
                PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8);
  SwiftUI::Button::_init();
  SwiftUI::PlainButtonStyle::init();
  puVar4 = &DAT_10076a3c0;
  FUN_100009b40(&DAT_10076a3c0,&DAT_10076a3a8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar5 = puVar4;
  FUN_1001688f4();
  puVar2 = local_98;
  puVar1 = local_a8;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle(local_90,puVar8,local_a8,local_98,puVar4,puVar5);
  (**(code **)(local_88 + 8))(puVar8,puVar2);
  (**(code **)(local_a0 + 8))(lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0),puVar1);
  return;
}

