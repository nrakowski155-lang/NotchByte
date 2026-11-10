// rea decompile_all
// name: FUN_10018f264
// address: 0x10018f264
// body: available
// range: 0x10018f264-0x10018f46b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10018f264(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint6 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar7 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar7);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  uVar3 = *(undefined1 *)(param_2 + 3);
  uVar7 = param_1[2];
  param_1[2] = param_2[2];
  *(undefined1 *)(param_1 + 3) = uVar3;
  _swift_release(uVar7);
  uVar3 = *(undefined1 *)(param_2 + 5);
  uVar7 = param_1[4];
  uVar4 = *(undefined1 *)(param_1 + 5);
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 5) = uVar3;
  FUN_10000a20c(uVar7,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 8);
  uVar7 = param_1[6];
  uVar1 = param_1[7];
  uVar4 = *(undefined1 *)(param_1 + 8);
  uVar8 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = uVar8;
  *(undefined1 *)(param_1 + 8) = uVar3;
  FUN_1000087c0(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0xb);
  uVar7 = param_1[9];
  uVar1 = param_1[10];
  uVar4 = *(undefined1 *)(param_1 + 0xb);
  uVar8 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar8;
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  FUN_1000087c0(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0xe);
  uVar7 = param_1[0xc];
  uVar1 = param_1[0xd];
  uVar4 = *(undefined1 *)(param_1 + 0xe);
  uVar8 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar8;
  *(undefined1 *)(param_1 + 0xe) = uVar3;
  FUN_1000087c0(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x11);
  uVar7 = param_1[0xf];
  uVar1 = param_1[0x10];
  uVar4 = *(undefined1 *)(param_1 + 0x11);
  uVar8 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar8;
  *(undefined1 *)(param_1 + 0x11) = uVar3;
  FUN_1000087c0(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x14);
  uVar7 = param_1[0x12];
  uVar1 = param_1[0x13];
  uVar4 = *(undefined1 *)(param_1 + 0x14);
  uVar8 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar8;
  *(undefined1 *)(param_1 + 0x14) = uVar3;
  FUN_1000087c0(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x16);
  uVar7 = param_1[0x15];
  param_1[0x15] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x16) = uVar3;
  _swift_release(uVar7);
  uVar3 = *(undefined1 *)(param_2 + 0x19);
  uVar7 = param_1[0x17];
  uVar1 = param_1[0x18];
  uVar4 = *(undefined1 *)(param_1 + 0x19);
  uVar8 = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar8;
  *(undefined1 *)(param_1 + 0x19) = uVar3;
  FUN_1000087c0(uVar7,uVar1,uVar4);
  uVar3 = *(undefined1 *)(param_2 + 0x20);
  uVar7 = param_1[0x1a];
  uVar9 = param_1[0x1b];
  uVar1 = param_1[0x1c];
  uVar10 = param_1[0x1d];
  uVar8 = param_1[0x1e];
  uVar11 = param_1[0x1f];
  uVar4 = *(undefined1 *)(param_1 + 0x20);
  uVar12 = param_2[0x1a];
  uVar14 = param_2[0x1d];
  uVar13 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar12;
  param_1[0x1d] = uVar14;
  param_1[0x1c] = uVar13;
  uVar12 = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar12;
  *(undefined1 *)(param_1 + 0x20) = uVar3;
  FUN_10005b054(uVar7,uVar9,uVar1,uVar10,uVar8,uVar11,uVar4);
  uVar13 = param_2[0x27];
  uVar5 = *(undefined2 *)((long)param_2 + 0x144);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined1 *)((long)param_2 + 0x146);
  uVar8 = param_1[0x21];
  uVar9 = param_1[0x22];
  uVar10 = param_1[0x23];
  uVar11 = param_1[0x24];
  uVar12 = param_1[0x25];
  uVar7 = param_1[0x26];
  uVar1 = param_1[0x27];
  uVar6 = *(uint6 *)(param_1 + 0x28);
  uVar4 = *(undefined1 *)((long)param_1 + 0x146);
  uVar14 = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x21] = uVar14;
  uVar14 = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x23] = uVar14;
  uVar14 = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x25] = uVar14;
  param_1[0x27] = uVar13;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined2 *)((long)param_1 + 0x144) = uVar5;
  *(undefined1 *)((long)param_1 + 0x146) = uVar3;
  FUN_10002e9c0(uVar8,uVar9,uVar10,uVar11,uVar12,uVar7,uVar1,(ulong)uVar6,uVar4);
  uVar7 = param_1[0x29];
  param_1[0x29] = param_2[0x29];
  _swift_release(uVar7);
  uVar3 = *(undefined1 *)(param_2 + 0x2c);
  uVar7 = param_1[0x2a];
  uVar1 = param_1[0x2b];
  uVar4 = *(undefined1 *)(param_1 + 0x2c);
  uVar8 = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar8;
  *(undefined1 *)(param_1 + 0x2c) = uVar3;
  FUN_10001d6e4(uVar7,uVar1,uVar4);
  return param_1;
}

