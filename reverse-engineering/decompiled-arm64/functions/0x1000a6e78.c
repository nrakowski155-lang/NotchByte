// rea decompile_all
// name: FUN_1000a6e78
// address: 0x1000a6e78
// body: available
// range: 0x1000a6e78-0x1000a7113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1000a6e78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             byte param_5,undefined8 *param_6)

{
  undefined *puVar1;
  VerticalAlignment VVar2;
  undefined8 uVar3;
  VerticalAlignment VVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  undefined8 uVar13;
  undefined *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  
  puVar1 = &DAT_10070b178;
  _swift_allocObject(&DAT_10070b178,0x68,7);
  *(undefined8 *)(puVar1 + 0x10) = param_2;
  *(undefined8 *)(puVar1 + 0x18) = param_3;
  *(undefined8 *)(puVar1 + 0x20) = param_4;
  param_5 = param_5 & 1;
  puVar1[0x28] = param_5;
  uVar3 = *param_6;
  uVar10 = param_6[3];
  uVar8 = param_6[2];
  *(undefined8 *)(puVar1 + 0x38) = param_6[1];
  *(undefined8 *)(puVar1 + 0x30) = uVar3;
  *(undefined8 *)(puVar1 + 0x48) = uVar10;
  *(undefined8 *)(puVar1 + 0x40) = uVar8;
  uVar3 = param_6[4];
  *(undefined8 *)(puVar1 + 0x58) = param_6[5];
  *(undefined8 *)(puVar1 + 0x50) = uVar3;
  *(undefined8 *)(puVar1 + 0x60) = param_1;
  _swift_retain(param_2);
  FUN_10001d688(param_3,param_4,param_5);
  VVar4.unknown = (undefined *)param_6;
  FUN_1000a7924();
  VVar2 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar4);
  FUN_1000025c4(&DAT_100763898);
  FUN_100009b40(&DAT_1007638a0,&DAT_100763898,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  uVar3 = 0;
  puVar9 = (undefined *)0xe000000000000000;
  bVar11 = 1;
  FUN_1004a4334();
  puVar1 = &DAT_10070b1a0;
  _swift_allocObject(&DAT_10070b1a0,0x60,7);
  *(undefined8 *)(puVar1 + 0x10) = param_2;
  *(undefined8 *)(puVar1 + 0x18) = param_3;
  *(undefined8 *)(puVar1 + 0x20) = param_4;
  puVar1[0x28] = param_5;
  uVar8 = *param_6;
  uVar13 = param_6[3];
  uVar10 = param_6[2];
  *(undefined8 *)(puVar1 + 0x38) = param_6[1];
  *(undefined8 *)(puVar1 + 0x30) = uVar8;
  *(undefined8 *)(puVar1 + 0x48) = uVar13;
  *(undefined8 *)(puVar1 + 0x40) = uVar10;
  uVar8 = param_6[4];
  *(undefined8 *)(puVar1 + 0x58) = param_6[5];
  *(undefined8 *)(puVar1 + 0x50) = uVar8;
  _swift_retain(param_2);
  FUN_10001d688(param_3,param_4,param_5);
  FUN_1000a7924(param_6);
  _swift_retain(uVar3);
  VVar4.unknown = puVar9;
  _swift_retain();
  VVar4 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar4);
  FUN_1000025c4(&DAT_1007638a8);
  puVar1 = &DAT_1007638b0;
  FUN_100003dcc();
  puVar5 = &DAT_10075e4b8;
  FUN_100003dcc();
  puVar6 = puVar5;
  FUN_1000a79ac();
  puVar7 = &DAT_10075e4d0;
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  local_90 = puVar1;
  puStack_88 = puVar5;
  local_80 = puVar6;
  puStack_78 = puVar7;
  _swift_getOpaqueTypeConformance2
            (&local_90,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_contextMenu<A_where_A1:_SwiftUI_View>(menuItems:_()__>_A1)__>_some>>_1007005e8
             ,1);
  uVar8 = 0;
  uVar10 = 0xe000000000000000;
  bVar12 = 0;
  FUN_1004a4334();
  puVar1 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 4;
  *(undefined8 *)(puVar1 + 0x10) = 2;
  *(undefined8 *)(puVar1 + 0x20) = uVar3;
  *(undefined **)(puVar1 + 0x28) = puVar9;
  puVar1[0x30] = bVar11 & 1;
  *(undefined **)(puVar1 + 0x38) = VVar2.unknown;
  *(undefined8 *)(puVar1 + 0x40) = uVar8;
  *(undefined8 *)(puVar1 + 0x48) = uVar10;
  puVar1[0x50] = bVar12 & 1;
  *(undefined **)(puVar1 + 0x58) = VVar4.unknown;
  _swift_release(puVar9);
  _swift_release(uVar3);
  return puVar1;
}

