// rea decompile_all
// name: FUN_10055c498
// address: 0x10055c498
// body: available
// range: 0x10055c498-0x10055c5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055c498(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined *local_70;
  undefined8 *puStack_68;
  undefined *local_60;
  undefined8 *puStack_58;
  
  FUN_1001be828(&DAT_1007811b0);
  puVar1 = &DAT_1007811b8;
  FUN_1001d5f9c();
  puVar2 = &DAT_1007811c0;
  FUN_1001d5f9c();
  puVar3 = &DAT_1007811c8;
  FUN_1001d5f9c();
  puVar4 = puVar3;
  FUN_10055c868();
  puVar5 = &DAT_1007811e8;
  FUN_1001d5f9c();
  puVar6 = &DAT_1007811f0;
  FUN_1001d7668(&DAT_1007811f0,&DAT_1007811e8,
                PTR_SwiftUI__SwiftUI__ToolbarItem<undefined,undefined>_>SwiftUI__ToolbarContent_1006ff588
               );
  ppuVar7 = &local_70;
  local_70 = puVar5;
  puStack_68 = (undefined8 *)puVar6;
  _swift_getOpaqueTypeConformance
            (ppuVar7,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_static_SwiftUI_ToolbarContentBuilder_buildBlock<A_where_A:_SwiftUI_ToolbarContent>(A)__>_some>>_100700050
             ,1);
  ppuVar8 = &local_70;
  local_70 = puVar2;
  puStack_68 = (undefined8 *)puVar3;
  local_60 = puVar4;
  puStack_58 = ppuVar7;
  _swift_getOpaqueTypeConformance
            (ppuVar8,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_toolbar<A_where_A1:_SwiftUI_ToolbarContent>(content:_()__>_A1)__>_some>>_1007007d0
             ,1);
  local_70 = puVar1;
  puStack_68 = ppuVar8;
  _swift_getOpaqueTypeConformance
            (&local_70,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_navigationTitle(SwiftUI_LocalizedStringKey)__>_some>>_1007006a0
             ,1);
  SwiftUI::NavigationView::_init();
  return;
}

