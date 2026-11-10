// rea decompile_all
// name: FUN_10004b2f0
// address: 0x10004b2f0
// body: available
// range: 0x10004b2f0-0x10004b357 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004b2f0(undefined8 param_1,undefined8 param_2,uint param_3,long param_4)

{
  undefined *puVar1;
  undefined8 local_58;
  undefined8 uStack_50;
  bool local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  local_48 = (param_3 & 1) == 0;
  if (local_48) {
    uStack_38 = *(undefined8 *)(param_4 + 0x48);
    local_40 = *(undefined8 *)(param_4 + 0x40);
    uStack_28 = *(undefined8 *)(param_4 + 0x58);
    uStack_30 = *(undefined8 *)(param_4 + 0x50);
    local_58 = param_1;
    uStack_50 = param_2;
  }
  else {
    uStack_38 = *(undefined8 *)(param_4 + 0x48);
    local_40 = *(undefined8 *)(param_4 + 0x40);
    uStack_28 = *(undefined8 *)(param_4 + 0x58);
    uStack_30 = *(undefined8 *)(param_4 + 0x50);
    local_58 = 0;
    uStack_50 = 0;
  }
  local_48 = !local_48;
  puVar1 = &DAT_100760ad8;
  FUN_1000025c4(&DAT_100760ad8);
  SwiftUI::State::set_wrappedValue((State *)&local_40,&local_58,puVar1);
  return;
}

