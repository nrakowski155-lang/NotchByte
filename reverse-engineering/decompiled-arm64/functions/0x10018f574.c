// rea decompile_all
// name: FUN_10018f574
// address: 0x10018f574
// body: available
// range: 0x10018f574-0x10018f8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018f574(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  void *unaff_x20;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined *local_b0;
  long local_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined *local_70 [2];
  
  puVar3 = &DAT_10076afb0;
  local_98 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar6 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076afb8;
  FUN_1000025c4();
  local_a8 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar10 = lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10076afc0;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar5 + -8);
  local_a0 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar9 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10076afc8;
  FUN_1000025c4();
  local_b0 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar7 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  bVar1 = *(byte *)((long)unaff_x20 + 8);
  puVar5 = &DAT_10076afd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar5 + -8) + 0x10))(lVar6,param_2,puVar5);
  *(byte *)(lVar6 + *(int *)(puVar3 + 0x24)) = (bVar1 ^ 0xff) & 1;
  puVar5 = &DAT_100715198;
  _swift_allocObject(&DAT_100715198,0x171,7);
  _memcpy(puVar5 + 0x10,unaff_x20,0x161);
  FUN_1001907e4();
  FUN_1001909b8();
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar5);
  FUN_100190a40(lVar6);
  puVar5 = &DAT_1007151c0;
  _swift_allocObject(&DAT_1007151c0,0x171,7);
  _memcpy(puVar5 + 0x10,unaff_x20,0x161);
  FUN_1001907e4();
  local_70[0] = puVar3;
  _swift_getOpaqueTypeConformance2
            (local_70,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onTapGesture(count:_Swift_Int,perform:_()__>_())__>_some>>_100700658
             ,1);
  (extension_SwiftUI)::SwiftUI::View::_onLongPressGesture(0.3,(CGFloat)0x100190a80);
  _swift_release(puVar5);
  (**(code **)(local_a8 + 8))(lVar10,puVar4);
  puVar3 = &DAT_1007151e8;
  _swift_allocObject(&DAT_1007151e8,0x171,7);
  _memcpy(puVar3 + 0x10,unaff_x20,0x161);
  puVar4 = local_a0;
  (**(code **)(lVar8 + 0x10))(lVar7,lVar9,local_a0);
  iVar2 = *(int *)(local_b0 + 0x24);
  *(undefined8 *)(lVar7 + iVar2) = FUN_100190a88;
  ((undefined8 *)(lVar7 + iVar2))[1] = puVar3;
  FUN_1001907e4();
  (**(code **)(lVar8 + 8))(lVar9,puVar4);
  FUN_1000025c4(&DAT_10075f6b0);
  FUN_100190ab0();
  FUN_100009b40(&DAT_10075f6e0,&DAT_10075f6b0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  (extension_SwiftUI)::SwiftUI::View::_contextMenu();
  FUN_100190b78(lVar7);
  return;
}

