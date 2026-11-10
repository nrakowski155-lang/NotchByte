// rea decompile_all
// name: FUN_10009d938
// address: 0x10009d938
// body: available
// range: 0x10009d938-0x10009da33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009d938(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined1 *puVar9;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined1 *puStack_48;
  
  ppuVar7 = &local_60;
  ppuVar8 = &local_60;
  puVar1 = &DAT_1007632f0;
  FUN_100003dcc();
  puVar2 = &DAT_1007632e8;
  FUN_100003dcc();
  puVar3 = &DAT_1007632f8;
  FUN_100003dcc();
  puVar4 = &DAT_100763300;
  FUN_100009990(&DAT_100763300,&DAT_1007632e8,FUN_10009d524,
                PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
               );
  puVar5 = &DAT_100763348;
  FUN_100003dcc();
  puVar6 = puVar5;
  FUN_10009d760();
  local_60 = puVar5;
  puStack_58 = puVar6;
  _swift_getOpaqueTypeConformance2
            (&local_60,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_static_SwiftUI_ToolbarContentBuilder_buildBlock<A_where_A:_SwiftUI_ToolbarContent>(A)__>_some>>_100700050
             ,1);
  local_60 = puVar2;
  puStack_58 = puVar3;
  local_50 = puVar4;
  puStack_48 = (undefined1 *)ppuVar7;
  _swift_getOpaqueTypeConformance2
            (&local_60,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_toolbar<A_where_A1:_SwiftUI_ToolbarContent>(content:_()__>_A1)__>_some>>_1007007d0
             ,1);
  puVar9 = (undefined1 *)ppuVar8;
  FUN_10009d7e0();
  puStack_58 = &DAT_10070bb50;
  local_60 = puVar1;
  local_50 = (undefined *)ppuVar8;
  puStack_48 = puVar9;
  _swift_getOpaqueTypeConformance2
            (&local_60,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_fileExporter<A_where_A1:_SwiftUI_FileDocument>(isPresented:_SwiftUI_Binding<Swift_Bool>,document:_A1_,contentType:_UniformTypeIdentifiers_UTType,defaultFilename:_Swift_String_,onCompletion:_(Swift_Result<Foundation_URL,Swift_Error>)__>_())__>_some>>_100700638
             ,1);
  return;
}

