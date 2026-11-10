// rea decompile_all
// name: FUN_1000c68e8
// address: 0x1000c68e8
// body: available
// range: 0x1000c68e8-0x1000c6ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1000c68e8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint6 uVar8;
  uint6 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar10 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar10;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  param_1[3] = uVar1;
  uVar11 = param_2[5];
  uVar6 = *(undefined1 *)(param_2 + 6);
  _swift_retain();
  _swift_retain(uVar10);
  _swift_retain(uVar1);
  FUN_100065498(uVar2,uVar11,uVar6);
  param_1[4] = uVar2;
  param_1[5] = uVar11;
  *(undefined1 *)(param_1 + 6) = uVar6;
  uVar1 = param_2[7];
  uVar10 = param_2[8];
  uVar6 = *(undefined1 *)(param_2 + 9);
  FUN_100065498(uVar1,uVar10,uVar6);
  param_1[7] = uVar1;
  param_1[8] = uVar10;
  *(undefined1 *)(param_1 + 9) = uVar6;
  uVar11 = param_2[0xb];
  uVar6 = *(undefined1 *)(param_2 + 0xc);
  param_1[10] = param_2[10];
  param_1[0xb] = uVar11;
  *(undefined1 *)(param_1 + 0xc) = uVar6;
  uVar1 = param_2[0xd];
  uVar3 = param_2[0xe];
  uVar10 = param_2[0xf];
  uVar4 = param_2[0x10];
  uVar2 = param_2[0x11];
  uVar5 = param_2[0x12];
  uVar12 = param_2[0x13];
  uVar7 = *(undefined2 *)((long)param_2 + 0xa4);
  uVar9 = *(uint6 *)(param_2 + 0x14);
  uVar8 = *(uint6 *)(param_2 + 0x14);
  uVar6 = *(undefined1 *)((long)param_2 + 0xa6);
  _swift_retain(uVar11);
  FUN_10002e95c(uVar1,uVar3,uVar10,uVar4,uVar2,uVar5,uVar12,(ulong)uVar8,uVar6);
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar10;
  param_1[0x10] = uVar4;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar5;
  param_1[0x13] = uVar12;
  *(undefined2 *)((long)param_1 + 0xa4) = uVar7;
  *(int *)(param_1 + 0x14) = (int)uVar9;
  *(undefined1 *)((long)param_1 + 0xa6) = uVar6;
  uVar1 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  uVar10 = param_2[0x17];
  uVar6 = *(undefined1 *)(param_2 + 0x18);
  _swift_retain();
  FUN_10001d688(uVar1,uVar10,uVar6);
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar10;
  *(undefined1 *)(param_1 + 0x18) = uVar6;
  uVar1 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  uVar10 = param_2[0x1b];
  uVar6 = *(undefined1 *)(param_2 + 0x1c);
  _swift_retain();
  FUN_10001d688(uVar1,uVar10,uVar6);
  param_1[0x1a] = uVar1;
  param_1[0x1b] = uVar10;
  *(undefined1 *)(param_1 + 0x1c) = uVar6;
  uVar1 = param_2[0x1e];
  param_1[0x1d] = param_2[0x1d];
  uVar10 = param_2[0x1f];
  uVar6 = *(undefined1 *)(param_2 + 0x20);
  _swift_retain();
  FUN_10001d688(uVar1,uVar10,uVar6);
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar10;
  *(undefined1 *)(param_1 + 0x20) = uVar6;
  uVar1 = param_2[0x21];
  uVar10 = param_2[0x22];
  uVar6 = *(undefined1 *)(param_2 + 0x23);
  FUN_1000086e8(uVar1,uVar10,uVar6);
  param_1[0x21] = uVar1;
  param_1[0x22] = uVar10;
  *(undefined1 *)(param_1 + 0x23) = uVar6;
  return param_1;
}

