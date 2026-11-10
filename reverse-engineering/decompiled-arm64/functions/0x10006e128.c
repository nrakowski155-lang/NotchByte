// rea decompile_all
// name: FUN_10006e128
// address: 0x10006e128
// body: available
// range: 0x10006e128-0x10006e1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006e128(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double local_58;
  undefined8 local_50;
  undefined8 local_48;
  double local_38;
  
  lVar2 = 0;
  FUN_10006d5ec();
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x14));
  uVar5 = *puVar1;
  uVar4 = puVar1[1];
  local_50 = uVar5;
  local_48 = uVar4;
  _swift_retain(uVar4);
  puVar3 = &DAT_100760110;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  local_58 = local_38 + 1.0;
  local_50 = uVar5;
  local_48 = uVar4;
  SwiftUI::State::set_wrappedValue((State *)&local_50,&local_58,puVar3);
  _swift_release(uVar4);
  return;
}

