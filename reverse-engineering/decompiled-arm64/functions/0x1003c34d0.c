// rea decompile_all
// name: FUN_1003c34d0
// address: 0x1003c34d0
// body: available
// range: 0x1003c34d0-0x1003c364b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003c34d0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = *param_2;
  uVar2 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  uVar2 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = uVar2;
  uVar3 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar3;
  uVar3 = param_2[8];
  param_1[7] = param_2[7];
  param_1[8] = uVar3;
  uVar4 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar4;
  uVar4 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = uVar4;
  uVar5 = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar5;
  uVar5 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = uVar5;
  uVar6 = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar6;
  param_1[0x13] = param_2[0x13];
  uVar1 = param_2[0x1b];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar2);
  _swift_unknownObjectRetain(uVar3);
  _swift_unknownObjectRetain(uVar4);
  _swift_unknownObjectRetain(uVar5);
  if (uVar1 < 2) {
    uVar2 = param_2[0x1c];
    uVar4 = param_2[0x1f];
    uVar3 = param_2[0x1e];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar2;
    param_1[0x1f] = uVar4;
    param_1[0x1e] = uVar3;
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
    uVar2 = param_2[0x14];
    uVar4 = param_2[0x17];
    uVar3 = param_2[0x16];
    param_1[0x15] = param_2[0x15];
    param_1[0x14] = uVar2;
    param_1[0x17] = uVar4;
    param_1[0x16] = uVar3;
    uVar4 = param_2[0x18];
    uVar3 = param_2[0x1b];
    uVar2 = param_2[0x1a];
    param_1[0x19] = param_2[0x19];
    param_1[0x18] = uVar4;
    param_1[0x1b] = uVar3;
    param_1[0x1a] = uVar2;
  }
  else {
    uVar2 = param_2[0x14];
    uVar4 = param_2[0x17];
    uVar3 = param_2[0x16];
    param_1[0x15] = param_2[0x15];
    param_1[0x14] = uVar2;
    param_1[0x17] = uVar4;
    param_1[0x16] = uVar3;
    uVar2 = param_2[0x18];
    param_1[0x19] = param_2[0x19];
    param_1[0x18] = uVar2;
    param_1[0x1a] = param_2[0x1a];
    param_1[0x1b] = uVar1;
    uVar2 = param_2[0x1c];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar2;
    uVar2 = param_2[0x1f];
    param_1[0x1e] = param_2[0x1e];
    param_1[0x1f] = uVar2;
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
    _swift_unknownObjectRetain(uVar1);
  }
  param_1[0x21] = param_2[0x21];
  uVar2 = param_2[0x22];
  uVar4 = param_2[0x25];
  uVar3 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar2;
  param_1[0x25] = uVar4;
  param_1[0x24] = uVar3;
  uVar2 = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x26] = uVar2;
  uVar2 = param_2[0x29];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = uVar2;
  uVar2 = param_2[0x2a];
  uVar4 = param_2[0x2d];
  uVar3 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar2;
  param_1[0x2d] = uVar4;
  param_1[0x2c] = uVar3;
  uVar2 = param_2[0x2e];
  uVar4 = param_2[0x31];
  uVar3 = param_2[0x30];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x2e] = uVar2;
  param_1[0x31] = uVar4;
  param_1[0x30] = uVar3;
  uVar2 = param_2[0x33];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = uVar2;
  uVar3 = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x34] = uVar3;
  uVar3 = param_2[0x37];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar3;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(uVar2);
  _swift_bridgeObjectRetain(uVar3);
  return param_1;
}

