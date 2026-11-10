// rea decompile_all
// name: FUN_100421f5c
// address: 0x100421f5c
// body: available
// range: 0x100421f5c-0x1004220ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100421f5c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8,
                  undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 *param_12,
                  undefined8 *param_13,undefined8 param_14)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = 0;
  FUN_1004220ac();
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x2c));
  puVar2 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x30));
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  uVar4 = *param_7;
  uVar6 = param_7[3];
  uVar5 = param_7[2];
  param_1[6] = param_7[1];
  param_1[5] = uVar4;
  param_1[8] = uVar6;
  param_1[7] = uVar5;
  uVar4 = param_7[4];
  uVar6 = param_7[7];
  uVar5 = param_7[6];
  param_1[10] = param_7[5];
  param_1[9] = uVar4;
  param_1[0xc] = uVar6;
  param_1[0xb] = uVar5;
  param_1[0xd] = param_8;
  uVar5 = param_9[1];
  uVar4 = *param_9;
  uVar7 = param_9[3];
  uVar6 = param_9[2];
  uVar8 = param_9[4];
  uVar10 = param_9[7];
  uVar9 = param_9[6];
  param_1[0x13] = param_9[5];
  param_1[0x12] = uVar8;
  param_1[0x15] = uVar10;
  param_1[0x14] = uVar9;
  param_1[0xf] = uVar5;
  param_1[0xe] = uVar4;
  param_1[0x11] = uVar7;
  param_1[0x10] = uVar6;
  uVar5 = param_9[9];
  uVar4 = param_9[8];
  uVar7 = param_9[0xb];
  uVar6 = param_9[10];
  uVar8 = param_9[0xc];
  uVar10 = param_9[0xf];
  uVar9 = param_9[0xe];
  param_1[0x1b] = param_9[0xd];
  param_1[0x1a] = uVar8;
  param_1[0x1d] = uVar10;
  param_1[0x1c] = uVar9;
  param_1[0x17] = uVar5;
  param_1[0x16] = uVar4;
  param_1[0x19] = uVar7;
  param_1[0x18] = uVar6;
  uVar5 = param_9[0x11];
  uVar4 = param_9[0x10];
  uVar7 = param_9[0x13];
  uVar6 = param_9[0x12];
  uVar9 = param_9[0x15];
  uVar8 = param_9[0x14];
  uVar10 = *(undefined8 *)((long)param_9 + 0xa9);
  *(undefined8 *)((long)param_1 + 0x121) = *(undefined8 *)((long)param_9 + 0xb1);
  *(undefined8 *)((long)param_1 + 0x119) = uVar10;
  param_1[0x21] = uVar7;
  param_1[0x20] = uVar6;
  param_1[0x23] = uVar9;
  param_1[0x22] = uVar8;
  param_1[0x1f] = uVar5;
  param_1[0x1e] = uVar4;
  param_1[0x26] = param_10;
  FUN_100014e4c(param_11,(long)param_1 + (long)*(int *)(lVar3 + 0x28),FUN_10034cc84);
  uVar4 = *param_12;
  uVar6 = param_12[3];
  uVar5 = param_12[2];
  puVar1[1] = param_12[1];
  *puVar1 = uVar4;
  puVar1[3] = uVar6;
  puVar1[2] = uVar5;
  puVar1[4] = param_12[4];
  uVar4 = *param_13;
  uVar6 = param_13[3];
  uVar5 = param_13[2];
  puVar2[1] = param_13[1];
  *puVar2 = uVar4;
  puVar2[3] = uVar6;
  puVar2[2] = uVar5;
  puVar2[4] = param_13[4];
  *(undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x34)) = param_14;
  return;
}

