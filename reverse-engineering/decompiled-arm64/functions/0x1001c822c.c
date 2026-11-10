// rea decompile_all
// name: FUN_1001c822c
// address: 0x1001c822c
// body: available
// range: 0x1001c822c-0x1001c828f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1001c822c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = _malloc(0x28);
  *param_1 = pvVar1;
  pvVar2 = pvVar1;
  FUN_1001c8290(pvVar1,param_2,param_3,*(undefined8 *)(param_4 + -8),
                *(undefined8 *)(param_4 + -0x10));
  *(void **)((long)pvVar1 + 0x20) = pvVar2;
  return FUN_10000c9b0;
}

