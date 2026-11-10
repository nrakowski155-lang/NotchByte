// rea decompile_all
// name: FUN_100121d20
// address: 0x100121d20
// body: available
// range: 0x100121d20-0x100121ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100121d20(undefined8 param_1,VerticalAlignment param_2,undefined8 param_3,byte param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  VerticalAlignment VVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  undefined *puStack_68;
  
  puVar1 = &DAT_100711218;
  _swift_allocObject(&DAT_100711218,0x40,7);
  *(undefined8 *)(puVar1 + 0x10) = param_1;
  *(undefined **)(puVar1 + 0x18) = param_2.unknown;
  *(undefined8 *)(puVar1 + 0x20) = param_3;
  puVar1[0x28] = param_4 & 1;
  *(undefined8 *)(puVar1 + 0x30) = param_5;
  *(undefined8 *)(puVar1 + 0x38) = param_6;
  _swift_retain(param_1);
  FUN_10001d688(param_2.unknown,param_3,param_4 & 1);
  VVar2 = SwiftUI::VerticalAlignment::get_firstTextBaseline(param_2);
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
  local_80 = puVar1;
  puStack_78 = puVar3;
  local_70 = puVar4;
  puStack_68 = puVar5;
  _swift_getOpaqueTypeConformance2
            (&local_80,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_contextMenu<A_where_A1:_SwiftUI_View>(menuItems:_()__>_A1)__>_some>>_1007005e8
             ,1);
  bVar7 = 0;
  uVar6 = 0;
  uVar8 = 0;
  FUN_1004a4208();
  puVar1 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  *(undefined8 *)(puVar1 + 0x20) = uVar6;
  *(undefined **)(puVar1 + 0x28) = VVar2.unknown;
  puVar1[0x30] = bVar7 & 1;
  *(undefined8 *)(puVar1 + 0x38) = uVar8;
  return;
}

