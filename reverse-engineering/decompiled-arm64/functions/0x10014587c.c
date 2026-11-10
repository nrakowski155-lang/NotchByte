// rea decompile_all
// name: FUN_10014587c
// address: 0x10014587c
// body: available
// range: 0x10014587c-0x100145ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10014587c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint6 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar10 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar10;
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  param_1[2] = uVar6;
  param_1[3] = uVar7;
  uVar7 = param_2[4];
  uVar5 = param_2[5];
  param_1[4] = uVar7;
  uVar8 = param_2[6];
  uVar2 = *(undefined1 *)(param_2 + 7);
  _swift_retain(uVar10);
  _swift_retain(uVar6);
  _swift_retain(uVar7);
  FUN_10001d688(uVar5,uVar8,uVar2);
  param_1[5] = uVar5;
  param_1[6] = uVar8;
  *(undefined1 *)(param_1 + 7) = uVar2;
  uVar6 = param_2[9];
  param_1[8] = param_2[8];
  uVar7 = param_2[10];
  uVar2 = *(undefined1 *)(param_2 + 0xb);
  _swift_retain();
  FUN_10001d688(uVar6,uVar7,uVar2);
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  *(undefined1 *)(param_1 + 0xb) = uVar2;
  uVar6 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  uVar7 = param_2[0xe];
  uVar2 = *(undefined1 *)(param_2 + 0xf);
  _swift_retain();
  FUN_10001d688(uVar6,uVar7,uVar2);
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar7;
  *(undefined1 *)(param_1 + 0xf) = uVar2;
  uVar6 = param_2[0x10];
  uVar8 = param_2[0x11];
  uVar7 = param_2[0x12];
  uVar10 = param_2[0x13];
  uVar5 = param_2[0x14];
  uVar1 = param_2[0x15];
  uVar9 = param_2[0x16];
  uVar3 = *(undefined2 *)((long)param_2 + 0xbc);
  uVar4 = *(uint6 *)(param_2 + 0x17);
  uVar2 = *(undefined1 *)((long)param_2 + 0xbe);
  FUN_10002e95c(uVar6,uVar8,uVar7,uVar10,uVar5,uVar1,uVar9,(ulong)*(uint6 *)(param_2 + 0x17),uVar2);
  param_1[0x10] = uVar6;
  param_1[0x11] = uVar8;
  param_1[0x12] = uVar7;
  param_1[0x13] = uVar10;
  param_1[0x14] = uVar5;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar9;
  *(undefined2 *)((long)param_1 + 0xbc) = uVar3;
  *(int *)(param_1 + 0x17) = (int)uVar4;
  *(undefined1 *)((long)param_1 + 0xbe) = uVar2;
  uVar2 = *(undefined1 *)(param_2 + 0x19);
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = uVar2;
  uVar5 = param_2[0x1a];
  uVar2 = *(undefined1 *)(param_2 + 0x1b);
  param_1[0x1a] = uVar5;
  *(undefined1 *)(param_1 + 0x1b) = uVar2;
  uVar6 = param_2[0x1c];
  uVar7 = param_2[0x1d];
  uVar2 = *(undefined1 *)(param_2 + 0x1e);
  _swift_retain();
  _swift_retain(uVar5);
  FUN_1000086e8(uVar6,uVar7,uVar2);
  param_1[0x1c] = uVar6;
  param_1[0x1d] = uVar7;
  *(undefined1 *)(param_1 + 0x1e) = uVar2;
  uVar6 = param_2[0x1f];
  uVar7 = param_2[0x20];
  uVar2 = *(undefined1 *)(param_2 + 0x21);
  FUN_1000086e8(uVar6,uVar7,uVar2);
  param_1[0x1f] = uVar6;
  param_1[0x20] = uVar7;
  *(undefined1 *)(param_1 + 0x21) = uVar2;
  uVar6 = param_2[0x22];
  uVar2 = *(undefined1 *)(param_2 + 0x23);
  FUN_10000a1a8(uVar6,uVar2);
  param_1[0x22] = uVar6;
  *(undefined1 *)(param_1 + 0x23) = uVar2;
  uVar6 = param_2[0x24];
  uVar7 = param_2[0x25];
  uVar2 = *(undefined1 *)(param_2 + 0x26);
  FUN_1000086e8(uVar6,uVar7,uVar2);
  param_1[0x24] = uVar6;
  param_1[0x25] = uVar7;
  *(undefined1 *)(param_1 + 0x26) = uVar2;
  uVar6 = param_2[0x27];
  uVar2 = *(undefined1 *)(param_2 + 0x28);
  FUN_10000a1a8(uVar6,uVar2);
  param_1[0x27] = uVar6;
  *(undefined1 *)(param_1 + 0x28) = uVar2;
  uVar6 = param_2[0x29];
  uVar7 = param_2[0x2a];
  uVar2 = *(undefined1 *)(param_2 + 0x2b);
  FUN_100065498(uVar6,uVar7,uVar2);
  param_1[0x29] = uVar6;
  param_1[0x2a] = uVar7;
  *(undefined1 *)(param_1 + 0x2b) = uVar2;
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  param_1[0x2d] = param_2[0x2d];
  _swift_retain();
  return param_1;
}

