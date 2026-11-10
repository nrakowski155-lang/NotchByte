// rea decompile_all
// name: thunk_FUN_100003d24
// address: 0x100003d20
// body: available
// range: 0x100003d20-0x100003d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100003d24(void)

{
  undefined *puVar1;
  Label LVar2;
  Label LVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined **ppuStack_50;
  undefined **ppuStack_48;
  undefined *puStack_40;
  undefined *puStack_38;
  undefined *puStack_30;
  undefined *puStack_28;
  
  if (DAT_10075e278 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10075e268;
  FUN_100003dcc(&DAT_10075e268);
  LVar2 = SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  LVar3 = LVar2;
  FUN_100003c50();
  puStack_38 = PTR___type_metadata_for_Swift_Bool_100701758;
  puStack_28 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
  ppuVar4 = &puStack_40;
  puStack_40 = LVar2.unknown;
  puStack_30 = LVar3.unknown;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  ppuVar5 = ppuVar4;
  FUN_100003e14();
  puVar6 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  ppuStack_50 = ppuVar4;
  ppuStack_48 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&ppuStack_50);
  DAT_10075e278 = puVar6;
  return;
}

