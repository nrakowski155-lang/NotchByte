// rea decompile_all
// name: FUN_1002da2b8
// address: 0x1002da2b8
// body: available
// range: 0x1002da2b8-0x1002da33f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002da2b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_3;
  param_2[1] = param_3[1];
  *param_2 = uVar1;
  uVar2 = param_3[3];
  uVar1 = param_3[2];
  uVar4 = param_3[5];
  uVar3 = param_3[4];
  uVar6 = param_3[7];
  uVar5 = param_3[6];
  param_2[8] = param_3[8];
  param_2[5] = uVar4;
  param_2[4] = uVar3;
  param_2[7] = uVar6;
  param_2[6] = uVar5;
  param_2[3] = uVar2;
  param_2[2] = uVar1;
  uVar3 = param_3[0xe];
  uVar2 = param_3[0xd];
  uVar5 = param_3[0x10];
  uVar4 = param_3[0xf];
  uVar1 = param_3[0x11];
  uVar6 = param_3[0xb];
  param_2[0xc] = param_3[0xc];
  param_2[0xb] = uVar6;
  param_2[0x11] = uVar1;
  param_2[0x10] = uVar5;
  param_2[0xf] = uVar4;
  param_2[0xe] = uVar3;
  param_2[0xd] = uVar2;
  uVar1 = param_3[9];
  param_2[10] = param_3[10];
  param_2[9] = uVar1;
  FUN_1002dcbe8();
  uVar1 = *param_1;
  param_2[0x13] = param_1[1];
  param_2[0x12] = uVar1;
  uVar4 = param_1[5];
  uVar3 = param_1[4];
  uVar2 = param_1[7];
  uVar1 = param_1[6];
  uVar6 = param_1[3];
  uVar5 = param_1[2];
  param_2[0x1a] = param_1[8];
  param_2[0x17] = uVar4;
  param_2[0x16] = uVar3;
  param_2[0x19] = uVar2;
  param_2[0x18] = uVar1;
  param_2[0x15] = uVar6;
  param_2[0x14] = uVar5;
  return;
}

