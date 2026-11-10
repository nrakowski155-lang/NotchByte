// rea decompile_all
// name: FUN_10029e124
// address: 0x10029e124
// body: available
// range: 0x10029e124-0x10029e187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029e124(int *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  ulong uVar2;
  
  if (*param_1 != 0) {
    lVar1 = param_2;
    FUN_10029e014(param_2,param_1 + 1);
    uVar2 = lVar1 + 1;
    *(undefined2 *)(param_2 + lVar1) = 10;
    *param_1 = 0;
    if (uVar2 >> 0x1f == 0) goto LAB_10029e174;
    FUN_10032ba38();
  }
  uVar2 = 0;
LAB_10029e174:
  *param_3 = (int)uVar2;
  return;
}

