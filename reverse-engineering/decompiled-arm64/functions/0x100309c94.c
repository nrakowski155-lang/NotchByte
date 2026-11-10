// rea decompile_all
// name: FUN_100309c94
// address: 0x100309c94
// body: available
// range: 0x100309c94-0x100309d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100309c94(ulong *param_1,ulong param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if ((param_1 == (ulong *)0x0) || (uVar4 = *param_1, uVar4 <= param_2)) {
    uVar5 = 0;
  }
  else {
    puVar1 = (undefined8 *)(param_1[1] + param_2 * 8);
    uVar5 = *puVar1;
    uVar3 = uVar4 - 1;
    sVar2 = (uVar4 + ~param_2) * 8;
    if (uVar3 != param_2 && sVar2 != 0) {
      _memmove(puVar1,puVar1 + 1,sVar2);
      uVar3 = *param_1 - 1;
    }
    *param_1 = uVar3;
  }
  return uVar5;
}

