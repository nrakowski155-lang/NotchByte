// rea decompile_all
// name: FUN_10001d7a4
// address: 0x10001d7a4
// body: available
// range: 0x10001d7a4-0x10001d8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10001d7a4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar6 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = *(undefined1 *)(param_2 + 3);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = *(undefined1 *)(param_1 + 3);
  param_1[1] = uVar6;
  param_1[2] = uVar2;
  *(undefined1 *)(param_1 + 3) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[4];
  param_1[4] = param_2[4];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[5];
  uVar2 = param_2[6];
  uVar4 = *(undefined1 *)(param_2 + 7);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[5];
  uVar3 = param_1[6];
  uVar5 = *(undefined1 *)(param_1 + 7);
  param_1[5] = uVar6;
  param_1[6] = uVar2;
  *(undefined1 *)(param_1 + 7) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  uVar6 = param_1[8];
  param_1[8] = param_2[8];
  _swift_retain();
  _swift_release(uVar6);
  uVar6 = param_2[9];
  uVar2 = param_2[10];
  uVar4 = *(undefined1 *)(param_2 + 0xb);
  FUN_10001d688(uVar6,uVar2,uVar4);
  uVar1 = param_1[9];
  uVar3 = param_1[10];
  uVar5 = *(undefined1 *)(param_1 + 0xb);
  param_1[9] = uVar6;
  param_1[10] = uVar2;
  *(undefined1 *)(param_1 + 0xb) = uVar4;
  FUN_10001d6e4(uVar1,uVar3,uVar5);
  return param_1;
}

