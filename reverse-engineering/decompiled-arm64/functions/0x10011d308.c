// rea decompile_all
// name: FUN_10011d308
// address: 0x10011d308
// body: available
// range: 0x10011d308-0x10011d507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10011d308(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar15 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar15);
  uVar15 = param_2[1];
  uVar2 = param_2[2];
  uVar10 = *(undefined1 *)(param_2 + 3);
  FUN_100065498(uVar15,uVar2,uVar10);
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  uVar11 = *(undefined1 *)(param_1 + 3);
  param_1[1] = uVar15;
  param_1[2] = uVar2;
  *(undefined1 *)(param_1 + 3) = uVar10;
  FUN_1000654b4(uVar1,uVar3,uVar11);
  uVar15 = param_2[4];
  uVar2 = param_2[5];
  uVar10 = *(undefined1 *)(param_2 + 6);
  FUN_100065498(uVar15,uVar2,uVar10);
  uVar1 = param_1[4];
  uVar3 = param_1[5];
  uVar11 = *(undefined1 *)(param_1 + 6);
  param_1[4] = uVar15;
  param_1[5] = uVar2;
  *(undefined1 *)(param_1 + 6) = uVar10;
  FUN_1000654b4(uVar1,uVar3,uVar11);
  uVar15 = param_2[7];
  uVar4 = param_2[8];
  uVar1 = param_2[9];
  uVar5 = param_2[10];
  uVar10 = *(undefined1 *)(param_2 + 0xb);
  FUN_1000110d4(uVar15,uVar4,uVar1,uVar5,uVar10);
  uVar2 = param_1[7];
  uVar6 = param_1[8];
  uVar3 = param_1[9];
  uVar7 = param_1[10];
  uVar11 = *(undefined1 *)(param_1 + 0xb);
  param_1[7] = uVar15;
  param_1[8] = uVar4;
  param_1[9] = uVar1;
  param_1[10] = uVar5;
  *(undefined1 *)(param_1 + 0xb) = uVar10;
  FUN_1000111f8(uVar2,uVar6,uVar3,uVar7,uVar11);
  uVar15 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar1 = param_2[0xe];
  uVar7 = param_2[0xf];
  uVar2 = param_2[0x10];
  uVar14 = param_2[0x11];
  uVar10 = *(undefined1 *)(param_2 + 0x12);
  FUN_10007401c(uVar15,uVar6,uVar1,uVar7,uVar2,uVar14,uVar10);
  uVar3 = param_1[0xc];
  uVar16 = param_1[0xd];
  uVar4 = param_1[0xe];
  uVar8 = param_1[0xf];
  uVar5 = param_1[0x10];
  uVar9 = param_1[0x11];
  uVar11 = *(undefined1 *)(param_1 + 0x12);
  param_1[0xc] = uVar15;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar14;
  *(undefined1 *)(param_1 + 0x12) = uVar10;
  FUN_1000740e4(uVar3,uVar16,uVar4,uVar8,uVar5,uVar9,uVar11);
  uVar15 = param_2[0x13];
  uVar4 = param_2[0x14];
  uVar1 = param_2[0x15];
  uVar5 = param_2[0x16];
  uVar16 = param_2[0x17];
  uVar10 = *(undefined1 *)((long)param_2 + 0xc1);
  uVar11 = *(undefined1 *)(param_2 + 0x18);
  FUN_1000152c8(uVar15,uVar4,uVar1,uVar5,uVar16,uVar11,uVar10);
  uVar2 = param_1[0x13];
  uVar6 = param_1[0x14];
  uVar3 = param_1[0x15];
  uVar7 = param_1[0x16];
  uVar14 = param_1[0x17];
  uVar12 = *(undefined1 *)((long)param_1 + 0xc1);
  param_1[0x13] = uVar15;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar16;
  uVar13 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = uVar11;
  *(undefined1 *)((long)param_1 + 0xc1) = uVar10;
  FUN_1000153a4(uVar2,uVar6,uVar3,uVar7,uVar14,uVar13,uVar12);
  uVar15 = param_2[0x19];
  uVar2 = param_2[0x1a];
  uVar10 = *(undefined1 *)(param_2 + 0x1b);
  FUN_100065498(uVar15,uVar2,uVar10);
  uVar1 = param_1[0x19];
  uVar3 = param_1[0x1a];
  uVar11 = *(undefined1 *)(param_1 + 0x1b);
  param_1[0x19] = uVar15;
  param_1[0x1a] = uVar2;
  *(undefined1 *)(param_1 + 0x1b) = uVar10;
  FUN_1000654b4(uVar1,uVar3,uVar11);
  uVar15 = param_2[0x1c];
  uVar2 = param_2[0x1d];
  uVar10 = *(undefined1 *)(param_2 + 0x1e);
  FUN_100065498(uVar15,uVar2,uVar10);
  uVar1 = param_1[0x1c];
  uVar3 = param_1[0x1d];
  uVar11 = *(undefined1 *)(param_1 + 0x1e);
  param_1[0x1c] = uVar15;
  param_1[0x1d] = uVar2;
  *(undefined1 *)(param_1 + 0x1e) = uVar10;
  FUN_1000654b4(uVar1,uVar3,uVar11);
  return param_1;
}

