// rea decompile_all
// name: FUN_1000f3b90
// address: 0x1000f3b90
// body: available
// range: 0x1000f3b90-0x1000f3d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000f3b90(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 3);
  uVar4 = param_1[1];
  uVar1 = param_1[2];
  uVar3 = *(undefined1 *)(param_1 + 3);
  uVar5 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar5;
  *(undefined1 *)(param_1 + 3) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[4];
  param_1[4] = param_2[4];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 7);
  uVar4 = param_1[5];
  uVar1 = param_1[6];
  uVar3 = *(undefined1 *)(param_1 + 7);
  uVar5 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar5;
  *(undefined1 *)(param_1 + 7) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[8];
  param_1[8] = param_2[8];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0xb);
  uVar4 = param_1[9];
  uVar1 = param_1[10];
  uVar3 = *(undefined1 *)(param_1 + 0xb);
  uVar5 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar5;
  *(undefined1 *)(param_1 + 0xb) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0xf);
  uVar4 = param_1[0xd];
  uVar1 = param_1[0xe];
  uVar3 = *(undefined1 *)(param_1 + 0xf);
  uVar5 = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar5;
  *(undefined1 *)(param_1 + 0xf) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[0x10];
  param_1[0x10] = param_2[0x10];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0x13);
  uVar4 = param_1[0x11];
  uVar1 = param_1[0x12];
  uVar3 = *(undefined1 *)(param_1 + 0x13);
  uVar5 = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar5;
  *(undefined1 *)(param_1 + 0x13) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[0x14];
  param_1[0x14] = param_2[0x14];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0x17);
  uVar4 = param_1[0x15];
  uVar1 = param_1[0x16];
  uVar3 = *(undefined1 *)(param_1 + 0x17);
  uVar5 = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar5;
  *(undefined1 *)(param_1 + 0x17) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[0x18];
  param_1[0x18] = param_2[0x18];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0x1b);
  uVar4 = param_1[0x19];
  uVar1 = param_1[0x1a];
  uVar3 = *(undefined1 *)(param_1 + 0x1b);
  uVar5 = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar5;
  *(undefined1 *)(param_1 + 0x1b) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  uVar4 = param_1[0x1c];
  param_1[0x1c] = param_2[0x1c];
  _swift_release(uVar4);
  uVar2 = *(undefined1 *)(param_2 + 0x1f);
  uVar4 = param_1[0x1d];
  uVar1 = param_1[0x1e];
  uVar3 = *(undefined1 *)(param_1 + 0x1f);
  uVar5 = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar5;
  *(undefined1 *)(param_1 + 0x1f) = uVar2;
  FUN_10001d6e4(uVar4,uVar1,uVar3);
  return param_1;
}

