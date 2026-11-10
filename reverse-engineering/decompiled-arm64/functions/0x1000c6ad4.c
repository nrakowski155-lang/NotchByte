// rea decompile_all
// name: FUN_1000c6ad4
// address: 0x1000c6ad4
// body: available
// range: 0x1000c6ad4-0x1000c6d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_1000c6ad4(undefined8 *param_1,undefined8 *param_2)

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
  undefined8 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  uint6 uVar15;
  uint6 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar18 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar18);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar18 = param_1[3];
  param_1[3] = param_2[3];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[4];
  uVar4 = param_2[5];
  uVar12 = *(undefined1 *)(param_2 + 6);
  FUN_100065498(uVar18,uVar4,uVar12);
  uVar1 = param_1[4];
  uVar5 = param_1[5];
  uVar13 = *(undefined1 *)(param_1 + 6);
  param_1[4] = uVar18;
  param_1[5] = uVar4;
  *(undefined1 *)(param_1 + 6) = uVar12;
  FUN_1000654b4(uVar1,uVar5,uVar13);
  uVar18 = param_2[7];
  uVar4 = param_2[8];
  uVar12 = *(undefined1 *)(param_2 + 9);
  FUN_100065498(uVar18,uVar4,uVar12);
  uVar1 = param_1[7];
  uVar5 = param_1[8];
  uVar13 = *(undefined1 *)(param_1 + 9);
  param_1[7] = uVar18;
  param_1[8] = uVar4;
  *(undefined1 *)(param_1 + 9) = uVar12;
  FUN_1000654b4(uVar1,uVar5,uVar13);
  param_1[10] = param_2[10];
  uVar12 = *(undefined1 *)(param_2 + 0xc);
  uVar18 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  *(undefined1 *)(param_1 + 0xc) = uVar12;
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[0xd];
  uVar6 = param_2[0xe];
  uVar1 = param_2[0xf];
  uVar7 = param_2[0x10];
  uVar4 = param_2[0x11];
  uVar8 = param_2[0x12];
  uVar19 = param_2[0x13];
  uVar14 = *(undefined2 *)((long)param_2 + 0xa4);
  uVar16 = *(uint6 *)(param_2 + 0x14);
  uVar12 = *(undefined1 *)((long)param_2 + 0xa6);
  FUN_10002e95c(uVar18,uVar6,uVar1,uVar7,uVar4,uVar8,uVar19,(ulong)*(uint6 *)(param_2 + 0x14),uVar12
               );
  uVar5 = param_1[0xd];
  uVar9 = param_1[0xe];
  uVar2 = param_1[0xf];
  uVar10 = param_1[0x10];
  uVar3 = param_1[0x11];
  uVar11 = param_1[0x12];
  uVar17 = param_1[0x13];
  uVar15 = *(uint6 *)(param_1 + 0x14);
  uVar13 = *(undefined1 *)((long)param_1 + 0xa6);
  param_1[0xd] = uVar18;
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar7;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar8;
  param_1[0x13] = uVar19;
  *(int *)(param_1 + 0x14) = (int)uVar16;
  *(undefined2 *)((long)param_1 + 0xa4) = uVar14;
  *(undefined1 *)((long)param_1 + 0xa6) = uVar12;
  FUN_10002e9c0(uVar5,uVar9,uVar2,uVar10,uVar3,uVar11,uVar17,(ulong)uVar15,uVar13);
  uVar18 = param_1[0x15];
  param_1[0x15] = param_2[0x15];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[0x16];
  uVar4 = param_2[0x17];
  uVar12 = *(undefined1 *)(param_2 + 0x18);
  FUN_10001d688(uVar18,uVar4,uVar12);
  uVar1 = param_1[0x16];
  uVar5 = param_1[0x17];
  uVar13 = *(undefined1 *)(param_1 + 0x18);
  param_1[0x16] = uVar18;
  param_1[0x17] = uVar4;
  *(undefined1 *)(param_1 + 0x18) = uVar12;
  FUN_10001d6e4(uVar1,uVar5,uVar13);
  uVar18 = param_1[0x19];
  param_1[0x19] = param_2[0x19];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[0x1a];
  uVar4 = param_2[0x1b];
  uVar12 = *(undefined1 *)(param_2 + 0x1c);
  FUN_10001d688(uVar18,uVar4,uVar12);
  uVar1 = param_1[0x1a];
  uVar5 = param_1[0x1b];
  uVar13 = *(undefined1 *)(param_1 + 0x1c);
  param_1[0x1a] = uVar18;
  param_1[0x1b] = uVar4;
  *(undefined1 *)(param_1 + 0x1c) = uVar12;
  FUN_10001d6e4(uVar1,uVar5,uVar13);
  uVar18 = param_1[0x1d];
  param_1[0x1d] = param_2[0x1d];
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = param_2[0x1e];
  uVar4 = param_2[0x1f];
  uVar12 = *(undefined1 *)(param_2 + 0x20);
  FUN_10001d688(uVar18,uVar4,uVar12);
  uVar1 = param_1[0x1e];
  uVar5 = param_1[0x1f];
  uVar13 = *(undefined1 *)(param_1 + 0x20);
  param_1[0x1e] = uVar18;
  param_1[0x1f] = uVar4;
  *(undefined1 *)(param_1 + 0x20) = uVar12;
  FUN_10001d6e4(uVar1,uVar5,uVar13);
  uVar18 = param_2[0x21];
  uVar4 = param_2[0x22];
  uVar12 = *(undefined1 *)(param_2 + 0x23);
  FUN_1000086e8(uVar18,uVar4,uVar12);
  uVar1 = param_1[0x21];
  uVar5 = param_1[0x22];
  uVar13 = *(undefined1 *)(param_1 + 0x23);
  param_1[0x21] = uVar18;
  param_1[0x22] = uVar4;
  *(undefined1 *)(param_1 + 0x23) = uVar12;
  FUN_1000087c0(uVar1,uVar5,uVar13);
  return param_1;
}

