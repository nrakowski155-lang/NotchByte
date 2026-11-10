// rea decompile_all
// name: FUN_1001a803c
// address: 0x1001a803c
// body: available
// range: 0x1001a803c-0x1001a80a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a803c(void)

{
  Label LVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  LVar1 = SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  puVar2 = &DAT_10076ba88;
  FUN_100003dcc();
  puVar3 = puVar2;
  FUN_100003c50();
  puVar4 = puVar3;
  FUN_1001a7f3c();
  local_50 = LVar1.unknown;
  puStack_48 = puVar2;
  local_40 = puVar3;
  puStack_38 = puVar4;
  _swift_getOpaqueTypeConformance2
            (&local_50,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_animation<A_where_A1:_SwiftUI_View>(_:_SwiftUI_Animation_,body:_(SwiftUI_PlaceholderContentView<A>)__>_A1)__>_some>>_100700810
             ,1);
  return;
}

