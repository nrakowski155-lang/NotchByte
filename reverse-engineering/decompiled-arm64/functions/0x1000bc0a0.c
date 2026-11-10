// rea decompile_all
// name: FUN_1000bc0a0
// address: 0x1000bc0a0
// body: available
// range: 0x1000bc0a0-0x1000bc15f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1000bc0a0(undefined1 *param_1,undefined1 *param_2)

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
  undefined8 uVar15;
  undefined8 uVar16;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar5 = param_2[0x18];
  uVar9 = *(undefined8 *)(param_1 + 8);
  uVar10 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = param_1[0x18];
  uVar13 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar13;
  param_1[0x18] = uVar5;
  FUN_1000654b4(uVar9,uVar10,uVar6);
  uVar12 = *(undefined8 *)(param_2 + 0x50);
  uVar7 = *(undefined2 *)(param_2 + 0x5c);
  uVar4 = *(undefined4 *)(param_2 + 0x58);
  uVar5 = param_2[0x5e];
  uVar9 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar10 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar13 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar11 = *(undefined8 *)(param_1 + 0x50);
  uVar8 = *(uint6 *)(param_1 + 0x58);
  uVar6 = param_1[0x5e];
  uVar14 = *(undefined8 *)(param_2 + 0x20);
  uVar16 = *(undefined8 *)(param_2 + 0x38);
  uVar15 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar14;
  *(undefined8 *)(param_1 + 0x38) = uVar16;
  *(undefined8 *)(param_1 + 0x30) = uVar15;
  uVar14 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar14;
  *(undefined8 *)(param_1 + 0x50) = uVar12;
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  *(undefined2 *)(param_1 + 0x5c) = uVar7;
  param_1[0x5e] = uVar5;
  FUN_10002e9c0(uVar9,uVar1,uVar10,uVar2,uVar13,uVar3,uVar11,(ulong)uVar8,uVar6);
  return param_1;
}

