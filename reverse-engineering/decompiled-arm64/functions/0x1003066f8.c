// rea decompile_all
// name: FUN_1003066f8
// address: 0x1003066f8
// body: available
// range: 0x1003066f8-0x10030674b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003066f8(uint *param_1,long param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = uVar1 + 1 & 0xff;
    uVar3 = param_1[(ulong)uVar1 + 2];
    uVar2 = uVar3 + uVar2 & 0xff;
    uVar4 = param_1[(ulong)uVar2 + 2];
    param_1[(ulong)uVar1 + 2] = uVar4;
    param_1[(ulong)uVar2 + 2] = uVar3;
    *param_4 = *param_3 ^ (byte)param_1[(ulong)(uVar4 + uVar3 & 0xff) + 2];
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}

