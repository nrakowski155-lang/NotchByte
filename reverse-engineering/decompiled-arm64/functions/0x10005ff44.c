// rea decompile_all
// name: FUN_10005ff44
// address: 0x10005ff44
// body: available
// range: 0x10005ff44-0x10005ffe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005ff44(ulong *param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  long local_40;
  undefined8 uStack_38;
  
  uVar2 = *param_1;
  _swift_retain_n(param_2,2);
  uVar1 = uVar2;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar1 & 1) == 0) {
    FUN_1001744fc();
  }
  uStack_38 = *(undefined8 *)(uVar2 + 0x10);
  local_40 = uVar2 + 0x20;
  _swift_retain(param_2);
  FUN_10005fe00(&local_40,param_2);
  _swift_release(param_2);
  *param_1 = uVar2;
  _swift_release_n(param_2,2);
  return;
}

