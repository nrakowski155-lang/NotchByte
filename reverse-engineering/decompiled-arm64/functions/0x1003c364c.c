// rea decompile_all
// name: FUN_1003c364c
// address: 0x1003c364c
// body: available
// range: 0x1003c364c-0x1003c39b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003c364c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  uVar1 = param_1[4];
  param_1[4] = param_2[4];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  uVar1 = param_1[8];
  param_1[8] = param_2[8];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  uVar1 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  uVar1 = param_1[0x10];
  param_1[0x10] = param_2[0x10];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  uVar2 = param_1[0x1b];
  if (uVar2 < 2) {
    if ((ulong)param_2[0x1b] < 2) {
      uVar3 = param_2[0x15];
      uVar1 = param_2[0x14];
      uVar4 = param_2[0x16];
      uVar6 = param_2[0x19];
      uVar5 = param_2[0x18];
      param_1[0x17] = param_2[0x17];
      param_1[0x16] = uVar4;
      param_1[0x19] = uVar6;
      param_1[0x18] = uVar5;
      param_1[0x15] = uVar3;
      param_1[0x14] = uVar1;
      uVar3 = param_2[0x1b];
      uVar1 = param_2[0x1a];
      uVar5 = param_2[0x1d];
      uVar4 = param_2[0x1c];
      uVar7 = param_2[0x1f];
      uVar6 = param_2[0x1e];
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
      param_1[0x1d] = uVar5;
      param_1[0x1c] = uVar4;
      param_1[0x1f] = uVar7;
      param_1[0x1e] = uVar6;
      param_1[0x1b] = uVar3;
      param_1[0x1a] = uVar1;
    }
    else {
      param_1[0x14] = param_2[0x14];
      param_1[0x15] = param_2[0x15];
      param_1[0x16] = param_2[0x16];
      param_1[0x17] = param_2[0x17];
      param_1[0x18] = param_2[0x18];
      param_1[0x19] = param_2[0x19];
      param_1[0x1a] = param_2[0x1a];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1c] = param_2[0x1c];
      param_1[0x1d] = param_2[0x1d];
      param_1[0x1e] = param_2[0x1e];
      uVar1 = param_2[0x1f];
      *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
      param_1[0x1f] = uVar1;
      _swift_unknownObjectRetain();
    }
  }
  else if ((ulong)param_2[0x1b] < 2) {
    FUN_1003c39b4(param_1 + 0x14);
    uVar5 = param_2[0x17];
    uVar4 = param_2[0x16];
    uVar3 = param_2[0x19];
    uVar1 = param_2[0x18];
    uVar6 = param_2[0x14];
    param_1[0x15] = param_2[0x15];
    param_1[0x14] = uVar6;
    param_1[0x17] = uVar5;
    param_1[0x16] = uVar4;
    param_1[0x19] = uVar3;
    param_1[0x18] = uVar1;
    uVar5 = param_2[0x1d];
    uVar4 = param_2[0x1c];
    uVar3 = param_2[0x1f];
    uVar1 = param_2[0x1e];
    uVar7 = param_2[0x1b];
    uVar6 = param_2[0x1a];
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
    param_1[0x1d] = uVar5;
    param_1[0x1c] = uVar4;
    param_1[0x1f] = uVar3;
    param_1[0x1e] = uVar1;
    param_1[0x1b] = uVar7;
    param_1[0x1a] = uVar6;
  }
  else {
    param_1[0x14] = param_2[0x14];
    param_1[0x15] = param_2[0x15];
    param_1[0x16] = param_2[0x16];
    param_1[0x17] = param_2[0x17];
    param_1[0x18] = param_2[0x18];
    param_1[0x19] = param_2[0x19];
    param_1[0x1a] = param_2[0x1a];
    param_1[0x1b] = param_2[0x1b];
    _swift_unknownObjectRetain();
    _swift_unknownObjectRelease(uVar2);
    param_1[0x1c] = param_2[0x1c];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1e] = param_2[0x1e];
    uVar1 = param_2[0x1f];
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
    param_1[0x1f] = uVar1;
  }
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  uVar1 = param_1[0x28];
  param_1[0x28] = param_2[0x28];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  uVar1 = param_1[0x33];
  param_1[0x33] = param_2[0x33];
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar1);
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  uVar1 = param_1[0x37];
  param_1[0x37] = param_2[0x37];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar1);
  return param_1;
}

