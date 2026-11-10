// rea decompile_all
// name: FUN_100545990
// address: 0x100545990
// body: available
// range: 0x100545990-0x100545adb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100545990(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  lVar2 = param_2[3];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(uVar1);
  if (lVar2 == 0) {
    lVar2 = param_2[3];
    param_1[4] = param_2[4];
    param_1[3] = lVar2;
  }
  else {
    uVar1 = param_2[4];
    param_1[3] = lVar2;
    param_1[4] = uVar1;
    _swift_retain();
  }
  lVar2 = param_2[5];
  if (lVar2 == 0) {
    lVar2 = param_2[5];
    param_1[6] = param_2[6];
    param_1[5] = lVar2;
  }
  else {
    uVar1 = param_2[6];
    param_1[5] = lVar2;
    param_1[6] = uVar1;
    _swift_retain();
  }
  lVar2 = param_2[7];
  if (lVar2 == 0) {
    lVar2 = param_2[7];
    param_1[8] = param_2[8];
    param_1[7] = lVar2;
  }
  else {
    uVar1 = param_2[8];
    param_1[7] = lVar2;
    param_1[8] = uVar1;
    _swift_retain();
  }
  lVar2 = param_2[9];
  if (lVar2 == 0) {
    lVar2 = param_2[9];
    param_1[10] = param_2[10];
    param_1[9] = lVar2;
  }
  else {
    uVar1 = param_2[10];
    param_1[9] = lVar2;
    param_1[10] = uVar1;
    _swift_retain();
  }
  lVar2 = param_2[0xb];
  if (lVar2 == 0) {
    lVar2 = param_2[0xb];
    param_1[0xc] = param_2[0xc];
    param_1[0xb] = lVar2;
  }
  else {
    uVar1 = param_2[0xc];
    param_1[0xb] = lVar2;
    param_1[0xc] = uVar1;
    _swift_retain();
  }
  lVar2 = param_2[0xd];
  if (lVar2 == 0) {
    lVar2 = param_2[0xd];
    param_1[0xe] = param_2[0xe];
    param_1[0xd] = lVar2;
  }
  else {
    uVar1 = param_2[0xe];
    param_1[0xd] = lVar2;
    param_1[0xe] = uVar1;
    _swift_retain();
  }
  lVar2 = param_2[0xf];
  if (lVar2 == 0) {
    lVar2 = param_2[0xf];
    param_1[0x10] = param_2[0x10];
    param_1[0xf] = lVar2;
  }
  else {
    uVar1 = param_2[0x10];
    param_1[0xf] = lVar2;
    param_1[0x10] = uVar1;
    _swift_retain();
  }
  return param_1;
}

