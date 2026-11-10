// rea decompile_all
// name: FUN_10007ad7c
// address: 0x10007ad7c
// body: available
// range: 0x10007ad7c-0x10007ae3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10007ad7c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined8 *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  if (DAT_1007620c0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_100762030;
  FUN_100003dcc(&DAT_100762030);
  puVar2 = &DAT_100762020;
  FUN_100003dcc();
  puVar3 = puVar2;
  FUN_10007a6fc();
  puStack_38 = PTR___type_metadata_for_Swift_String_100701480;
  puStack_28 = PTR___protocol_witness_table_for_Swift_String___Swift_Equatable_in_Swift_100701498;
  ppuVar4 = &local_40;
  local_40 = puVar2;
  local_30 = puVar3;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_()__>_())__>_some>>_1007007f8
             ,1);
  puVar2 = &DAT_1007620c8;
  FUN_100009b40(&DAT_1007620c8,&DAT_1007620d0,
                PTR_SwiftUI__SwiftUI___BackgroundModifier<undefined>_>SwiftUI__ViewModifier_1006fff10
               );
  puVar3 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_50 = ppuVar4;
  puStack_48 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_50);
  DAT_1007620c0 = puVar3;
  return;
}

