// rea decompile_all
// name: FUN_1003a3198
// address: 0x1003a3198
// body: available
// range: 0x1003a3198-0x1003a32a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003a3198(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar6 = param_2[4];
  uVar1 = *(undefined1 *)(param_2 + 5);
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar8 = param_1[3];
  uVar5 = param_1[4];
  uVar2 = *(undefined1 *)(param_1 + 5);
  uVar7 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar7;
  param_1[3] = uVar10;
  param_1[2] = uVar9;
  param_1[4] = uVar6;
  *(undefined1 *)(param_1 + 5) = uVar1;
  FUN_1003a2a78(uVar3,uVar4,uVar8,uVar5,uVar2);
  uVar4 = param_2[6];
  uVar3 = param_2[9];
  uVar8 = param_2[8];
  param_1[7] = param_2[7];
  param_1[6] = uVar4;
  param_1[9] = uVar3;
  param_1[8] = uVar8;
  uVar4 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar4;
  param_1[0xc] = param_2[0xc];
  _swift_unknownObjectRelease(param_1[0xd]);
  uVar4 = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar4;
  uVar4 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar4;
  _swift_bridgeObjectRelease(param_1[0x11]);
  uVar4 = param_1[0x12];
  uVar8 = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar8;
  _swift_bridgeObjectRelease(uVar4);
  _swift_unknownObjectRelease(param_1[0x13]);
  uVar4 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar4;
  uVar4 = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar4;
  _swift_unknownObjectRelease(param_1[0x17]);
  uVar4 = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar4;
  uVar4 = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar4;
  _swift_unknownObjectRelease(param_1[0x1b]);
  uVar4 = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1b] = uVar4;
  uVar4 = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar4;
  _swift_unknownObjectRelease(param_1[0x1f]);
  uVar4 = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x1f] = uVar4;
  param_1[0x21] = param_2[0x21];
  uVar4 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar4;
  uVar4 = param_1[0x24];
  param_1[0x24] = param_2[0x24];
  _swift_bridgeObjectRelease(uVar4);
  return param_1;
}

