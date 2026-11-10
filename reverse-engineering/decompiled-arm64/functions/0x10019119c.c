// rea decompile_all
// name: FUN_10019119c
// address: 0x10019119c
// body: available
// range: 0x10019119c-0x100191217 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019119c(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long local_38;
  
  lVar4 = *param_2;
  puVar2 = &DAT_100623860;
  _swift_getKeyPath(&DAT_100623860);
  puVar3 = puVar2;
  local_38 = lVar4;
  FUN_100191a4c();
  Observation::ObservationRegistrar::_access(&local_38,puVar2,puVar3);
  _swift_release(puVar2);
  uVar1 = *(undefined1 *)(lVar4 + 0x30);
  uVar5 = *(undefined8 *)(lVar4 + 0x20);
  param_1[1] = *(undefined8 *)(lVar4 + 0x28);
  *param_1 = uVar5;
  *(undefined1 *)(param_1 + 2) = uVar1;
  return;
}

