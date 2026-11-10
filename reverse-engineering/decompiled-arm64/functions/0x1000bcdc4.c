// rea decompile_all
// name: FUN_1000bcdc4
// address: 0x1000bcdc4
// body: available
// range: 0x1000bcdc4-0x1000bd06b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000bcdc4(undefined8 *param_1,undefined8 *param_2)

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
  undefined2 uVar13;
  uint6 uVar14;
  undefined3 uVar15;
  uint7 uVar16;
  uint6 uVar17;
  uint7 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar21 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar21);
  uVar21 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar21);
  uVar21 = param_2[2];
  uVar2 = param_2[3];
  uVar10 = *(undefined1 *)(param_2 + 4);
  FUN_10001d688(uVar21,uVar2,uVar10);
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  uVar11 = *(undefined1 *)(param_1 + 4);
  param_1[2] = uVar21;
  param_1[3] = uVar2;
  *(undefined1 *)(param_1 + 4) = uVar10;
  FUN_10001d6e4(uVar1,uVar3,uVar11);
  uVar21 = param_2[5];
  uVar4 = param_2[6];
  uVar1 = param_2[7];
  uVar5 = param_2[8];
  uVar2 = param_2[9];
  uVar6 = param_2[10];
  uVar23 = param_2[0xb];
  uVar13 = *(undefined2 *)((long)param_2 + 100);
  uVar17 = *(uint6 *)(param_2 + 0xc);
  uVar10 = *(undefined1 *)((long)param_2 + 0x66);
  FUN_10002e95c(uVar21,uVar4,uVar1,uVar5,uVar2,uVar6,uVar23,(ulong)*(uint6 *)(param_2 + 0xc),uVar10)
  ;
  uVar3 = param_1[5];
  uVar7 = param_1[6];
  uVar19 = param_1[7];
  uVar8 = param_1[8];
  uVar22 = param_1[9];
  uVar9 = param_1[10];
  uVar20 = param_1[0xb];
  uVar14 = *(uint6 *)(param_1 + 0xc);
  uVar11 = *(undefined1 *)((long)param_1 + 0x66);
  param_1[5] = uVar21;
  param_1[6] = uVar4;
  param_1[7] = uVar1;
  param_1[8] = uVar5;
  param_1[9] = uVar2;
  param_1[10] = uVar6;
  param_1[0xb] = uVar23;
  *(int *)(param_1 + 0xc) = (int)uVar17;
  *(undefined2 *)((long)param_1 + 100) = uVar13;
  *(undefined1 *)((long)param_1 + 0x66) = uVar10;
  FUN_10002e9c0(uVar3,uVar7,uVar19,uVar8,uVar22,uVar9,uVar20,(ulong)uVar14,uVar11);
  uVar18 = *(uint7 *)(param_2 + 0x10);
  uVar21 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar22 = param_2[0xf];
  uVar10 = *(undefined1 *)((long)param_2 + 0x86);
  uVar15 = *(undefined3 *)((long)param_2 + 0x84);
  uVar11 = *(undefined1 *)((long)param_2 + 0x87);
  FUN_1000110d4(uVar21,uVar2,uVar22,(ulong)*(uint7 *)(param_2 + 0x10),uVar11);
  uVar1 = param_1[0xd];
  uVar3 = param_1[0xe];
  uVar19 = param_1[0xf];
  uVar16 = *(uint7 *)(param_1 + 0x10);
  uVar12 = *(undefined1 *)((long)param_1 + 0x87);
  param_1[0xd] = uVar21;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar22;
  *(int *)(param_1 + 0x10) = (int)uVar18;
  *(undefined1 *)((long)param_1 + 0x86) = uVar10;
  *(short *)((long)param_1 + 0x84) = (short)uVar15;
  *(undefined1 *)((long)param_1 + 0x87) = uVar11;
  FUN_1000111f8(uVar1,uVar3,uVar19,(ulong)uVar16,uVar12);
  uVar10 = *(undefined1 *)(param_2 + 0x12);
  uVar21 = param_1[0x11];
  param_1[0x11] = param_2[0x11];
  *(undefined1 *)(param_1 + 0x12) = uVar10;
  _swift_retain();
  _swift_release(uVar21);
  uVar21 = param_2[0x13];
  uVar2 = param_2[0x14];
  uVar10 = *(undefined1 *)(param_2 + 0x15);
  FUN_1000086e8(uVar21,uVar2,uVar10);
  uVar1 = param_1[0x13];
  uVar3 = param_1[0x14];
  uVar11 = *(undefined1 *)(param_1 + 0x15);
  param_1[0x13] = uVar21;
  param_1[0x14] = uVar2;
  *(undefined1 *)(param_1 + 0x15) = uVar10;
  FUN_1000087c0(uVar1,uVar3,uVar11);
  uVar21 = param_2[0x16];
  uVar2 = param_2[0x17];
  uVar10 = *(undefined1 *)(param_2 + 0x18);
  FUN_1000086e8(uVar21,uVar2,uVar10);
  uVar1 = param_1[0x16];
  uVar3 = param_1[0x17];
  uVar11 = *(undefined1 *)(param_1 + 0x18);
  param_1[0x16] = uVar21;
  param_1[0x17] = uVar2;
  *(undefined1 *)(param_1 + 0x18) = uVar10;
  FUN_1000087c0(uVar1,uVar3,uVar11);
  uVar21 = param_2[0x19];
  uVar2 = param_2[0x1a];
  uVar10 = *(undefined1 *)(param_2 + 0x1b);
  FUN_1000086e8(uVar21,uVar2,uVar10);
  uVar1 = param_1[0x19];
  uVar3 = param_1[0x1a];
  uVar11 = *(undefined1 *)(param_1 + 0x1b);
  param_1[0x19] = uVar21;
  param_1[0x1a] = uVar2;
  *(undefined1 *)(param_1 + 0x1b) = uVar10;
  FUN_1000087c0(uVar1,uVar3,uVar11);
  uVar21 = param_2[0x1c];
  uVar2 = param_2[0x1d];
  uVar10 = *(undefined1 *)(param_2 + 0x1e);
  FUN_100065498(uVar21,uVar2,uVar10);
  uVar1 = param_1[0x1c];
  uVar3 = param_1[0x1d];
  uVar11 = *(undefined1 *)(param_1 + 0x1e);
  param_1[0x1c] = uVar21;
  param_1[0x1d] = uVar2;
  *(undefined1 *)(param_1 + 0x1e) = uVar10;
  FUN_1000654b4(uVar1,uVar3,uVar11);
  uVar10 = *(undefined1 *)(param_2 + 0x20);
  uVar21 = param_1[0x1f];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = uVar10;
  _swift_retain();
  _swift_release(uVar21);
  param_1[0x21] = param_2[0x21];
  return param_1;
}

