// rea decompile_all
// name: FUN_1002f89c8
// address: 0x1002f89c8
// body: available
// range: 0x1002f89c8-0x1002f8a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f89c8(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = 0;
  do {
    uVar2 = (*(ulong *)(param_2 + lVar1) ^ *(ulong *)(param_1 + lVar1)) & param_3;
    *(ulong *)(param_1 + lVar1) = uVar2 ^ *(ulong *)(param_1 + lVar1);
    *(ulong *)(param_2 + lVar1) = *(ulong *)(param_2 + lVar1) ^ uVar2;
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x58);
  lVar1 = 0;
  param_2 = param_2 + 0x58;
  do {
    uVar2 = *(ulong *)(param_1 + 0x58 + lVar1);
    uVar3 = (*(ulong *)(param_2 + lVar1) ^ uVar2) & param_3;
    *(ulong *)(param_1 + 0x58 + lVar1) = uVar3 ^ uVar2;
    *(ulong *)(param_2 + lVar1) = *(ulong *)(param_2 + lVar1) ^ uVar3;
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x58);
  return;
}

