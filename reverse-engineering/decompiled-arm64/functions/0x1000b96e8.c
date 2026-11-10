// rea decompile_all
// name: FUN_1000b96e8
// address: 0x1000b96e8
// body: available
// range: 0x1000b96e8-0x1000b98b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b96e8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  VerticalAlignment VVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  uVar7 = *param_1;
  uStack_78 = param_1[2];
  local_80 = param_1[1];
  local_70 = *(undefined1 *)(param_1 + 3);
  uVar8 = param_1[4];
  uStack_98 = param_1[6];
  local_a0 = param_1[5];
  local_90 = *(undefined1 *)(param_1 + 7);
  puVar1 = &DAT_10070bf50;
  _swift_allocObject(&DAT_10070bf50,0x60,7);
  uVar9 = *param_1;
  uVar11 = param_1[3];
  uVar10 = param_1[2];
  *(undefined8 *)(puVar1 + 0x18) = param_1[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar9;
  *(undefined8 *)(puVar1 + 0x28) = uVar11;
  *(undefined8 *)(puVar1 + 0x20) = uVar10;
  uVar9 = param_1[4];
  *(undefined8 *)(puVar1 + 0x38) = param_1[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar9;
  uVar9 = *(undefined8 *)((long)param_1 + 0x29);
  *(undefined8 *)(puVar1 + 0x41) = *(undefined8 *)((long)param_1 + 0x31);
  *(undefined8 *)(puVar1 + 0x39) = uVar9;
  *(undefined8 *)(puVar1 + 0x50) = param_2;
  *(undefined8 *)(puVar1 + 0x58) = param_3;
  _swift_retain(uVar7);
  FUN_100043584(&local_80);
  _swift_retain(uVar8);
  VVar2.unknown = (undefined *)&local_a0;
  FUN_100043584();
  VVar2 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar2);
  FUN_1000025c4(&DAT_1007606f0);
  FUN_1000025c4();
  FUN_100043604();
  puVar1 = &DAT_1007641b0;
  FUN_100003dcc();
  puVar3 = &DAT_10075e4b8;
  FUN_100003dcc();
  puVar4 = puVar3;
  FUN_1000ba124();
  puVar5 = &DAT_10075e4d0;
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  local_c0 = puVar1;
  puStack_b8 = puVar3;
  local_b0 = puVar4;
  puStack_a8 = puVar5;
  _swift_getOpaqueTypeConformance2
            (&local_c0,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_contextMenu<A_where_A1:_SwiftUI_View>(menuItems:_()__>_A1)__>_some>>_1007005e8
             ,1);
  bVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  FUN_1004a4208();
  puVar1 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  *(undefined8 *)(puVar1 + 0x20) = uVar7;
  *(undefined **)(puVar1 + 0x28) = VVar2.unknown;
  puVar1[0x30] = bVar6 & 1;
  *(undefined8 *)(puVar1 + 0x38) = uVar8;
  return;
}

