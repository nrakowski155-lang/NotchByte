// rea decompile_all
// name: FUN_100098c24
// address: 0x100098c24
// body: available
// range: 0x100098c24-0x100098d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100098c24(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  uint6 uVar16;
  uint6 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar1 = *param_2;
  uVar5 = param_2[1];
  uVar13 = *(undefined1 *)(param_2 + 2);
  FUN_100065498(uVar1,uVar5,uVar13);
  uVar2 = *param_1;
  uVar6 = param_1[1];
  uVar14 = *(undefined1 *)(param_1 + 2);
  *param_1 = uVar1;
  param_1[1] = uVar5;
  *(undefined1 *)(param_1 + 2) = uVar13;
  FUN_1000654b4(uVar2,uVar6,uVar14);
  uVar1 = param_2[3];
  uVar7 = param_2[4];
  uVar2 = param_2[5];
  uVar8 = param_2[6];
  uVar5 = param_2[7];
  uVar9 = param_2[8];
  uVar19 = param_2[9];
  uVar15 = *(undefined2 *)((long)param_2 + 0x54);
  uVar17 = *(uint6 *)(param_2 + 10);
  uVar13 = *(undefined1 *)((long)param_2 + 0x56);
  FUN_10002e95c(uVar1,uVar7,uVar2,uVar8,uVar5,uVar9,uVar19,(ulong)*(uint6 *)(param_2 + 10),uVar13);
  uVar6 = param_1[3];
  uVar10 = param_1[4];
  uVar3 = param_1[5];
  uVar11 = param_1[6];
  uVar4 = param_1[7];
  uVar12 = param_1[8];
  uVar18 = param_1[9];
  uVar16 = *(uint6 *)(param_1 + 10);
  uVar14 = *(undefined1 *)((long)param_1 + 0x56);
  param_1[3] = uVar1;
  param_1[4] = uVar7;
  param_1[5] = uVar2;
  param_1[6] = uVar8;
  param_1[7] = uVar5;
  param_1[8] = uVar9;
  param_1[9] = uVar19;
  *(int *)(param_1 + 10) = (int)uVar17;
  *(undefined2 *)((long)param_1 + 0x54) = uVar15;
  *(undefined1 *)((long)param_1 + 0x56) = uVar13;
  FUN_10002e9c0(uVar6,uVar10,uVar3,uVar11,uVar4,uVar12,uVar18,(ulong)uVar16,uVar14);
  param_1[0xb] = param_2[0xb];
  return param_1;
}

