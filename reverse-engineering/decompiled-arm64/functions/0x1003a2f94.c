// rea decompile_all
// name: FUN_1003a2f94
// address: 0x1003a2f94
// body: available
// range: 0x1003a2f94-0x1003a318f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003a2f94(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  uVar10 = param_2[1];
  uVar4 = param_2[2];
  uVar1 = param_2[3];
  uVar5 = param_2[4];
  uVar8 = *(undefined1 *)(param_2 + 5);
  FUN_1003a2b90(uVar10,uVar4,uVar1,uVar5,uVar8);
  uVar2 = param_1[1];
  uVar6 = param_1[2];
  uVar3 = param_1[3];
  uVar7 = param_1[4];
  uVar9 = *(undefined1 *)(param_1 + 5);
  param_1[1] = uVar10;
  param_1[2] = uVar4;
  param_1[3] = uVar1;
  param_1[4] = uVar5;
  *(undefined1 *)(param_1 + 5) = uVar8;
  FUN_1003a2a78(uVar2,uVar6,uVar3,uVar7,uVar9);
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  uVar10 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar10);
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  uVar10 = param_1[0x11];
  param_1[0x11] = param_2[0x11];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar10);
  uVar10 = param_1[0x12];
  param_1[0x12] = param_2[0x12];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar10);
  uVar10 = param_1[0x13];
  param_1[0x13] = param_2[0x13];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar10);
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  uVar10 = param_1[0x17];
  param_1[0x17] = param_2[0x17];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar10);
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  uVar10 = param_1[0x1b];
  param_1[0x1b] = param_2[0x1b];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar10);
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  uVar10 = param_1[0x1f];
  param_1[0x1f] = param_2[0x1f];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar10);
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  uVar10 = param_1[0x24];
  param_1[0x24] = param_2[0x24];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar10);
  return param_1;
}

