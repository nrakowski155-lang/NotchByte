// rea decompile_all
// name: FUN_100560bb4
// address: 0x100560bb4
// body: available
// range: 0x100560bb4-0x100560ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100560bb4(undefined8 *param_1,undefined8 *param_2)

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
  undefined1 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *param_1 = *param_2;
  uVar13 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar13);
  uVar13 = param_2[2];
  uVar4 = param_2[3];
  uVar1 = param_2[4];
  uVar5 = param_2[5];
  uVar14 = param_2[6];
  uVar8 = *(undefined1 *)((long)param_2 + 0x39);
  uVar9 = *(undefined1 *)(param_2 + 7);
  FUN_100556134(uVar13,uVar4,uVar1,uVar5,uVar14,uVar9,uVar8);
  uVar2 = param_1[2];
  uVar6 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar12 = param_1[6];
  uVar10 = *(undefined1 *)((long)param_1 + 0x39);
  param_1[2] = uVar13;
  param_1[3] = uVar4;
  param_1[4] = uVar1;
  param_1[5] = uVar5;
  param_1[6] = uVar14;
  uVar11 = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = uVar9;
  *(undefined1 *)((long)param_1 + 0x39) = uVar8;
  FUN_100556180(uVar2,uVar6,uVar3,uVar7,uVar12,uVar11,uVar10);
  uVar13 = param_2[8];
  uVar2 = param_2[9];
  uVar8 = *(undefined1 *)(param_2 + 10);
  FUN_100065498(uVar13,uVar2,uVar8);
  uVar1 = param_1[8];
  uVar3 = param_1[9];
  uVar9 = *(undefined1 *)(param_1 + 10);
  param_1[8] = uVar13;
  param_1[9] = uVar2;
  *(undefined1 *)(param_1 + 10) = uVar8;
  FUN_1000654b4(uVar1,uVar3,uVar9);
  return param_1;
}

