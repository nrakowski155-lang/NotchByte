// rea decompile_all
// name: FUN_10055697c
// address: 0x10055697c
// body: available
// range: 0x10055697c-0x100556a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100556a3c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10055697c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  Binding BVar1;
  undefined *puVar2;
  undefined1 auStack_a0 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  BVar1.unknown = &DAT_100780e80;
  FUN_1001be828();
  SwiftUI::Binding::get_projectedValue(BVar1);
  _swift_retain(local_60);
  _swift_retain(uStack_58);
  _swift_bridgeObjectRetain(uStack_48);
  puVar2 = &DAT_100780ed0;
  FUN_1001be828();
  FUN_100556f48();
  SwiftUI::Picker::_init
            (param_1,puVar2,param_3,FUN_100556f40,auStack_a0,
             PTR___type_metadata_for_SwiftUI_EmptyView_100700df0,
             PTR___type_metadata_for_Swift_String_100701480,puVar2,
             PTR___protocol_witness_table_for_SwiftUI_EmptyView___SwiftUI_View_in_SwiftUI_100700de0)
  ;
  _swift_bridgeObjectRelease(uStack_48);
  _swift_release(uStack_58);
  _swift_release(local_60);
  return;
}

