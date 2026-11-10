// rea decompile_all
// name: FUN_10056fbe8
// address: 0x10056fbe8
// body: available
// range: 0x10056fbe8-0x10056fc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056fbe8(void)

{
  undefined *puVar1;
  SegmentedPickerStyle SVar2;
  SegmentedPickerStyle SVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined **local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  if (DAT_100781940 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100781910;
  FUN_1001d5f9c(&DAT_100781910);
  SVar2 = SwiftUI::SegmentedPickerStyle::typeMetadataAccessor();
  SVar3 = SVar2;
  FUN_100566054();
  local_40 = &DAT_100742040;
  puStack_28 = 
  PTR___protocol_witness_table_for_SwiftUI_SegmentedPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_1006fff78
  ;
  ppuVar4 = &local_40;
  puStack_38 = SVar2.unknown;
  local_30 = SVar3.unknown;
  _swift_getOpaqueTypeConformance
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_pickerStyle<A_where_A1:_SwiftUI_PickerStyle>(A1)__>_some>>_100700608
             ,1);
  puStack_48 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar5 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_50 = ppuVar4;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_50);
  DAT_100781940 = puVar5;
  return;
}

