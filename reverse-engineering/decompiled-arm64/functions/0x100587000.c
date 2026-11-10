// rea decompile_all
// name: FUN_100587000
// address: 0x100587000
// body: available
// range: 0x100587000-0x100587087 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100587000(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ButtonToggleStyle BVar3;
  ButtonToggleStyle BVar4;
  undefined *puVar5;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  puVar2 = &DAT_100782508;
  FUN_1001d5f9c();
  BVar3 = SwiftUI::ButtonToggleStyle::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006ffb08;
  BVar4 = BVar3;
  FUN_100586be8();
  puVar5 = &DAT_100782528;
  FUN_100002a04(&DAT_100782528,puVar1,
                PTR_SwiftUI__SwiftUI__ButtonToggleStyle_>SwiftUI__ToggleStyle_1006ffaf8);
  local_50 = puVar2;
  puStack_48 = BVar3.unknown;
  local_40 = BVar4.unknown;
  puStack_38 = puVar5;
  _swift_getOpaqueTypeConformance
            (&local_50,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_toggleStyle<A_where_A1:_SwiftUI_ToggleStyle>(A1)__>_some>>_100700618
             ,1);
  return;
}

