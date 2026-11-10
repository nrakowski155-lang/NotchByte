// rea decompile_all
// name: FUN_1000ffe00
// address: 0x1000ffe00
// body: available
// range: 0x1000ffe00-0x1000ffecb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ffe00(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined1 *puVar7;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  ppuVar6 = &local_50;
  puVar2 = &DAT_100766680;
  FUN_100003dcc();
  puVar3 = &DAT_100766650;
  FUN_100003dcc();
  puVar4 = &DAT_100766678;
  FUN_100003dcc();
  puVar5 = &DAT_100766698;
  FUN_100009990(&DAT_100766698,&DAT_100766678,FUN_1000ffa14,
                PTR___protocol_witness_table_for_SwiftUI__Rotation3DEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ffcb8
               );
  puVar1 = 
  PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
  ;
  puStack_48 = PTR___type_metadata_for_Swift_String_100701480;
  puStack_38 = PTR___protocol_witness_table_for_Swift_String___Swift_Equatable_in_Swift_100701498;
  local_50 = puVar4;
  local_40 = puVar5;
  _swift_getOpaqueTypeConformance2
            (&local_50,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  puVar7 = (undefined1 *)ppuVar6;
  FUN_1000ffb64();
  local_50 = puVar2;
  puStack_48 = puVar3;
  local_40 = (undefined *)ppuVar6;
  puStack_38 = puVar7;
  _swift_getOpaqueTypeConformance2(&local_50,puVar1,1);
  return;
}

