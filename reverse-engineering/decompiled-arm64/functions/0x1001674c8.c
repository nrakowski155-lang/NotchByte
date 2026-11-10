// rea decompile_all
// name: FUN_1001674c8
// address: 0x1001674c8
// body: available
// range: 0x1001674c8-0x100167597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001674c8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  RadioGroupPickerStyle RVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined8 *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_10076a0b0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10076a0a8;
  FUN_100003dcc(&DAT_10076a0a8);
  puVar2 = &DAT_10076a0b8;
  FUN_100003dcc();
  RVar3 = SwiftUI::RadioGroupPickerStyle::typeMetadataAccessor();
  puVar4 = &DAT_10076a0c0;
  FUN_100009b40(&DAT_10076a0c0,&DAT_10076a0b8,
                PTR_SwiftUI__SwiftUI__Picker<undefined,undefined,undefined>_>SwiftUI__View_100700af0
               );
  puStack_38 = 
  PTR___protocol_witness_table_for_SwiftUI_RadioGroupPickerStyle___SwiftUI_PickerStyle_in_SwiftUI_100700028
  ;
  ppuVar5 = &local_50;
  local_50 = puVar2;
  puStack_48 = RVar3.unknown;
  local_40 = puVar4;
  _swift_getOpaqueTypeConformance2
            (ppuVar5,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_pickerStyle<A_where_A1:_SwiftUI_PickerStyle>(A1)__>_some>>_100700608
             ,1);
  puStack_58 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_60 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_60);
  DAT_10076a0b0 = puVar2;
  return;
}

