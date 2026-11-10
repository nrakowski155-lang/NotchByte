// rea decompile_all
// name: FUN_100168ccc
// address: 0x100168ccc
// body: available
// range: 0x100168ccc-0x100168edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100168ccc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  uint6 uVar13;
  undefined3 uVar14;
  uint7 uVar15;
  uint7 uVar16;
  uint6 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 0x39) = *(undefined1 *)((long)param_2 + 0x39);
  uVar18 = param_2[8];
  uVar1 = param_2[9];
  uVar9 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar18,uVar1,uVar9);
  uVar21 = param_1[8];
  uVar2 = param_1[9];
  uVar10 = *(undefined1 *)(param_1 + 10);
  param_1[8] = uVar18;
  param_1[9] = uVar1;
  *(undefined1 *)(param_1 + 10) = uVar9;
  FUN_1000654b4(uVar21,uVar2,uVar10);
  uVar21 = param_2[0xb];
  uVar9 = *(undefined1 *)(param_2 + 0xc);
  FUN_10000a1a8(uVar21,uVar9);
  uVar18 = param_1[0xb];
  uVar10 = *(undefined1 *)(param_1 + 0xc);
  param_1[0xb] = uVar21;
  *(undefined1 *)(param_1 + 0xc) = uVar9;
  FUN_10000a20c(uVar18,uVar10);
  uVar9 = *(undefined1 *)(param_2 + 0xe);
  uVar18 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  *(undefined1 *)(param_1 + 0xe) = uVar9;
  _swift_retain();
  _swift_release(uVar18);
  uVar16 = *(uint7 *)(param_2 + 0x12);
  uVar18 = param_2[0xf];
  uVar1 = param_2[0x10];
  uVar22 = param_2[0x11];
  uVar9 = *(undefined1 *)((long)param_2 + 0x96);
  uVar14 = *(undefined3 *)((long)param_2 + 0x94);
  uVar10 = *(undefined1 *)((long)param_2 + 0x97);
  FUN_1000110d4(uVar18,uVar1,uVar22,(ulong)*(uint7 *)(param_2 + 0x12),uVar10);
  uVar21 = param_1[0xf];
  uVar2 = param_1[0x10];
  uVar19 = param_1[0x11];
  uVar15 = *(uint7 *)(param_1 + 0x12);
  uVar11 = *(undefined1 *)((long)param_1 + 0x97);
  param_1[0xf] = uVar18;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar22;
  *(int *)(param_1 + 0x12) = (int)uVar16;
  *(undefined1 *)((long)param_1 + 0x96) = uVar9;
  *(short *)((long)param_1 + 0x94) = (short)uVar14;
  *(undefined1 *)((long)param_1 + 0x97) = uVar10;
  FUN_1000111f8(uVar21,uVar2,uVar19,(ulong)uVar15,uVar11);
  uVar18 = param_2[0x13];
  uVar3 = param_2[0x14];
  uVar21 = param_2[0x15];
  uVar4 = param_2[0x16];
  uVar1 = param_2[0x17];
  uVar5 = param_2[0x18];
  uVar23 = param_2[0x19];
  uVar12 = *(undefined2 *)((long)param_2 + 0xd4);
  uVar17 = *(uint6 *)(param_2 + 0x1a);
  uVar9 = *(undefined1 *)((long)param_2 + 0xd6);
  FUN_10002e95c(uVar18,uVar3,uVar21,uVar4,uVar1,uVar5,uVar23,(ulong)*(uint6 *)(param_2 + 0x1a),uVar9
               );
  uVar2 = param_1[0x13];
  uVar6 = param_1[0x14];
  uVar19 = param_1[0x15];
  uVar7 = param_1[0x16];
  uVar22 = param_1[0x17];
  uVar8 = param_1[0x18];
  uVar20 = param_1[0x19];
  uVar13 = *(uint6 *)(param_1 + 0x1a);
  uVar10 = *(undefined1 *)((long)param_1 + 0xd6);
  param_1[0x13] = uVar18;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar21;
  param_1[0x16] = uVar4;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar5;
  param_1[0x19] = uVar23;
  *(int *)(param_1 + 0x1a) = (int)uVar17;
  *(undefined2 *)((long)param_1 + 0xd4) = uVar12;
  *(undefined1 *)((long)param_1 + 0xd6) = uVar9;
  FUN_10002e9c0(uVar2,uVar6,uVar19,uVar7,uVar22,uVar8,uVar20,(ulong)uVar13,uVar10);
  return param_1;
}

