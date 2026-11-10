// rea decompile_all
// name: FUN_10012dfac
// address: 0x10012dfac
// body: available
// range: 0x10012dfac-0x10012e18f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10012dfac(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar5 = param_2[2];
  param_1[2] = uVar5;
  uVar7 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  uVar2 = param_2[6];
  param_1[5] = uVar7;
  param_1[6] = uVar2;
  uVar6 = param_2[7];
  uVar3 = param_2[8];
  uVar4 = *(undefined1 *)(param_2 + 9);
  _swift_retain();
  _swift_retain(uVar1);
  _swift_bridgeObjectRetain(uVar5);
  _swift_retain(uVar7);
  _swift_retain(uVar2);
  FUN_10001d688(uVar6,uVar3,uVar4);
  param_1[7] = uVar6;
  param_1[8] = uVar3;
  *(undefined1 *)(param_1 + 9) = uVar4;
  uVar7 = param_2[0xb];
  param_1[10] = param_2[10];
  uVar6 = param_2[0xc];
  uVar4 = *(undefined1 *)(param_2 + 0xd);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0xb] = uVar7;
  param_1[0xc] = uVar6;
  *(undefined1 *)(param_1 + 0xd) = uVar4;
  uVar7 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  uVar6 = param_2[0x10];
  uVar4 = *(undefined1 *)(param_2 + 0x11);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar6;
  *(undefined1 *)(param_1 + 0x11) = uVar4;
  uVar7 = param_2[0x13];
  param_1[0x12] = param_2[0x12];
  uVar6 = param_2[0x14];
  uVar4 = *(undefined1 *)(param_2 + 0x15);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0x13] = uVar7;
  param_1[0x14] = uVar6;
  *(undefined1 *)(param_1 + 0x15) = uVar4;
  uVar7 = param_2[0x17];
  param_1[0x16] = param_2[0x16];
  uVar6 = param_2[0x18];
  uVar4 = *(undefined1 *)(param_2 + 0x19);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0x17] = uVar7;
  param_1[0x18] = uVar6;
  *(undefined1 *)(param_1 + 0x19) = uVar4;
  uVar7 = param_2[0x1b];
  param_1[0x1a] = param_2[0x1a];
  uVar6 = param_2[0x1c];
  uVar4 = *(undefined1 *)(param_2 + 0x1d);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0x1b] = uVar7;
  param_1[0x1c] = uVar6;
  *(undefined1 *)(param_1 + 0x1d) = uVar4;
  uVar7 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  uVar6 = param_2[0x20];
  uVar4 = *(undefined1 *)(param_2 + 0x21);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0x1f] = uVar7;
  param_1[0x20] = uVar6;
  *(undefined1 *)(param_1 + 0x21) = uVar4;
  uVar7 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  uVar6 = param_2[0x24];
  uVar4 = *(undefined1 *)(param_2 + 0x25);
  _swift_retain();
  FUN_10001d688(uVar7,uVar6,uVar4);
  param_1[0x23] = uVar7;
  param_1[0x24] = uVar6;
  *(undefined1 *)(param_1 + 0x25) = uVar4;
  param_1[0x26] = param_2[0x26];
  return param_1;
}

