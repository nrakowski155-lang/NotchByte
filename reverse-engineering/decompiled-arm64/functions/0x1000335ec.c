// rea decompile_all
// name: FUN_1000335ec
// address: 0x1000335ec
// body: available
// range: 0x1000335ec-0x100033687 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000335ec(long param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  State local_50 [8];
  undefined8 local_48;
  byte local_32;
  byte local_31;
  
  uVar1 = *(undefined1 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  local_50[0].unfulfilled = uVar1;
  local_48 = uVar3;
  _swift_retain(uVar3);
  puVar2 = &DAT_10075e518;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar2);
  local_32 = (local_31 ^ 0xff) & 1;
  local_50[0].unfulfilled = uVar1;
  local_48 = uVar3;
  SwiftUI::State::set_wrappedValue(local_50,&local_32,puVar2);
  _swift_release(uVar3);
  return;
}

