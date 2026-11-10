// rea decompile_all
// name: FUN_1004e4510
// address: 0x1004e4510
// body: available
// range: 0x1004e4510-0x1004e4587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004e4510(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  
  if ((int)param_2 == 0xfd) {
    uVar1 = 0;
    if (2 < *(byte *)(param_1 + 0x58)) {
      uVar1 = *(byte *)(param_1 + 0x58) - 2;
    }
    return (ulong)uVar1;
  }
  puVar2 = &DAT_10077a878;
  FUN_1001be828();
  uVar3 = param_1 + *(int *)(param_3 + 0x3c);
                    /* WARNING: Could not recover jumptable at 0x0001004e4584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar2 + -8) + 0x30))(uVar3,param_2,puVar2);
  return uVar3;
}

