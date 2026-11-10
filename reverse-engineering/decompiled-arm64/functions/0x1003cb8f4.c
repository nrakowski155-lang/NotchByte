// rea decompile_all
// name: FUN_1003cb8f4
// address: 0x1003cb8f4
// body: available
// range: 0x1003cb8f4-0x1003cb997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003cb8f4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  
  uVar10 = *param_1;
  *param_1 = *param_2;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRelease(uVar10);
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  uVar10 = param_2[4];
  uVar4 = param_2[5];
  uVar1 = param_2[6];
  uVar5 = param_2[7];
  uVar8 = *(undefined1 *)(param_2 + 8);
  FUN_10033b8cc(uVar10,uVar4,uVar1,uVar5,uVar8);
  uVar2 = param_1[4];
  uVar6 = param_1[5];
  uVar3 = param_1[6];
  uVar7 = param_1[7];
  param_1[4] = uVar10;
  param_1[5] = uVar4;
  param_1[6] = uVar1;
  param_1[7] = uVar5;
  uVar9 = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = uVar8;
  FUN_10033b964(uVar2,uVar6,uVar3,uVar7,uVar9);
  return param_1;
}

