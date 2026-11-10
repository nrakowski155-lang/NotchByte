// rea decompile_all
// name: FUN_100029e30
// address: 0x100029e30
// body: available
// range: 0x100029e30-0x100029ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100029e30(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  puVar1 = &DAT_10075f630;
  FUN_100003dcc();
  puVar2 = &DAT_10075f6b0;
  FUN_100003dcc();
  puVar3 = puVar2;
  FUN_10002972c();
  puVar4 = &DAT_10075f6e0;
  FUN_100009b40(&DAT_10075f6e0,&DAT_10075f6b0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  local_50 = PTR___type_metadata_for_SwiftUI_Text_100700548;
  puStack_38 = PTR___protocol_witness_table_for_SwiftUI_Text___SwiftUI_View_in_SwiftUI_100700538;
  local_60 = puVar1;
  puStack_58 = puVar2;
  puStack_48 = puVar3;
  local_40 = puVar4;
  _swift_getOpaqueTypeConformance2
            (&local_60,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_alert<A,B_where_A1:_SwiftUI_View,B1:_SwiftUI_View>(_:_SwiftUI_LocalizedStringKey,isPresented:_SwiftUI_Binding<Swift_Bool>,actions:_()__>_A1,message:_()__>_B1___>_some>>_100700740
             ,1);
  return;
}

