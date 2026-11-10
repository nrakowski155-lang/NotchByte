// rea decompile_all
// name: FUN_100560cc8
// address: 0x100560cc8
// body: available
// range: 0x100560cc8-0x100560d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100560cc8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar1 = param_2[1];
  uVar7 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  _swift_release(uVar7);
  uVar9 = param_2[6];
  uVar3 = *(undefined1 *)(param_2 + 7);
  uVar4 = *(undefined1 *)((long)param_2 + 0x39);
  uVar1 = param_1[2];
  uVar11 = param_1[3];
  uVar7 = param_1[4];
  uVar2 = param_1[5];
  uVar8 = param_1[6];
  uVar5 = *(undefined1 *)((long)param_1 + 0x39);
  uVar10 = param_2[2];
  uVar13 = param_2[5];
  uVar12 = param_2[4];
  param_1[3] = param_2[3];
  param_1[2] = uVar10;
  param_1[5] = uVar13;
  param_1[4] = uVar12;
  param_1[6] = uVar9;
  uVar6 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar3;
  *(undefined1 *)((long)param_1 + 0x39) = uVar4;
  FUN_100556180(uVar1,uVar11,uVar7,uVar2,uVar8,uVar6,uVar5);
  uVar3 = *(undefined1 *)(param_2 + 10);
  uVar1 = param_1[8];
  uVar7 = param_1[9];
  uVar4 = *(undefined1 *)(param_1 + 10);
  uVar11 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar11;
  *(undefined1 *)(param_1 + 10) = uVar3;
  FUN_1000654b4(uVar1,uVar7,uVar4);
  return param_1;
}

