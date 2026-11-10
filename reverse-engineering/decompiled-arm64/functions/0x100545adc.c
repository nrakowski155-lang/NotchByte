// rea decompile_all
// name: FUN_100545adc
// address: 0x100545adc
// body: available
// range: 0x100545adc-0x100545da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100545adc(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar2);
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar2);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  lVar1 = param_2[3];
  if (param_1[3] == 0) {
    if (lVar1 == 0) goto LAB_100545b7c;
    uVar2 = param_2[4];
    param_1[3] = lVar1;
    param_1[4] = uVar2;
    _swift_retain();
  }
  else if (lVar1 == 0) {
    _swift_release(param_1[4]);
LAB_100545b7c:
    lVar1 = param_2[3];
    param_1[4] = param_2[4];
    param_1[3] = lVar1;
  }
  else {
    uVar2 = param_2[4];
    uVar3 = param_1[4];
    param_1[3] = lVar1;
    param_1[4] = uVar2;
    _swift_retain();
    _swift_release(uVar3);
  }
  lVar1 = param_2[5];
  if (param_1[5] == 0) {
    if (lVar1 == 0) goto LAB_100545bd4;
    uVar2 = param_2[6];
    param_1[5] = lVar1;
    param_1[6] = uVar2;
    _swift_retain();
  }
  else if (lVar1 == 0) {
    _swift_release(param_1[6]);
LAB_100545bd4:
    lVar1 = param_2[5];
    param_1[6] = param_2[6];
    param_1[5] = lVar1;
  }
  else {
    uVar2 = param_2[6];
    uVar3 = param_1[6];
    param_1[5] = lVar1;
    param_1[6] = uVar2;
    _swift_retain();
    _swift_release(uVar3);
  }
  lVar1 = param_2[7];
  if (param_1[7] == 0) {
    if (lVar1 == 0) goto LAB_100545c2c;
    uVar2 = param_2[8];
    param_1[7] = lVar1;
    param_1[8] = uVar2;
    _swift_retain();
  }
  else if (lVar1 == 0) {
    _swift_release(param_1[8]);
LAB_100545c2c:
    lVar1 = param_2[7];
    param_1[8] = param_2[8];
    param_1[7] = lVar1;
  }
  else {
    uVar2 = param_2[8];
    uVar3 = param_1[8];
    param_1[7] = lVar1;
    param_1[8] = uVar2;
    _swift_retain();
    _swift_release(uVar3);
  }
  lVar1 = param_2[9];
  if (param_1[9] == 0) {
    if (lVar1 == 0) goto LAB_100545c84;
    uVar2 = param_2[10];
    param_1[9] = lVar1;
    param_1[10] = uVar2;
    _swift_retain();
  }
  else if (lVar1 == 0) {
    _swift_release(param_1[10]);
LAB_100545c84:
    lVar1 = param_2[9];
    param_1[10] = param_2[10];
    param_1[9] = lVar1;
  }
  else {
    uVar2 = param_2[10];
    uVar3 = param_1[10];
    param_1[9] = lVar1;
    param_1[10] = uVar2;
    _swift_retain();
    _swift_release(uVar3);
  }
  lVar1 = param_2[0xb];
  if (param_1[0xb] == 0) {
    if (lVar1 == 0) goto LAB_100545cdc;
    uVar2 = param_2[0xc];
    param_1[0xb] = lVar1;
    param_1[0xc] = uVar2;
    _swift_retain();
  }
  else if (lVar1 == 0) {
    _swift_release(param_1[0xc]);
LAB_100545cdc:
    lVar1 = param_2[0xb];
    param_1[0xc] = param_2[0xc];
    param_1[0xb] = lVar1;
  }
  else {
    uVar2 = param_2[0xc];
    uVar3 = param_1[0xc];
    param_1[0xb] = lVar1;
    param_1[0xc] = uVar2;
    _swift_retain();
    _swift_release(uVar3);
  }
  lVar1 = param_2[0xd];
  if (param_1[0xd] == 0) {
    if (lVar1 != 0) {
      uVar2 = param_2[0xe];
      param_1[0xd] = lVar1;
      param_1[0xe] = uVar2;
      _swift_retain();
      goto LAB_100545d3c;
    }
  }
  else {
    if (lVar1 != 0) {
      uVar2 = param_2[0xe];
      uVar3 = param_1[0xe];
      param_1[0xd] = lVar1;
      param_1[0xe] = uVar2;
      _swift_retain();
      _swift_release(uVar3);
      goto LAB_100545d3c;
    }
    _swift_release(param_1[0xe]);
  }
  lVar1 = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = lVar1;
LAB_100545d3c:
  lVar1 = param_2[0xf];
  if (param_1[0xf] == 0) {
    if (lVar1 != 0) {
      uVar2 = param_2[0x10];
      param_1[0xf] = lVar1;
      param_1[0x10] = uVar2;
      _swift_retain();
      return param_1;
    }
  }
  else {
    if (lVar1 != 0) {
      uVar2 = param_2[0x10];
      uVar3 = param_1[0x10];
      param_1[0xf] = lVar1;
      param_1[0x10] = uVar2;
      _swift_retain();
      _swift_release(uVar3);
      return param_1;
    }
    _swift_release(param_1[0x10]);
  }
  lVar1 = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = lVar1;
  return param_1;
}

