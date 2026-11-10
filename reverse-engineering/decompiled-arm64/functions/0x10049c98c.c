// rea decompile_all
// name: FUN_10049c98c
// address: 0x10049c98c
// body: available
// range: 0x10049c98c-0x10049ca2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10049c98c(code *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined *local_48;
  undefined1 local_40 [16];
  
  (*param_1)();
  if (param_1 == (code *)0x0) {
    pcVar4 = (code *)0x0;
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = &DAT_10073d4d8;
    _swift_allocObject(&DAT_10073d4d8,0x20,7);
    *(code **)(puVar3 + 0x10) = param_1;
    *(undefined8 *)(puVar3 + 0x18) = param_2;
    pcVar4 = thunk_FUN_100116574;
  }
  puVar1 = &DAT_1007794e8;
  FUN_1001be828();
  puVar2 = puVar1;
  _swift_allocObject();
  *(code **)(puVar2 + 0x10) = pcVar4;
  *(undefined **)(puVar2 + 0x18) = puVar3;
  local_48 = puVar2;
  SwiftUI::State::init(local_40,&local_48,puVar1);
  return local_40;
}

