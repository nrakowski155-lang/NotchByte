// rea decompile_all
// name: FUN_10042609c
// address: 0x10042609c
// body: available
// range: 0x10042609c-0x10042614f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100426130) */

void FUN_10042609c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
    FUN_100279668(&local_c0,0,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    param_2 = &local_c0;
    uVar2 = uStack_b0;
    uVar3 = uStack_a8;
    uVar4 = local_c0;
    uVar5 = uStack_b8;
    uVar6 = local_a0;
    uVar7 = uStack_98;
  }
  uStack_58 = param_2[7];
  local_60 = param_2[6];
  uStack_48 = param_2[9];
  uStack_50 = param_2[8];
  uVar1 = param_2[10];
  param_1[1] = uVar5;
  *param_1 = uVar4;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  param_1[5] = uVar7;
  param_1[4] = uVar6;
  param_1[7] = uStack_58;
  param_1[6] = local_60;
  param_1[9] = uStack_48;
  param_1[8] = uStack_50;
  param_1[10] = uVar1;
  return;
}

