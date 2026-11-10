// rea decompile_all
// name: FUN_100026324
// address: 0x100026324
// body: available
// range: 0x100026324-0x10002637b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100026324(undefined1 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long unaff_x20;
  undefined1 local_39;
  Binding local_38;
  undefined8 uStack_30;
  undefined1 local_28;
  
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x30));
  local_38.unknown = (undefined *)*puVar1;
  uStack_30 = puVar1[1];
  local_28 = *(undefined1 *)(puVar1 + 2);
  puVar2 = &DAT_10075e270;
  local_39 = param_1;
  FUN_1000025c4(&DAT_10075e270);
  SwiftUI::Binding::set_wrappedValue(&local_38,&local_39,puVar2);
  return;
}

