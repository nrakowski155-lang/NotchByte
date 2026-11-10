// rea decompile_all
// name: FUN_10011d554
// address: 0x10011d554
// body: available
// range: 0x10011d554-0x10011d68b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10011d554(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar7 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar7);
  uVar3 = *(undefined1 *)(param_2 + 3);
  uVar7 = param_1[1];
  uVar1 = param_1[2];
  uVar4 = *(undefined1 *)(param_1 + 3);
  uVar10 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar10;
  *(undefined1 *)(param_1 + 3) = uVar3;
  FUN_1000654b4(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 6);
  uVar7 = param_1[4];
  uVar1 = param_1[5];
  uVar4 = *(undefined1 *)(param_1 + 6);
  uVar10 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar10;
  *(undefined1 *)(param_1 + 6) = uVar3;
  FUN_1000654b4(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0xb);
  uVar7 = param_1[7];
  uVar10 = param_1[8];
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  uVar4 = *(undefined1 *)(param_1 + 0xb);
  uVar8 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar8;
  uVar8 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar8;
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  FUN_1000111f8(uVar7,uVar10,uVar1,uVar2,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x12);
  uVar7 = param_1[0xc];
  uVar2 = param_1[0xd];
  uVar1 = param_1[0xe];
  uVar8 = param_1[0xf];
  uVar10 = param_1[0x10];
  uVar9 = param_1[0x11];
  uVar4 = *(undefined1 *)(param_1 + 0x12);
  uVar11 = param_2[0xc];
  uVar13 = param_2[0xf];
  uVar12 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar11;
  param_1[0xf] = uVar13;
  param_1[0xe] = uVar12;
  uVar11 = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar11;
  *(undefined1 *)(param_1 + 0x12) = uVar3;
  FUN_1000740e4(uVar7,uVar2,uVar1,uVar8,uVar10,uVar9,uVar4);
  uVar9 = param_2[0x17];
  uVar3 = *(undefined1 *)(param_2 + 0x18);
  uVar4 = *(undefined1 *)((long)param_2 + 0xc1);
  uVar7 = param_1[0x13];
  uVar10 = param_1[0x14];
  uVar1 = param_1[0x15];
  uVar2 = param_1[0x16];
  uVar8 = param_1[0x17];
  uVar5 = *(undefined1 *)((long)param_1 + 0xc1);
  uVar11 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar11;
  uVar11 = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar11;
  param_1[0x17] = uVar9;
  uVar6 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = uVar3;
  *(undefined1 *)((long)param_1 + 0xc1) = uVar4;
  FUN_1000153a4(uVar7,uVar10,uVar1,uVar2,uVar8,uVar6,uVar5);
  uVar3 = *(undefined1 *)(param_2 + 0x1b);
  uVar7 = param_1[0x19];
  uVar1 = param_1[0x1a];
  uVar4 = *(undefined1 *)(param_1 + 0x1b);
  uVar10 = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar10;
  *(undefined1 *)(param_1 + 0x1b) = uVar3;
  FUN_1000654b4(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x1e);
  uVar7 = param_1[0x1c];
  uVar1 = param_1[0x1d];
  uVar4 = *(undefined1 *)(param_1 + 0x1e);
  uVar10 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar10;
  *(undefined1 *)(param_1 + 0x1e) = uVar3;
  FUN_1000654b4(uVar7,uVar1,uVar4);
  return param_1;
}

