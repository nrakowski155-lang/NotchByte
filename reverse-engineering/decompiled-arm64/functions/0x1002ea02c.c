// rea decompile_all
// name: FUN_1002ea02c
// address: 0x1002ea02c
// body: available
// range: 0x1002ea02c-0x1002ea117 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ea02c(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  
  uVar2 = *param_1;
  uVar3 = param_2[1];
  FUN_1002ea1d4(&uStack_48,&local_50,uVar2,uVar3);
  uVar4 = param_1[1];
  uVar1 = *param_2;
  FUN_1002ea1d4(&uStack_58,&local_60,uVar4,uVar1);
  FUN_1002ea1d4(&uStack_68,&local_70,uVar4 ^ uVar2,uVar1 ^ uVar3);
  uVar1 = uStack_48 ^ uStack_68 ^ uStack_58 ^ local_50;
  uVar2 = uStack_48 << 0x3f ^ uStack_48 << 0x3e ^ uStack_48 << 0x39 ^ uVar1;
  *param_1 = local_70 ^ (uStack_48 >> 1 | uVar1 << 0x3f) ^
             (uStack_48 >> 2 | uVar1 << 0x3e) ^ (uStack_48 >> 7 | uVar1 << 0x39) ^
             local_50 ^ local_60 ^ uStack_58 ^ uStack_48;
  param_1[1] = uVar2 >> 1 ^ uVar2 >> 2 ^ uVar2 >> 7 ^ local_60 ^ uVar2;
  return;
}

