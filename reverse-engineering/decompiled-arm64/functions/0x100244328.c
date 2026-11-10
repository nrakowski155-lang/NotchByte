// rea decompile_all
// name: FUN_100244328
// address: 0x100244328
// body: available
// range: 0x100244328-0x10024443f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100244328(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *param_2;
  uVar4 = param_2[1];
  FUN_10008645c(uVar2,uVar4);
  uVar5 = *param_1;
  uVar1 = param_1[1];
  *param_1 = uVar2;
  param_1[1] = uVar4;
  FUN_1000863a4(uVar5,uVar1);
  uVar3 = param_2[3];
  if ((ulong)param_1[3] >> 0x3c < 0xf) {
    if (uVar3 >> 0x3c < 0xf) {
      uVar4 = param_2[2];
      FUN_10008645c(uVar4,uVar3);
      uVar2 = param_1[2];
      uVar5 = param_1[3];
      param_1[2] = uVar4;
      param_1[3] = uVar3;
      FUN_1000863a4(uVar2,uVar5);
      uVar2 = param_2[4];
      uVar4 = param_2[5];
      FUN_10008645c(uVar2,uVar4);
      uVar5 = param_1[4];
      uVar1 = param_1[5];
      param_1[4] = uVar2;
      param_1[5] = uVar4;
      FUN_1000863a4(uVar5,uVar1);
    }
    else {
      FUN_100244440(param_1 + 2);
      uVar4 = param_2[2];
      uVar5 = param_2[5];
      uVar2 = param_2[4];
      param_1[3] = param_2[3];
      param_1[2] = uVar4;
      param_1[5] = uVar5;
      param_1[4] = uVar2;
    }
  }
  else if (uVar3 >> 0x3c < 0xf) {
    uVar2 = param_2[2];
    FUN_10008645c(uVar2,uVar3);
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar2 = param_2[4];
    uVar5 = param_2[5];
    FUN_10008645c(uVar2,uVar5);
    param_1[4] = uVar2;
    param_1[5] = uVar5;
  }
  else {
    uVar2 = param_2[2];
    uVar4 = param_2[5];
    uVar5 = param_2[4];
    param_1[3] = param_2[3];
    param_1[2] = uVar2;
    param_1[5] = uVar4;
    param_1[4] = uVar5;
  }
  param_1[6] = param_2[6];
  uVar2 = param_1[7];
  param_1[7] = param_2[7];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar2);
  return param_1;
}

