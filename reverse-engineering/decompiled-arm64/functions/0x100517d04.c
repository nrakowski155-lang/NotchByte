// rea decompile_all
// name: FUN_100517d04
// address: 0x100517d04
// body: available
// range: 0x100517d04-0x100517e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100517d04(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  uVar5 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  lVar1 = param_2[5];
  _swift_retain();
  _swift_retain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  if (lVar1 == 0) {
    uVar4 = param_2[4];
    uVar6 = param_2[7];
    uVar5 = param_2[6];
    param_1[5] = param_2[5];
    param_1[4] = uVar4;
    param_1[7] = uVar6;
    param_1[6] = uVar5;
    lVar1 = param_2[9];
  }
  else {
    param_1[4] = param_2[4];
    param_1[5] = lVar1;
    uVar4 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar4;
    _swift_retain();
    _swift_retain(lVar1);
    lVar1 = param_2[9];
  }
  if (lVar1 == 0) {
    uVar4 = param_2[8];
    param_1[9] = param_2[9];
    param_1[8] = uVar4;
    param_1[10] = param_2[10];
  }
  else {
    param_1[8] = param_2[8];
    param_1[9] = lVar1;
    param_1[10] = param_2[10];
    _swift_retain();
    _swift_retain(lVar1);
  }
  uVar4 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = uVar4;
  uVar4 = param_2[0xd];
  uVar5 = param_2[0xe];
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar5;
  uVar2 = param_2[0xf];
  param_1[0xf] = uVar2;
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  param_1[0x11] = param_2[0x11];
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  uVar5 = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x13] = uVar5;
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  uVar3 = param_2[0x16];
  param_1[0x16] = uVar3;
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x17);
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  uVar5 = param_2[0x1a];
  uVar6 = param_2[0x1b];
  param_1[0x1a] = uVar5;
  param_1[0x1b] = uVar6;
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar2);
  _swift_bridgeObjectRetain(uVar3);
  _swift_retain(uVar5);
  _swift_retain(uVar6);
  return param_1;
}

