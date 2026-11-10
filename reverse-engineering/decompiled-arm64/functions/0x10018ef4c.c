// rea decompile_all
// name: FUN_10018ef4c
// address: 0x10018ef4c
// body: available
// range: 0x10018ef4c-0x10018f25b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10018ef4c(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 uVar12;
  undefined2 uVar13;
  uint6 uVar14;
  uint6 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar17 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar17);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  uVar11 = *(undefined1 *)(param_2 + 3);
  uVar17 = param_1[2];
  param_1[2] = param_2[2];
  *(undefined1 *)(param_1 + 3) = uVar11;
  _swift_retain();
  _swift_release(uVar17);
  uVar18 = param_2[4];
  uVar11 = *(undefined1 *)(param_2 + 5);
  FUN_10000a1a8(uVar18,uVar11);
  uVar17 = param_1[4];
  uVar12 = *(undefined1 *)(param_1 + 5);
  param_1[4] = uVar18;
  *(undefined1 *)(param_1 + 5) = uVar11;
  FUN_10000a20c(uVar17,uVar12);
  uVar17 = param_2[6];
  uVar3 = param_2[7];
  uVar11 = *(undefined1 *)(param_2 + 8);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[6];
  uVar4 = param_1[7];
  uVar12 = *(undefined1 *)(param_1 + 8);
  param_1[6] = uVar17;
  param_1[7] = uVar3;
  *(undefined1 *)(param_1 + 8) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar17 = param_2[9];
  uVar3 = param_2[10];
  uVar11 = *(undefined1 *)(param_2 + 0xb);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[9];
  uVar4 = param_1[10];
  uVar12 = *(undefined1 *)(param_1 + 0xb);
  param_1[9] = uVar17;
  param_1[10] = uVar3;
  *(undefined1 *)(param_1 + 0xb) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar17 = param_2[0xc];
  uVar3 = param_2[0xd];
  uVar11 = *(undefined1 *)(param_2 + 0xe);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar12 = *(undefined1 *)(param_1 + 0xe);
  param_1[0xc] = uVar17;
  param_1[0xd] = uVar3;
  *(undefined1 *)(param_1 + 0xe) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar17 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar11 = *(undefined1 *)(param_2 + 0x11);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0xf];
  uVar4 = param_1[0x10];
  uVar12 = *(undefined1 *)(param_1 + 0x11);
  param_1[0xf] = uVar17;
  param_1[0x10] = uVar3;
  *(undefined1 *)(param_1 + 0x11) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar17 = param_2[0x12];
  uVar3 = param_2[0x13];
  uVar11 = *(undefined1 *)(param_2 + 0x14);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x12];
  uVar4 = param_1[0x13];
  uVar12 = *(undefined1 *)(param_1 + 0x14);
  param_1[0x12] = uVar17;
  param_1[0x13] = uVar3;
  *(undefined1 *)(param_1 + 0x14) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar11 = *(undefined1 *)(param_2 + 0x16);
  uVar17 = param_1[0x15];
  param_1[0x15] = param_2[0x15];
  *(undefined1 *)(param_1 + 0x16) = uVar11;
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[0x17];
  uVar3 = param_2[0x18];
  uVar11 = *(undefined1 *)(param_2 + 0x19);
  FUN_1000086e8(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x17];
  uVar4 = param_1[0x18];
  uVar12 = *(undefined1 *)(param_1 + 0x19);
  param_1[0x17] = uVar17;
  param_1[0x18] = uVar3;
  *(undefined1 *)(param_1 + 0x19) = uVar11;
  FUN_1000087c0(uVar18,uVar4,uVar12);
  uVar17 = param_2[0x1a];
  uVar5 = param_2[0x1b];
  uVar18 = param_2[0x1c];
  uVar6 = param_2[0x1d];
  uVar3 = param_2[0x1e];
  uVar7 = param_2[0x1f];
  uVar11 = *(undefined1 *)(param_2 + 0x20);
  FUN_10005afb4(uVar17,uVar5,uVar18,uVar6,uVar3,uVar7,uVar11);
  uVar4 = param_1[0x1a];
  uVar8 = param_1[0x1b];
  uVar1 = param_1[0x1c];
  uVar9 = param_1[0x1d];
  uVar2 = param_1[0x1e];
  uVar10 = param_1[0x1f];
  uVar12 = *(undefined1 *)(param_1 + 0x20);
  param_1[0x1a] = uVar17;
  param_1[0x1b] = uVar5;
  param_1[0x1c] = uVar18;
  param_1[0x1d] = uVar6;
  param_1[0x1e] = uVar3;
  param_1[0x1f] = uVar7;
  *(undefined1 *)(param_1 + 0x20) = uVar11;
  FUN_10005b054(uVar4,uVar8,uVar1,uVar9,uVar2,uVar10,uVar12);
  uVar17 = param_2[0x21];
  uVar5 = param_2[0x22];
  uVar18 = param_2[0x23];
  uVar6 = param_2[0x24];
  uVar3 = param_2[0x25];
  uVar7 = param_2[0x26];
  uVar19 = param_2[0x27];
  uVar13 = *(undefined2 *)((long)param_2 + 0x144);
  uVar15 = *(uint6 *)(param_2 + 0x28);
  uVar11 = *(undefined1 *)((long)param_2 + 0x146);
  FUN_10002e95c(uVar17,uVar5,uVar18,uVar6,uVar3,uVar7,uVar19,(ulong)*(uint6 *)(param_2 + 0x28),
                uVar11);
  uVar4 = param_1[0x21];
  uVar8 = param_1[0x22];
  uVar1 = param_1[0x23];
  uVar9 = param_1[0x24];
  uVar2 = param_1[0x25];
  uVar10 = param_1[0x26];
  uVar16 = param_1[0x27];
  uVar14 = *(uint6 *)(param_1 + 0x28);
  uVar12 = *(undefined1 *)((long)param_1 + 0x146);
  param_1[0x21] = uVar17;
  param_1[0x22] = uVar5;
  param_1[0x23] = uVar18;
  param_1[0x24] = uVar6;
  param_1[0x25] = uVar3;
  param_1[0x26] = uVar7;
  param_1[0x27] = uVar19;
  *(int *)(param_1 + 0x28) = (int)uVar15;
  *(undefined2 *)((long)param_1 + 0x144) = uVar13;
  *(undefined1 *)((long)param_1 + 0x146) = uVar11;
  FUN_10002e9c0(uVar4,uVar8,uVar1,uVar9,uVar2,uVar10,uVar16,(ulong)uVar14,uVar12);
  uVar17 = param_1[0x29];
  param_1[0x29] = param_2[0x29];
  _swift_retain();
  _swift_release(uVar17);
  uVar17 = param_2[0x2a];
  uVar3 = param_2[0x2b];
  uVar11 = *(undefined1 *)(param_2 + 0x2c);
  FUN_10001d688(uVar17,uVar3,uVar11);
  uVar18 = param_1[0x2a];
  uVar4 = param_1[0x2b];
  uVar12 = *(undefined1 *)(param_1 + 0x2c);
  param_1[0x2a] = uVar17;
  param_1[0x2b] = uVar3;
  *(undefined1 *)(param_1 + 0x2c) = uVar11;
  FUN_10001d6e4(uVar18,uVar4,uVar12);
  return param_1;
}

