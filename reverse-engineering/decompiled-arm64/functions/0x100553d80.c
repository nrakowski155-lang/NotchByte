// rea decompile_all
// name: FUN_100553d80
// address: 0x100553d80
// body: available
// range: 0x100553d80-0x100553e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100553d80(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4,
                  long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  uint3 uVar9;
  undefined8 uVar10;
  
  uVar1 = *param_3;
  uVar4 = param_3[1];
  uVar2 = param_3[2];
  uVar5 = param_3[3];
  uVar3 = *(undefined8 *)(param_5 + 0x20);
  uVar6 = *(undefined8 *)(param_5 + 0x28);
  uVar8 = *(undefined2 *)(param_5 + 0x30);
  uVar7 = *(undefined1 *)(param_5 + 0x32);
  uVar9 = *(uint3 *)(param_5 + 0x30);
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar5);
  FUN_100553cbc(uVar3,uVar6,uVar8,uVar7);
  uVar10 = uVar3;
  FUN_1005541bc(uVar3,uVar6,(ulong)uVar9);
  FUN_100553d10(uVar3,uVar6,uVar8,uVar7);
  _swift_bridgeObjectRelease(uVar10);
  *param_1 = uVar1;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  param_1[3] = uVar5;
  param_1[4] = param_2;
  *(undefined1 *)(param_1 + 5) = param_4;
  return;
}

