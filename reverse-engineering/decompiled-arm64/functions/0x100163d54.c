// rea decompile_all
// name: FUN_100163d54
// address: 0x100163d54
// body: available
// range: 0x100163d54-0x100163e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100163d54(undefined8 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  byte bVar2;
  Text TVar3;
  undefined *puVar4;
  
  uVar1 = *param_2;
  FUN_100009414();
  bVar2 = (byte)param_2;
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  TVar3 = SwiftUI::Text::_init();
  *param_1 = TVar3.unknown;
  param_1[1] = puVar4;
  *(byte *)(param_1 + 2) = bVar2 & 1;
  param_1[3] = param_5;
  *(undefined1 *)(param_1 + 4) = uVar1;
  *(undefined1 *)((long)param_1 + 0x21) = uVar1;
  return;
}

