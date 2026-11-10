// rea decompile_all
// name: FUN_1004a4334
// address: 0x1004a4334
// body: available
// range: 0x1004a4334-0x1004a443b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1004a4334(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = &DAT_10073ddf8;
  _swift_allocObject(&DAT_10073ddf8,0x20,7);
  *(undefined8 *)(puVar1 + 0x10) = param_1;
  *(undefined8 *)(puVar1 + 0x18) = param_2;
  puVar2 = &DAT_10073de20;
  _swift_allocObject(&DAT_10073de20,0x20,7);
  *(code **)(puVar2 + 0x10) = FUN_1004a4978;
  *(undefined **)(puVar2 + 0x18) = puVar1;
  FUN_1004a4744(param_3,param_4,FUN_1004a49a4,puVar2,param_5,param_6,
                PTR___type_metadata_for_SwiftUI_AnyView_100700ba0,param_7,
                PTR___protocol_witness_table_for_SwiftUI_AnyView___SwiftUI_View_in_SwiftUI_100700b90
                ,param_8);
  _swift_release(puVar2);
  _swift_release(param_6);
  return param_3;
}

