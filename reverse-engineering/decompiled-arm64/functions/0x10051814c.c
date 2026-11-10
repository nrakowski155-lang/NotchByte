// rea decompile_all
// name: FUN_10051814c
// address: 0x10051814c
// body: available
// range: 0x10051814c-0x1005182f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10051814c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar1);
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  _swift_release(uVar1);
  uVar1 = param_2[3];
  uVar2 = param_1[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  _swift_bridgeObjectRelease(uVar2);
  if (param_1[5] == 0) {
LAB_1005181e4:
    uVar1 = param_2[4];
    uVar4 = param_2[7];
    uVar2 = param_2[6];
    param_1[5] = param_2[5];
    param_1[4] = uVar1;
    param_1[7] = uVar4;
    param_1[6] = uVar2;
    lVar3 = param_1[9];
  }
  else {
    lVar3 = param_2[5];
    if (lVar3 == 0) {
      FUN_10024dacc(param_1 + 4,&DAT_10077bdc0);
      goto LAB_1005181e4;
    }
    uVar1 = param_1[4];
    param_1[4] = param_2[4];
    _swift_release(uVar1);
    uVar1 = param_1[5];
    param_1[5] = lVar3;
    _swift_release(uVar1);
    uVar1 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar1;
    lVar3 = param_1[9];
  }
  if (lVar3 != 0) {
    lVar3 = param_2[9];
    if (lVar3 != 0) {
      uVar1 = param_1[8];
      param_1[8] = param_2[8];
      _swift_release(uVar1);
      uVar1 = param_1[9];
      param_1[9] = lVar3;
      _swift_release(uVar1);
      param_1[10] = param_2[10];
      goto LAB_100518244;
    }
    FUN_10024dacc(param_1 + 8,&DAT_10077bdc8);
  }
  uVar1 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar1;
  param_1[10] = param_2[10];
LAB_100518244:
  param_1[0xb] = param_2[0xb];
  uVar1 = param_2[0xd];
  uVar2 = param_1[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar1;
  _swift_bridgeObjectRelease(uVar2);
  uVar1 = param_2[0xf];
  uVar2 = param_1[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar1;
  _swift_bridgeObjectRelease(uVar2);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  param_1[0x11] = param_2[0x11];
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  uVar1 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar1;
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  uVar1 = param_1[0x16];
  param_1[0x16] = param_2[0x16];
  _swift_bridgeObjectRelease(uVar1);
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x17);
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  uVar1 = param_1[0x1a];
  param_1[0x1a] = param_2[0x1a];
  _swift_release(uVar1);
  uVar1 = param_1[0x1b];
  param_1[0x1b] = param_2[0x1b];
  _swift_release(uVar1);
  return param_1;
}

