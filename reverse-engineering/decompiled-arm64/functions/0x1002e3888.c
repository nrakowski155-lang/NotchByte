// rea decompile_all
// name: FUN_1002e3888
// address: 0x1002e3888
// body: available
// range: 0x1002e3888-0x1002e3927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e3924 to 0x1002e3828 FUN_1002e3828 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e3888(long param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  uVar2 = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[0xb] = 0;
  param_3[10] = 0;
  param_3[7] = 0;
  param_3[6] = 0;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  puVar1 = param_3 + 4;
  param_3[5] = 0;
  *puVar1 = 0;
  do {
    FUN_1002e3828(param_3,uVar2 ^ param_1 - 1U,param_2,param_3);
    FUN_1002e3828(puVar1,uVar2 ^ param_1 - 1U,param_2 + 0x20,puVar1);
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 0x40;
  } while (uVar2 != 0xf);
  FUN_1002e3828(param_3 + 8,param_1,param_3 + 8,&DAT_1006657f8);
  return;
}

