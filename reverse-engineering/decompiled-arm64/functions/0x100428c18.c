// rea decompile_all
// name: FUN_100428c18
// address: 0x100428c18
// body: available
// range: 0x100428c18-0x100428d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100428c18(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  
  uVar1 = *param_2;
  uVar6 = param_2[1];
  uVar2 = param_2[2];
  uVar7 = param_2[3];
  uVar3 = param_2[4];
  uVar8 = param_2[5];
  uVar4 = param_2[6];
  uVar9 = param_2[7];
  uVar5 = param_2[8];
  uVar10 = param_2[9];
  uVar12 = param_2[10];
  uVar11 = *(undefined1 *)(param_2 + 0xb);
  FUN_100343f8c(uVar1,uVar6,uVar2,uVar7,uVar3,uVar8,uVar4,uVar9,uVar5,uVar10,uVar12,uVar11);
  *param_1 = uVar1;
  param_1[1] = uVar6;
  param_1[2] = uVar2;
  param_1[3] = uVar7;
  param_1[4] = uVar3;
  param_1[5] = uVar8;
  param_1[6] = uVar4;
  param_1[7] = uVar9;
  param_1[8] = uVar5;
  param_1[9] = uVar10;
  param_1[10] = uVar12;
  *(undefined1 *)(param_1 + 0xb) = uVar11;
  uVar1 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar7 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar8 = param_2[0x11];
  uVar4 = param_2[0x12];
  uVar9 = param_2[0x13];
  uVar5 = param_2[0x14];
  uVar10 = param_2[0x15];
  uVar12 = param_2[0x16];
  uVar11 = *(undefined1 *)(param_2 + 0x17);
  FUN_100343f8c(uVar1,uVar6,uVar2,uVar7,uVar3,uVar8,uVar4,uVar9,uVar5,uVar10,uVar12,uVar11);
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar8;
  param_1[0x12] = uVar4;
  param_1[0x13] = uVar9;
  param_1[0x14] = uVar5;
  param_1[0x15] = uVar10;
  param_1[0x16] = uVar12;
  *(undefined1 *)(param_1 + 0x17) = uVar11;
  return param_1;
}

