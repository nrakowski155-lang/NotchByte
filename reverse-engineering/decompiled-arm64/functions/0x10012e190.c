// rea decompile_all
// name: FUN_10012e190
// address: 0x10012e190
// body: available
// range: 0x10012e190-0x10012e45b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10012e190(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar6 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_1[2];
  param_1[2] = param_2[2];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar6);
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  uVar6 = param_1[5];
  param_1[5] = param_2[5];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_1[6];
  param_1[6] = param_2[6];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[7];
  uVar2 = param_2[8];
  uVar4 = *(undefined1 *)(param_2 + 9);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[7];
  uVar3 = param_1[8];
  uVar5 = *(undefined1 *)(param_1 + 9);
  param_1[7] = uVar6;
  param_1[8] = uVar2;
  *(undefined1 *)(param_1 + 9) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[10];
  param_1[10] = param_2[10];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0xb];
  uVar2 = param_2[0xc];
  uVar4 = *(undefined1 *)(param_2 + 0xd);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0xb];
  uVar3 = param_1[0xc];
  uVar5 = *(undefined1 *)(param_1 + 0xd);
  param_1[0xb] = uVar6;
  param_1[0xc] = uVar2;
  *(undefined1 *)(param_1 + 0xd) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[0xe];
  param_1[0xe] = param_2[0xe];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0xf];
  uVar2 = param_2[0x10];
  uVar4 = *(undefined1 *)(param_2 + 0x11);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0xf];
  uVar3 = param_1[0x10];
  uVar5 = *(undefined1 *)(param_1 + 0x11);
  param_1[0xf] = uVar6;
  param_1[0x10] = uVar2;
  *(undefined1 *)(param_1 + 0x11) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[0x12];
  param_1[0x12] = param_2[0x12];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0x13];
  uVar2 = param_2[0x14];
  uVar4 = *(undefined1 *)(param_2 + 0x15);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0x13];
  uVar3 = param_1[0x14];
  uVar5 = *(undefined1 *)(param_1 + 0x15);
  param_1[0x13] = uVar6;
  param_1[0x14] = uVar2;
  *(undefined1 *)(param_1 + 0x15) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[0x16];
  param_1[0x16] = param_2[0x16];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0x17];
  uVar2 = param_2[0x18];
  uVar4 = *(undefined1 *)(param_2 + 0x19);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0x17];
  uVar3 = param_1[0x18];
  uVar5 = *(undefined1 *)(param_1 + 0x19);
  param_1[0x17] = uVar6;
  param_1[0x18] = uVar2;
  *(undefined1 *)(param_1 + 0x19) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[0x1a];
  param_1[0x1a] = param_2[0x1a];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0x1b];
  uVar2 = param_2[0x1c];
  uVar4 = *(undefined1 *)(param_2 + 0x1d);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0x1b];
  uVar3 = param_1[0x1c];
  uVar5 = *(undefined1 *)(param_1 + 0x1d);
  param_1[0x1b] = uVar6;
  param_1[0x1c] = uVar2;
  *(undefined1 *)(param_1 + 0x1d) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[0x1e];
  param_1[0x1e] = param_2[0x1e];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0x1f];
  uVar2 = param_2[0x20];
  uVar4 = *(undefined1 *)(param_2 + 0x21);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0x1f];
  uVar3 = param_1[0x20];
  uVar5 = *(undefined1 *)(param_1 + 0x21);
  param_1[0x1f] = uVar6;
  param_1[0x20] = uVar2;
  *(undefined1 *)(param_1 + 0x21) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[0x22];
  param_1[0x22] = param_2[0x22];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[0x23];
  uVar2 = param_2[0x24];
  uVar4 = *(undefined1 *)(param_2 + 0x25);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[0x23];
  uVar3 = param_1[0x24];
  uVar5 = *(undefined1 *)(param_1 + 0x25);
  param_1[0x23] = uVar6;
  param_1[0x24] = uVar2;
  *(undefined1 *)(param_1 + 0x25) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  param_1[0x26] = param_2[0x26];
  return param_1;
}

