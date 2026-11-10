// rea decompile_all
// name: FUN_1001541f4
// address: 0x1001541f4
// body: available
// range: 0x1001541f4-0x1001543e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1001541f4(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined3 uVar12;
  uint7 uVar13;
  uint7 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  uVar9 = param_2[0x20];
  uVar16 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  param_1[0x20] = uVar9;
  _swift_retain();
  _swift_release(uVar16);
  uVar16 = *(undefined8 *)(param_2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  uVar9 = param_2[0x38];
  FUN_100065498(uVar16,uVar1,uVar9);
  uVar17 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar10 = param_1[0x38];
  *(undefined8 *)(param_1 + 0x28) = uVar16;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  param_1[0x38] = uVar9;
  FUN_1000654b4(uVar17,uVar2,uVar10);
  uVar14 = *(uint7 *)(param_2 + 0x58);
  uVar16 = *(undefined8 *)(param_2 + 0x40);
  uVar1 = *(undefined8 *)(param_2 + 0x48);
  uVar18 = *(undefined8 *)(param_2 + 0x50);
  uVar9 = param_2[0x5e];
  uVar12 = *(undefined3 *)(param_2 + 0x5c);
  uVar10 = param_2[0x5f];
  FUN_1000110d4(uVar16,uVar1,uVar18,(ulong)*(uint7 *)(param_2 + 0x58),uVar10);
  uVar17 = *(undefined8 *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar15 = *(undefined8 *)(param_1 + 0x50);
  uVar13 = *(uint7 *)(param_1 + 0x58);
  uVar11 = param_1[0x5f];
  *(undefined8 *)(param_1 + 0x40) = uVar16;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined8 *)(param_1 + 0x50) = uVar18;
  *(int *)(param_1 + 0x58) = (int)uVar14;
  param_1[0x5e] = uVar9;
  *(short *)(param_1 + 0x5c) = (short)uVar12;
  param_1[0x5f] = uVar10;
  FUN_1000111f8(uVar17,uVar2,uVar15,(ulong)uVar13,uVar11);
  uVar16 = *(undefined8 *)(param_2 + 0x60);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  uVar9 = param_2[0x70];
  FUN_100065498(uVar16,uVar1,uVar9);
  uVar17 = *(undefined8 *)(param_1 + 0x60);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar10 = param_1[0x70];
  *(undefined8 *)(param_1 + 0x60) = uVar16;
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  param_1[0x70] = uVar9;
  FUN_1000654b4(uVar17,uVar2,uVar10);
  uVar17 = *(undefined8 *)(param_2 + 0x78);
  uVar9 = param_2[0x80];
  FUN_10000a1a8(uVar17,uVar9);
  uVar16 = *(undefined8 *)(param_1 + 0x78);
  uVar10 = param_1[0x80];
  *(undefined8 *)(param_1 + 0x78) = uVar17;
  param_1[0x80] = uVar9;
  FUN_10000a20c(uVar16,uVar10);
  uVar16 = *(undefined8 *)(param_2 + 0x88);
  uVar1 = *(undefined8 *)(param_2 + 0x90);
  uVar9 = param_2[0x98];
  FUN_1000086e8(uVar16,uVar1,uVar9);
  uVar17 = *(undefined8 *)(param_1 + 0x88);
  uVar2 = *(undefined8 *)(param_1 + 0x90);
  uVar10 = param_1[0x98];
  *(undefined8 *)(param_1 + 0x88) = uVar16;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  param_1[0x98] = uVar9;
  FUN_1000087c0(uVar17,uVar2,uVar10);
  uVar16 = *(undefined8 *)(param_2 + 0xa0);
  uVar3 = *(undefined8 *)(param_2 + 0xa8);
  uVar17 = *(undefined8 *)(param_2 + 0xb0);
  uVar4 = *(undefined8 *)(param_2 + 0xb8);
  uVar1 = *(undefined8 *)(param_2 + 0xc0);
  uVar5 = *(undefined8 *)(param_2 + 200);
  uVar9 = param_2[0xd0];
  FUN_10005afb4(uVar16,uVar3,uVar17,uVar4,uVar1,uVar5,uVar9);
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  uVar6 = *(undefined8 *)(param_1 + 0xa8);
  uVar15 = *(undefined8 *)(param_1 + 0xb0);
  uVar7 = *(undefined8 *)(param_1 + 0xb8);
  uVar18 = *(undefined8 *)(param_1 + 0xc0);
  uVar8 = *(undefined8 *)(param_1 + 200);
  uVar10 = param_1[0xd0];
  *(undefined8 *)(param_1 + 0xa0) = uVar16;
  *(undefined8 *)(param_1 + 0xa8) = uVar3;
  *(undefined8 *)(param_1 + 0xb0) = uVar17;
  *(undefined8 *)(param_1 + 0xb8) = uVar4;
  *(undefined8 *)(param_1 + 0xc0) = uVar1;
  *(undefined8 *)(param_1 + 200) = uVar5;
  param_1[0xd0] = uVar9;
  FUN_10005b054(uVar2,uVar6,uVar15,uVar7,uVar18,uVar8,uVar10);
  return param_1;
}

