// rea decompile_all
// name: FUN_10012ed0c
// address: 0x10012ed0c
// body: available
// range: 0x10012ed0c-0x10012ed9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10012ed0c(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  param_1[0x10] = param_2[0x10];
  lVar2 = *(long *)(param_2 + 0x18);
  _swift_retain();
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(long *)(param_1 + 0x18) = lVar2;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x20);
    *(long *)(param_1 + 0x18) = lVar2;
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    _swift_retain();
  }
  lVar2 = *(long *)(param_2 + 0x28);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    *(long *)(param_1 + 0x28) = lVar2;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x30);
    *(long *)(param_1 + 0x28) = lVar2;
    *(undefined8 *)(param_1 + 0x30) = uVar1;
    _swift_retain();
  }
  return param_1;
}

