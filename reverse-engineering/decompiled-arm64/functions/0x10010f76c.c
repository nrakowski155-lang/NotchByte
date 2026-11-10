// rea decompile_all
// name: FUN_10010f76c
// address: 0x10010f76c
// body: available
// range: 0x10010f76c-0x10010f7df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010f76c(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_38;
  
  lVar3 = *param_2;
  puVar1 = &DAT_10061dac0;
  _swift_getKeyPath(&DAT_10061dac0);
  puVar2 = puVar1;
  local_38 = lVar3;
  FUN_10010779c();
  Observation::ObservationRegistrar::_access(&local_38,puVar1,puVar2);
  _swift_release(puVar1);
  uVar4 = *(undefined8 *)(lVar3 + 0x40);
  uVar6 = *(undefined8 *)(lVar3 + 0x58);
  uVar5 = *(undefined8 *)(lVar3 + 0x50);
  param_1[1] = *(undefined8 *)(lVar3 + 0x48);
  *param_1 = uVar4;
  param_1[3] = uVar6;
  param_1[2] = uVar5;
  return;
}

