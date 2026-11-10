// rea decompile_all
// name: FUN_10007a6fc
// address: 0x10007a6fc
// body: available
// range: 0x10007a6fc-0x10007a7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007a6fc(void)

{
  undefined *puVar1;
  TextEditor TVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  if (DAT_100762068 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100762020;
  FUN_100003dcc(&DAT_100762020);
  TVar2 = SwiftUI::TextEditor::typeMetadataAccessor();
  puVar3 = &DAT_100762060;
  FUN_100002a04(&DAT_100762060,PTR_typeMetadataAccessor_1006ff478,
                PTR_SwiftUI__SwiftUI__TextEditor_>SwiftUI__View_1006ff470);
  ppuVar4 = &local_30;
  local_30 = TVar2.unknown;
  puStack_28 = puVar3;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_focused(SwiftUI_FocusState<Swift_Bool>_Binding)__>_some>>_100700780
             ,1);
  puStack_38 = 
  PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678;
  puVar3 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_40 = ppuVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_40);
  DAT_100762068 = puVar3;
  return;
}

