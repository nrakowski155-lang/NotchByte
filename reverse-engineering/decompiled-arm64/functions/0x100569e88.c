// rea decompile_all
// name: FUN_100569e88
// address: 0x100569e88
// body: available
// range: 0x100569e88-0x10056a02b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100569e88(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = param_1[1];
  if (uVar2 < 2) {
    if ((ulong)param_2[1] < 2) {
      uVar1 = *param_2;
      uVar4 = param_2[3];
      uVar3 = param_2[2];
      param_1[1] = param_2[1];
      *param_1 = uVar1;
      param_1[3] = uVar4;
      param_1[2] = uVar3;
    }
    else {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      uVar1 = param_2[3];
      param_1[3] = uVar1;
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRetain(uVar1);
    }
  }
  else if ((ulong)param_2[1] < 2) {
    FUN_10056a02c(param_1);
    uVar4 = *param_2;
    uVar3 = param_2[3];
    uVar1 = param_2[2];
    param_1[1] = param_2[1];
    *param_1 = uVar4;
    param_1[3] = uVar3;
    param_1[2] = uVar1;
  }
  else {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar2);
    param_1[2] = param_2[2];
    uVar1 = param_1[3];
    param_1[3] = param_2[3];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar1);
  }
  uVar1 = param_2[4];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  param_1[4] = uVar1;
  uVar1 = param_2[6];
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  param_1[6] = uVar1;
  uVar2 = param_1[9];
  if (uVar2 < 2) {
    if ((ulong)param_2[9] < 2) {
      uVar1 = param_2[8];
      uVar4 = param_2[0xb];
      uVar3 = param_2[10];
      param_1[9] = param_2[9];
      param_1[8] = uVar1;
      param_1[0xb] = uVar4;
      param_1[10] = uVar3;
    }
    else {
      param_1[8] = param_2[8];
      param_1[9] = param_2[9];
      param_1[10] = param_2[10];
      uVar1 = param_2[0xb];
      param_1[0xb] = uVar1;
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRetain(uVar1);
    }
  }
  else if ((ulong)param_2[9] < 2) {
    FUN_10056a02c(param_1 + 8);
    uVar4 = param_2[8];
    uVar3 = param_2[0xb];
    uVar1 = param_2[10];
    param_1[9] = param_2[9];
    param_1[8] = uVar4;
    param_1[0xb] = uVar3;
    param_1[10] = uVar1;
  }
  else {
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar2);
    param_1[10] = param_2[10];
    uVar1 = param_1[0xb];
    param_1[0xb] = param_2[0xb];
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(uVar1);
  }
  return param_1;
}

