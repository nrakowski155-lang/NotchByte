// rea decompile_all
// name: FUN_100098d50
// address: 0x100098d50
// body: available
// range: 0x100098d50-0x100098e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100098d50(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint6 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar5 = *(undefined1 *)(param_2 + 2);
  uVar9 = *param_1;
  uVar10 = param_1[1];
  uVar6 = *(undefined1 *)(param_1 + 2);
  uVar13 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar13;
  *(undefined1 *)(param_1 + 2) = uVar5;
  FUN_1000654b4(uVar9,uVar10,uVar6);
  uVar12 = param_2[9];
  uVar7 = *(undefined2 *)((long)param_2 + 0x54);
  uVar4 = *(undefined4 *)(param_2 + 10);
  uVar5 = *(undefined1 *)((long)param_2 + 0x56);
  uVar9 = param_1[3];
  uVar1 = param_1[4];
  uVar10 = param_1[5];
  uVar2 = param_1[6];
  uVar13 = param_1[7];
  uVar3 = param_1[8];
  uVar11 = param_1[9];
  uVar8 = *(uint6 *)(param_1 + 10);
  uVar6 = *(undefined1 *)((long)param_1 + 0x56);
  uVar14 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar14;
  uVar14 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar14;
  uVar14 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar14;
  param_1[9] = uVar12;
  *(undefined4 *)(param_1 + 10) = uVar4;
  *(undefined2 *)((long)param_1 + 0x54) = uVar7;
  *(undefined1 *)((long)param_1 + 0x56) = uVar5;
  FUN_10002e9c0(uVar9,uVar1,uVar10,uVar2,uVar13,uVar3,uVar11,(ulong)uVar8,uVar6);
  param_1[0xb] = param_2[0xb];
  return param_1;
}

