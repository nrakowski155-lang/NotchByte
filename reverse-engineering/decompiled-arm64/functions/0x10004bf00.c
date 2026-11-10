// rea decompile_all
// name: FUN_10004bf00
// address: 0x10004bf00
// body: available
// range: 0x10004bf00-0x10004bfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004bf00(void)

{
  undefined *puVar1;
  undefined *puVar2;
  LocalCoordinateSpace LVar3;
  LocalCoordinateSpace LVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined8 *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_1007609a0 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_1007609a8;
  FUN_100003dcc(&DAT_1007609a8);
  puVar2 = &DAT_1007609b0;
  FUN_100003dcc();
  LVar3 = SwiftUI::LocalCoordinateSpace::typeMetadataAccessor();
  LVar4 = LVar3;
  FUN_10004bfd0();
  puStack_38 = 
  PTR___protocol_witness_table_for_SwiftUI_LocalCoordinateSpace___SwiftUI_CoordinateSpaceProtocol_in_SwiftUI_1006fff48
  ;
  ppuVar5 = &local_50;
  local_50 = puVar2;
  puStack_48 = LVar3.unknown;
  local_40 = LVar4.unknown;
  _swift_getOpaqueTypeConformance2
            (ppuVar5,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onContinuousHover<A_where_A1:_SwiftUI_CoordinateSpaceProtocol>(coordinateSpace:_A1,perform:_(SwiftUI_HoverPhase)__>_())__>_some>>_1007006c8
             ,1);
  puVar2 = &DAT_10075fd90;
  FUN_100009b40(&DAT_10075fd90,&DAT_10075fd98,
                PTR_SwiftUI__SwiftUI___AnimationModifier<undefined>_>SwiftUI__ViewModifier_1006ffd98
               );
  puVar6 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_60 = ppuVar5;
  puStack_58 = puVar2;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_60);
  DAT_1007609a0 = puVar6;
  return;
}

