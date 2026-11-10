// rea decompile_all
// name: FUN_100168f24
// address: 0x100168f24
// body: available
// range: 0x100168f24-0x100169093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100168f24(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint6 uVar7;
  uint7 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  *param_1 = *param_2;
  uVar9 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar9;
  uVar9 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar9;
  uVar9 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar9;
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 0x39) = *(undefined1 *)((long)param_2 + 0x39);
  uVar3 = *(undefined1 *)(param_2 + 10);
  uVar9 = param_1[8];
  uVar10 = param_1[9];
  uVar4 = *(undefined1 *)(param_1 + 10);
  uVar11 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar11;
  *(undefined1 *)(param_1 + 10) = uVar3;
  FUN_1000654b4(uVar9,uVar10,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0xc);
  uVar9 = param_1[0xb];
  uVar4 = *(undefined1 *)(param_1 + 0xc);
  param_1[0xb] = param_2[0xb];
  *(undefined1 *)(param_1 + 0xc) = uVar3;
  FUN_10000a20c(uVar9,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0xe);
  uVar9 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  *(undefined1 *)(param_1 + 0xe) = uVar3;
  _swift_release(uVar9);
  uVar2 = *(undefined4 *)(param_2 + 0x12);
  uVar14 = param_2[0x11];
  uVar6 = *(undefined2 *)((long)param_2 + 0x94);
  uVar3 = *(undefined1 *)((long)param_2 + 0x96);
  uVar4 = *(undefined1 *)((long)param_2 + 0x97);
  uVar9 = param_1[0xf];
  uVar10 = param_1[0x10];
  uVar11 = param_1[0x11];
  uVar8 = *(uint7 *)(param_1 + 0x12);
  uVar5 = *(undefined1 *)((long)param_1 + 0x97);
  uVar15 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar15;
  param_1[0x11] = uVar14;
  *(undefined4 *)(param_1 + 0x12) = uVar2;
  *(undefined2 *)((long)param_1 + 0x94) = uVar6;
  *(undefined1 *)((long)param_1 + 0x96) = uVar3;
  *(undefined1 *)((long)param_1 + 0x97) = uVar4;
  FUN_1000111f8(uVar9,uVar10,uVar11,(ulong)uVar8,uVar5);
  uVar13 = param_2[0x19];
  uVar6 = *(undefined2 *)((long)param_2 + 0xd4);
  uVar2 = *(undefined4 *)(param_2 + 0x1a);
  uVar3 = *(undefined1 *)((long)param_2 + 0xd6);
  uVar9 = param_1[0x13];
  uVar14 = param_1[0x14];
  uVar10 = param_1[0x15];
  uVar15 = param_1[0x16];
  uVar11 = param_1[0x17];
  uVar1 = param_1[0x18];
  uVar12 = param_1[0x19];
  uVar7 = *(uint6 *)(param_1 + 0x1a);
  uVar4 = *(undefined1 *)((long)param_1 + 0xd6);
  uVar16 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar16;
  uVar16 = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar16;
  uVar16 = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar16;
  param_1[0x19] = uVar13;
  *(undefined4 *)(param_1 + 0x1a) = uVar2;
  *(undefined2 *)((long)param_1 + 0xd4) = uVar6;
  *(undefined1 *)((long)param_1 + 0xd6) = uVar3;
  FUN_10002e9c0(uVar9,uVar14,uVar10,uVar15,uVar11,uVar1,uVar12,(ulong)uVar7,uVar4);
  return param_1;
}

