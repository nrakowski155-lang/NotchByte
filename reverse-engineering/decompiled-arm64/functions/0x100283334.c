// rea decompile_all
// name: FUN_100283334
// address: 0x100283334
// body: available
// range: 0x100283334-0x1002833db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100283334(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_4;
  uStack_48 = param_5;
  FUN_10008645c(param_4,param_5);
  FUN_1002829c4(param_2,param_1,param_3,&local_50,param_6,
                PTR___type_metadata_for_Foundation_Data_1006fd778,param_7,
                PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
               );
  FUN_1000863a4(local_50,uStack_48);
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = param_2;
  return auVar1;
}

