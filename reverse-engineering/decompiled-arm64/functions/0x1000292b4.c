// rea decompile_all
// name: FUN_1000292b4
// address: 0x1000292b4
// body: available
// range: 0x1000292b4-0x10002933f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000292b4(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 local_41;
  State local_40 [8];
  undefined8 local_38;
  
  lVar2 = 0;
  FUN_100025f54();
  puVar1 = (undefined1 *)(param_1 + *(int *)(lVar2 + 0x34));
  local_40[0].unfulfilled = *puVar1;
  local_38 = *(undefined8 *)(puVar1 + 8);
  local_41 = 1;
  puVar3 = &DAT_10075e518;
  FUN_1000025c4(&DAT_10075e518);
  SwiftUI::State::set_wrappedValue(local_40,&local_41,puVar3);
  FUN_100026324(0,lVar2);
  return;
}

