// rea decompile_all
// name: FUN_1000edb1c
// address: 0x1000edb1c
// body: available
// range: 0x1000edb1c-0x1000edb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000edb1c(undefined8 *param_1,undefined8 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined1 local_41;
  undefined1 local_40 [8];
  undefined8 local_38;
  
  puVar1 = &DAT_10061c558;
  _swift_getKeyPath();
  local_41 = 0;
  _swift_retain(param_2);
  SwiftUI::State::init(local_40,&local_41,PTR___type_metadata_for_Swift_Bool_100701758);
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = param_3;
  param_1[2] = puVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 4) = local_40[0];
  param_1[5] = local_38;
  return;
}

