// rea decompile_all
// name: FUN_100587888
// address: 0x100587888
// body: available
// range: 0x100587888-0x10058795b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100587888(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  
  uVar1 = *param_2;
  puVar2 = &DAT_100745858;
  _swift_allocObject(&DAT_100745858,0x29,7);
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  *(undefined8 *)(puVar2 + 0x20) = param_5;
  puVar2[0x28] = uVar1;
  puVar2 = &DAT_100745880;
  _swift_allocObject(&DAT_100745880,0x29,7);
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  *(undefined8 *)(puVar2 + 0x20) = param_5;
  puVar2[0x28] = uVar1;
  _swift_retain_n(param_5,2);
  SwiftUI::Binding::init();
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 8) = local_58;
  *(undefined8 *)(param_1 + 0x10) = uStack_50;
  param_1[0x18] = local_48;
  param_1[0x19] = 1;
  return;
}

