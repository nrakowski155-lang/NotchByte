// rea decompile_all
// name: FUN_10018ed10
// address: 0x10018ed10
// body: available
// range: 0x10018ed10-0x10018ef4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10018ed10(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint6 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  uVar8 = param_2[2];
  uVar5 = *(undefined1 *)(param_2 + 3);
  param_1[2] = uVar8;
  *(undefined1 *)(param_1 + 3) = uVar5;
  uVar9 = param_2[4];
  uVar5 = *(undefined1 *)(param_2 + 5);
  _swift_retain();
  _swift_retain(uVar8);
  FUN_10000a1a8(uVar9,uVar5);
  param_1[4] = uVar9;
  *(undefined1 *)(param_1 + 5) = uVar5;
  uVar8 = param_2[6];
  uVar9 = param_2[7];
  uVar5 = *(undefined1 *)(param_2 + 8);
  FUN_1000086e8(uVar8,uVar9,uVar5);
  param_1[6] = uVar8;
  param_1[7] = uVar9;
  *(undefined1 *)(param_1 + 8) = uVar5;
  uVar8 = param_2[9];
  uVar9 = param_2[10];
  uVar5 = *(undefined1 *)(param_2 + 0xb);
  FUN_1000086e8(uVar8,uVar9,uVar5);
  param_1[9] = uVar8;
  param_1[10] = uVar9;
  *(undefined1 *)(param_1 + 0xb) = uVar5;
  uVar8 = param_2[0xc];
  uVar9 = param_2[0xd];
  uVar5 = *(undefined1 *)(param_2 + 0xe);
  FUN_1000086e8(uVar8,uVar9,uVar5);
  param_1[0xc] = uVar8;
  param_1[0xd] = uVar9;
  *(undefined1 *)(param_1 + 0xe) = uVar5;
  uVar8 = param_2[0xf];
  uVar9 = param_2[0x10];
  uVar5 = *(undefined1 *)(param_2 + 0x11);
  FUN_1000086e8(uVar8,uVar9,uVar5);
  param_1[0xf] = uVar8;
  param_1[0x10] = uVar9;
  *(undefined1 *)(param_1 + 0x11) = uVar5;
  uVar8 = param_2[0x12];
  uVar9 = param_2[0x13];
  uVar5 = *(undefined1 *)(param_2 + 0x14);
  FUN_1000086e8(uVar8,uVar9,uVar5);
  param_1[0x12] = uVar8;
  param_1[0x13] = uVar9;
  *(undefined1 *)(param_1 + 0x14) = uVar5;
  uVar5 = *(undefined1 *)(param_2 + 0x16);
  param_1[0x15] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x16) = uVar5;
  uVar8 = param_2[0x17];
  uVar9 = param_2[0x18];
  uVar5 = *(undefined1 *)(param_2 + 0x19);
  _swift_retain();
  FUN_1000086e8(uVar8,uVar9,uVar5);
  param_1[0x17] = uVar8;
  param_1[0x18] = uVar9;
  *(undefined1 *)(param_1 + 0x19) = uVar5;
  uVar8 = param_2[0x1a];
  uVar2 = param_2[0x1b];
  uVar9 = param_2[0x1c];
  uVar3 = param_2[0x1d];
  uVar1 = param_2[0x1e];
  uVar4 = param_2[0x1f];
  uVar5 = *(undefined1 *)(param_2 + 0x20);
  FUN_10005afb4(uVar8,uVar2,uVar9,uVar3,uVar1,uVar4,uVar5);
  param_1[0x1a] = uVar8;
  param_1[0x1b] = uVar2;
  param_1[0x1c] = uVar9;
  param_1[0x1d] = uVar3;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar4;
  *(undefined1 *)(param_1 + 0x20) = uVar5;
  uVar8 = param_2[0x21];
  uVar2 = param_2[0x22];
  uVar9 = param_2[0x23];
  uVar3 = param_2[0x24];
  uVar1 = param_2[0x25];
  uVar4 = param_2[0x26];
  uVar10 = param_2[0x27];
  uVar6 = *(undefined2 *)((long)param_2 + 0x144);
  uVar7 = *(uint6 *)(param_2 + 0x28);
  uVar5 = *(undefined1 *)((long)param_2 + 0x146);
  FUN_10002e95c(uVar8,uVar2,uVar9,uVar3,uVar1,uVar4,uVar10,(ulong)*(uint6 *)(param_2 + 0x28),uVar5);
  param_1[0x21] = uVar8;
  param_1[0x22] = uVar2;
  param_1[0x23] = uVar9;
  param_1[0x24] = uVar3;
  param_1[0x25] = uVar1;
  param_1[0x26] = uVar4;
  param_1[0x27] = uVar10;
  *(undefined2 *)((long)param_1 + 0x144) = uVar6;
  *(int *)(param_1 + 0x28) = (int)uVar7;
  *(undefined1 *)((long)param_1 + 0x146) = uVar5;
  uVar8 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  uVar9 = param_2[0x2b];
  uVar5 = *(undefined1 *)(param_2 + 0x2c);
  _swift_retain();
  FUN_10001d688(uVar8,uVar9,uVar5);
  param_1[0x2a] = uVar8;
  param_1[0x2b] = uVar9;
  *(undefined1 *)(param_1 + 0x2c) = uVar5;
  return param_1;
}

