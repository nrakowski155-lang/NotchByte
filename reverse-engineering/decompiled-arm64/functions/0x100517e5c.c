// rea decompile_all
// name: FUN_100517e5c
// address: 0x100517e5c
// body: available
// range: 0x100517e5c-0x10051810f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_100517e5c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar1);
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar1);
  param_1[2] = param_2[2];
  uVar1 = param_1[3];
  param_1[3] = param_2[3];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar1);
  if (param_1[5] == 0) {
    if (param_2[5] == 0) {
      uVar1 = param_2[4];
      uVar3 = param_2[7];
      uVar2 = param_2[6];
      param_1[5] = param_2[5];
      param_1[4] = uVar1;
      param_1[7] = uVar3;
      param_1[6] = uVar2;
    }
    else {
      param_1[4] = param_2[4];
      uVar1 = param_2[5];
      param_1[5] = uVar1;
      uVar2 = param_2[6];
      param_1[7] = param_2[7];
      param_1[6] = uVar2;
      _swift_retain();
      _swift_retain(uVar1);
    }
  }
  else if (param_2[5] == 0) {
    FUN_10024dacc(param_1 + 4,&DAT_10077bdc0);
    uVar3 = param_2[4];
    uVar2 = param_2[7];
    uVar1 = param_2[6];
    param_1[5] = param_2[5];
    param_1[4] = uVar3;
    param_1[7] = uVar2;
    param_1[6] = uVar1;
  }
  else {
    uVar1 = param_1[4];
    param_1[4] = param_2[4];
    _swift_retain();
    _swift_release(uVar1);
    uVar1 = param_1[5];
    param_1[5] = param_2[5];
    _swift_retain();
    _swift_release(uVar1);
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
  }
  if (param_1[9] == 0) {
    if (param_2[9] == 0) {
      uVar2 = param_2[9];
      uVar1 = param_2[8];
      param_1[10] = param_2[10];
      param_1[9] = uVar2;
      param_1[8] = uVar1;
    }
    else {
      param_1[8] = param_2[8];
      uVar1 = param_2[9];
      param_1[9] = uVar1;
      param_1[10] = param_2[10];
      _swift_retain();
      _swift_retain(uVar1);
    }
  }
  else if (param_2[9] == 0) {
    FUN_10024dacc(param_1 + 8,&DAT_10077bdc8);
    uVar1 = param_2[10];
    uVar2 = param_2[8];
    param_1[9] = param_2[9];
    param_1[8] = uVar2;
    param_1[10] = uVar1;
  }
  else {
    uVar1 = param_1[8];
    param_1[8] = param_2[8];
    _swift_retain();
    _swift_release(uVar1);
    uVar1 = param_1[9];
    param_1[9] = param_2[9];
    _swift_retain();
    _swift_release(uVar1);
    param_1[10] = param_2[10];
  }
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  uVar1 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar1);
  param_1[0xe] = param_2[0xe];
  uVar1 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar1);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  uVar1 = param_2[0x11];
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  param_1[0x11] = uVar1;
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  uVar1 = param_1[0x16];
  param_1[0x16] = param_2[0x16];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar1);
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x17);
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  uVar1 = param_1[0x1a];
  param_1[0x1a] = param_2[0x1a];
  _swift_retain();
  _swift_release(uVar1);
  uVar1 = param_1[0x1b];
  param_1[0x1b] = param_2[0x1b];
  _swift_retain();
  _swift_release(uVar1);
  return param_1;
}

