// rea decompile_all
// name: FUN_10014b634
// address: 0x10014b634
// body: available
// range: 0x10014b634-0x10014b997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10014b634(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint6 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar9 = param_2[1];
  *param_1 = *param_2;
  uVar10 = param_2[2];
  uVar5 = *(undefined1 *)(param_2 + 3);
  _swift_retain();
  FUN_100065498(uVar9,uVar10,uVar5);
  param_1[1] = uVar9;
  param_1[2] = uVar10;
  *(undefined1 *)(param_1 + 3) = uVar5;
  uVar9 = param_2[4];
  uVar1 = param_2[5];
  uVar10 = param_2[6];
  uVar2 = param_2[7];
  uVar11 = param_2[8];
  uVar5 = *(undefined1 *)((long)param_2 + 0x49);
  uVar6 = *(undefined1 *)(param_2 + 9);
  FUN_1000152c8(uVar9,uVar1,uVar10,uVar2,uVar11,uVar6,uVar5);
  param_1[4] = uVar9;
  param_1[5] = uVar1;
  param_1[6] = uVar10;
  param_1[7] = uVar2;
  param_1[8] = uVar11;
  *(undefined1 *)(param_1 + 9) = uVar6;
  *(undefined1 *)((long)param_1 + 0x49) = uVar5;
  uVar9 = param_2[10];
  uVar10 = param_2[0xb];
  uVar5 = *(undefined1 *)(param_2 + 0xc);
  FUN_100065498(uVar9,uVar10,uVar5);
  param_1[10] = uVar9;
  param_1[0xb] = uVar10;
  *(undefined1 *)(param_1 + 0xc) = uVar5;
  uVar9 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar10 = param_2[0xf];
  uVar11 = param_2[0x10];
  uVar1 = param_2[0x11];
  uVar3 = param_2[0x12];
  uVar5 = *(undefined1 *)(param_2 + 0x13);
  FUN_10007401c(uVar9,uVar2,uVar10,uVar11,uVar1,uVar3,uVar5);
  param_1[0xd] = uVar9;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar10;
  param_1[0x10] = uVar11;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar3;
  *(undefined1 *)(param_1 + 0x13) = uVar5;
  uVar9 = param_2[0x14];
  uVar1 = param_2[0x15];
  uVar10 = param_2[0x16];
  uVar2 = param_2[0x17];
  uVar5 = *(undefined1 *)(param_2 + 0x18);
  FUN_1000110d4(uVar9,uVar1,uVar10,uVar2,uVar5);
  param_1[0x14] = uVar9;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar10;
  param_1[0x17] = uVar2;
  *(undefined1 *)(param_1 + 0x18) = uVar5;
  uVar9 = param_2[0x19];
  uVar10 = param_2[0x1a];
  uVar5 = *(undefined1 *)(param_2 + 0x1b);
  FUN_100065498(uVar9,uVar10,uVar5);
  param_1[0x19] = uVar9;
  param_1[0x1a] = uVar10;
  *(undefined1 *)(param_1 + 0x1b) = uVar5;
  uVar9 = param_2[0x1c];
  uVar10 = param_2[0x1d];
  uVar5 = *(undefined1 *)(param_2 + 0x1e);
  FUN_100065498(uVar9,uVar10,uVar5);
  param_1[0x1c] = uVar9;
  param_1[0x1d] = uVar10;
  *(undefined1 *)(param_1 + 0x1e) = uVar5;
  uVar9 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  uVar10 = param_2[0x21];
  uVar5 = *(undefined1 *)(param_2 + 0x22);
  _swift_retain();
  FUN_10001d688(uVar9,uVar10,uVar5);
  param_1[0x20] = uVar9;
  param_1[0x21] = uVar10;
  *(undefined1 *)(param_1 + 0x22) = uVar5;
  uVar9 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  uVar10 = param_2[0x25];
  uVar5 = *(undefined1 *)(param_2 + 0x26);
  _swift_retain();
  FUN_10001d688(uVar9,uVar10,uVar5);
  param_1[0x24] = uVar9;
  param_1[0x25] = uVar10;
  *(undefined1 *)(param_1 + 0x26) = uVar5;
  uVar9 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  uVar10 = param_2[0x29];
  uVar5 = *(undefined1 *)(param_2 + 0x2a);
  _swift_retain();
  FUN_10001d688(uVar9,uVar10,uVar5);
  param_1[0x28] = uVar9;
  param_1[0x29] = uVar10;
  *(undefined1 *)(param_1 + 0x2a) = uVar5;
  uVar2 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  uVar9 = param_2[0x2d];
  uVar11 = param_2[0x2e];
  uVar10 = param_2[0x2f];
  uVar3 = param_2[0x30];
  uVar1 = param_2[0x31];
  uVar4 = param_2[0x32];
  uVar7 = *(undefined2 *)((long)param_2 + 0x19c);
  uVar8 = *(uint6 *)(param_2 + 0x33);
  uVar5 = *(undefined1 *)((long)param_2 + 0x19e);
  FUN_10002e95c(uVar2,uVar9,uVar11,uVar10,uVar3,uVar1,uVar4,(ulong)*(uint6 *)(param_2 + 0x33),uVar5)
  ;
  param_1[0x2c] = uVar2;
  param_1[0x2d] = uVar9;
  param_1[0x2e] = uVar11;
  param_1[0x2f] = uVar10;
  param_1[0x30] = uVar3;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar4;
  *(undefined2 *)((long)param_1 + 0x19c) = uVar7;
  *(int *)(param_1 + 0x33) = (int)uVar8;
  *(undefined1 *)((long)param_1 + 0x19e) = uVar5;
  uVar5 = *(undefined1 *)(param_2 + 0x35);
  param_1[0x34] = param_2[0x34];
  *(undefined1 *)(param_1 + 0x35) = uVar5;
  uVar9 = param_2[0x36];
  uVar10 = param_2[0x37];
  uVar5 = *(undefined1 *)((long)param_2 + 0x1c1);
  uVar6 = *(undefined1 *)(param_2 + 0x38);
  _swift_retain();
  FUN_1000baf9c(uVar9,uVar10,uVar6,uVar5);
  param_1[0x36] = uVar9;
  param_1[0x37] = uVar10;
  *(undefined1 *)(param_1 + 0x38) = uVar6;
  *(undefined1 *)((long)param_1 + 0x1c1) = uVar5;
  uVar9 = param_2[0x39];
  uVar10 = param_2[0x3a];
  uVar5 = *(undefined1 *)(param_2 + 0x3b);
  FUN_1000086e8(uVar9,uVar10,uVar5);
  param_1[0x39] = uVar9;
  param_1[0x3a] = uVar10;
  *(undefined1 *)(param_1 + 0x3b) = uVar5;
  uVar9 = param_2[0x3c];
  uVar10 = param_2[0x3d];
  uVar5 = *(undefined1 *)(param_2 + 0x3e);
  FUN_1000086e8(uVar9,uVar10,uVar5);
  param_1[0x3c] = uVar9;
  param_1[0x3d] = uVar10;
  *(undefined1 *)(param_1 + 0x3e) = uVar5;
  uVar9 = param_2[0x3f];
  uVar10 = param_2[0x40];
  uVar5 = *(undefined1 *)(param_2 + 0x41);
  FUN_1000086e8(uVar9,uVar10,uVar5);
  param_1[0x3f] = uVar9;
  param_1[0x40] = uVar10;
  *(undefined1 *)(param_1 + 0x41) = uVar5;
  uVar9 = param_2[0x42];
  uVar5 = *(undefined1 *)(param_2 + 0x43);
  FUN_10000a1a8(uVar9,uVar5);
  param_1[0x42] = uVar9;
  *(undefined1 *)(param_1 + 0x43) = uVar5;
  uVar9 = param_2[0x44];
  uVar10 = param_2[0x45];
  uVar5 = *(undefined1 *)(param_2 + 0x46);
  FUN_1000086e8(uVar9,uVar10,uVar5);
  param_1[0x44] = uVar9;
  param_1[0x45] = uVar10;
  *(undefined1 *)(param_1 + 0x46) = uVar5;
  return param_1;
}

