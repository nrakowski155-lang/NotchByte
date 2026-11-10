// rea decompile_all
// name: FUN_100057d38
// address: 0x100057d38
// body: available
// range: 0x100057d38-0x10005814f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100057d38(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  Alignment AVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long alStack_b0 [2];
  long local_a0 [2];
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  undefined *puStack_68;
  
  puVar2 = &DAT_1007611b8;
  FUN_1000025c4();
  local_a0[1] = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0[1] + 0x40));
  lVar8 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007611e8;
  FUN_1000025c4();
  lVar10 = *(long *)(puVar3 + -8);
  local_88 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007611f0;
  FUN_1000025c4();
  local_90 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar9 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_1007611b0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar7 = (undefined8 *)(lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_1007611a0;
  FUN_1000025c4();
  AVar4.unknown = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = (long)puVar7 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  if ((*(byte *)((long)param_2 + 0x29) & 1) == 0) {
    puVar3 = &DAT_100707a50;
    _swift_allocObject(&DAT_100707a50,0xe1,7);
    puVar3[0xe0] = *(undefined1 *)(param_2 + 0x1a);
    uVar13 = param_2[0x14];
    uVar15 = param_2[0x17];
    uVar14 = param_2[0x16];
    *(undefined8 *)(puVar3 + 0xb8) = param_2[0x15];
    *(undefined8 *)(puVar3 + 0xb0) = uVar13;
    *(undefined8 *)(puVar3 + 200) = uVar15;
    *(undefined8 *)(puVar3 + 0xc0) = uVar14;
    uVar13 = param_2[0x18];
    *(undefined8 *)(puVar3 + 0xd8) = param_2[0x19];
    *(undefined8 *)(puVar3 + 0xd0) = uVar13;
    uVar13 = param_2[0xc];
    uVar15 = param_2[0xf];
    uVar14 = param_2[0xe];
    *(undefined8 *)(puVar3 + 0x78) = param_2[0xd];
    *(undefined8 *)(puVar3 + 0x70) = uVar13;
    *(undefined8 *)(puVar3 + 0x88) = uVar15;
    *(undefined8 *)(puVar3 + 0x80) = uVar14;
    uVar13 = param_2[0x10];
    uVar15 = param_2[0x13];
    uVar14 = param_2[0x12];
    *(undefined8 *)(puVar3 + 0x98) = param_2[0x11];
    *(undefined8 *)(puVar3 + 0x90) = uVar13;
    *(undefined8 *)(puVar3 + 0xa8) = uVar15;
    *(undefined8 *)(puVar3 + 0xa0) = uVar14;
    uVar13 = param_2[4];
    uVar15 = param_2[7];
    uVar14 = param_2[6];
    *(undefined8 *)(puVar3 + 0x38) = param_2[5];
    *(undefined8 *)(puVar3 + 0x30) = uVar13;
    *(undefined8 *)(puVar3 + 0x48) = uVar15;
    *(undefined8 *)(puVar3 + 0x40) = uVar14;
    uVar13 = param_2[8];
    uVar15 = param_2[0xb];
    uVar14 = param_2[10];
    *(undefined8 *)(puVar3 + 0x58) = param_2[9];
    *(undefined8 *)(puVar3 + 0x50) = uVar13;
    *(undefined8 *)(puVar3 + 0x68) = uVar15;
    *(undefined8 *)(puVar3 + 0x60) = uVar14;
    uVar13 = *param_2;
    uVar15 = param_2[3];
    uVar14 = param_2[2];
    *(undefined8 *)(puVar3 + 0x18) = param_2[1];
    *(undefined8 *)(puVar3 + 0x10) = uVar13;
    *(undefined8 *)(puVar3 + 0x28) = uVar15;
    *(undefined8 *)(puVar3 + 0x20) = uVar14;
    local_a0[0] = param_1;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 **)(lVar12 + -0x10) = param_2;
    FUN_10005b6d0(param_2);
    FUN_10005b99c();
    SwiftUI::Button::_init();
    local_80 = (undefined *)0x3fed99999999999a;
    puVar3 = &DAT_1007611c0;
    FUN_100009b40(&DAT_1007611c0,&DAT_1007611b8,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    puVar6 = puVar3;
    FUN_1000096e8();
    (extension_SwiftUI)::SwiftUI::View::_buttonStyle
              (lVar11,local_a0 + 4,puVar2,&DAT_100716658,puVar3,puVar6);
    (**(code **)(local_a0[1] + 8))(lVar8,puVar2);
    puVar5 = local_88;
    (**(code **)(lVar10 + 0x10))(lVar9,lVar11,local_88);
    _swift_storeEnumTagMultiPayload(lVar9,local_90,1);
    puStack_78 = &DAT_100716658;
    local_80 = puVar2;
    local_70 = puVar3;
    puStack_68 = puVar6;
    _swift_getOpaqueTypeConformance2
              (local_a0 + 4,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
               ,1);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
    (**(code **)(lVar10 + 8))(lVar11,puVar5);
  }
  else {
    AVar4 = SwiftUI::Alignment::get_center(AVar4);
    *puVar7 = AVar4.unknown;
    puVar7[1] = param_3;
    puVar5 = &DAT_1007611f8;
    FUN_1000025c4();
    FUN_100058a34((long)puVar7 + (long)*(int *)(puVar5 + 0x2c),param_2);
    FUN_100009848(puVar7,lVar12,&DAT_1007611b0);
    iVar1 = *(int *)(puVar3 + 0x24);
    *(undefined8 *)(lVar12 + iVar1) = 0x3ff0000000000000;
    *(undefined2 *)((undefined8 *)(lVar12 + iVar1) + 1) = 0;
    FUN_100009a38(puVar7,&DAT_1007611b0);
    FUN_100009848(lVar12,lVar9,&DAT_1007611a0);
    _swift_storeEnumTagMultiPayload(lVar9,local_90,0);
    FUN_10005b99c();
    puVar3 = &DAT_1007611c0;
    FUN_100009b40(&DAT_1007611c0,&DAT_1007611b8,
                  PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
    puVar5 = puVar3;
    FUN_1000096e8();
    puStack_78 = &DAT_100716658;
    local_80 = puVar2;
    local_70 = puVar3;
    puStack_68 = puVar5;
    _swift_getOpaqueTypeConformance2
              (local_a0 + 4,
               PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_ButtonStyle>(A1)__>_some>>_1007005d8
               ,1);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
    FUN_100009a38(lVar12,&DAT_1007611a0);
  }
  return;
}

