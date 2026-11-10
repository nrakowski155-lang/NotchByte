// rea decompile_all
// name: FUN_1000bbf7c
// address: 0x1000bbf7c
// body: available
// range: 0x1000bbf7c-0x1000bc09f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1000bbf7c(undefined1 *param_1,undefined1 *param_2)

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
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  uVar13 = param_2[0x18];
  FUN_100065498(uVar1,uVar5,uVar13);
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar14 = param_1[0x18];
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  param_1[0x18] = uVar13;
  FUN_1000654b4(uVar2,uVar6,uVar14);
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = *(undefined8 *)(param_2 + 0x38);
  uVar5 = *(undefined8 *)(param_2 + 0x40);
  uVar9 = *(undefined8 *)(param_2 + 0x48);
  uVar19 = *(undefined8 *)(param_2 + 0x50);
  uVar15 = *(undefined2 *)(param_2 + 0x5c);
  uVar17 = *(uint6 *)(param_2 + 0x58);
  uVar13 = param_2[0x5e];
  FUN_10002e95c(uVar1,uVar7,uVar2,uVar8,uVar5,uVar9,uVar19,(ulong)*(uint6 *)(param_2 + 0x58),uVar13)
  ;
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar10 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar12 = *(undefined8 *)(param_1 + 0x48);
  uVar18 = *(undefined8 *)(param_1 + 0x50);
  uVar16 = *(uint6 *)(param_1 + 0x58);
  uVar14 = param_1[0x5e];
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  *(undefined8 *)(param_1 + 0x48) = uVar9;
  *(undefined8 *)(param_1 + 0x50) = uVar19;
  *(int *)(param_1 + 0x58) = (int)uVar17;
  *(undefined2 *)(param_1 + 0x5c) = uVar15;
  param_1[0x5e] = uVar13;
  FUN_10002e9c0(uVar6,uVar10,uVar3,uVar11,uVar4,uVar12,uVar18,(ulong)uVar16,uVar14);
  return param_1;
}

