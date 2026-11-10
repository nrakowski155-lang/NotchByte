// rea decompile_all
// name: FUN_10014aa2c
// address: 0x10014aa2c
// body: available
// range: 0x10014aa2c-0x10014aaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014aa2c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *local_40;
  undefined *puStack_38;
  undefined *local_30;
  undefined *puStack_28;
  
  puVar1 = &DAT_100769230;
  FUN_100003dcc();
  puVar2 = &DAT_100769260;
  FUN_10014a17c(&DAT_100769260,&DAT_100769230,FUN_10014a0dc);
  puStack_38 = PTR___type_metadata_for_Swift_Bool_100701758;
  puStack_28 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
  local_40 = puVar1;
  local_30 = puVar2;
  _swift_getOpaqueTypeConformance2
            (&local_40,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  return;
}

