// rea decompile_all
// name: FUN_100554528
// address: 0x100554528
// body: available
// range: 0x100554528-0x1005545e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100554528(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  
  uVar8 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar8);
  uVar8 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar8);
  param_1[2] = param_2[2];
  uVar8 = param_1[3];
  param_1[3] = param_2[3];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar8);
  uVar8 = param_2[4];
  uVar2 = param_2[5];
  uVar4 = *(undefined1 *)((long)param_2 + 0x32);
  uVar6 = *(undefined2 *)(param_2 + 6);
  FUN_100553cbc(uVar8,uVar2,uVar6,uVar4);
  uVar1 = param_1[4];
  uVar3 = param_1[5];
  uVar5 = *(undefined1 *)((long)param_1 + 0x32);
  param_1[4] = uVar8;
  param_1[5] = uVar2;
  uVar7 = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(param_1 + 6) = uVar6;
  *(undefined1 *)((long)param_1 + 0x32) = uVar4;
  FUN_100553d10(uVar1,uVar3,uVar7,uVar5);
  return param_1;
}

