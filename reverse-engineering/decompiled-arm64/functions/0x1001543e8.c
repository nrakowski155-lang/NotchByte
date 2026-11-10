// rea decompile_all
// name: FUN_1001543e8
// address: 0x1001543e8
// body: available
// range: 0x1001543e8-0x10015452f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1001543e8(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint7 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *param_1 = *param_2;
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar9;
  uVar4 = param_2[0x20];
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  param_1[0x20] = uVar4;
  _swift_release(uVar9);
  uVar4 = param_2[0x38];
  uVar9 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = param_1[0x38];
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar10;
  param_1[0x38] = uVar4;
  FUN_1000654b4(uVar9,uVar1,uVar5);
  uVar3 = *(undefined4 *)(param_2 + 0x58);
  uVar11 = *(undefined8 *)(param_2 + 0x50);
  uVar7 = *(undefined2 *)(param_2 + 0x5c);
  uVar4 = param_2[0x5e];
  uVar5 = param_2[0x5f];
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar10 = *(undefined8 *)(param_1 + 0x50);
  uVar8 = *(uint7 *)(param_1 + 0x58);
  uVar6 = param_1[0x5f];
  uVar12 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar12;
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined2 *)(param_1 + 0x5c) = uVar7;
  param_1[0x5e] = uVar4;
  param_1[0x5f] = uVar5;
  FUN_1000111f8(uVar9,uVar1,uVar10,(ulong)uVar8,uVar6);
  uVar4 = param_2[0x70];
  uVar9 = *(undefined8 *)(param_1 + 0x60);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = param_1[0x70];
  uVar10 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar10;
  param_1[0x70] = uVar4;
  FUN_1000654b4(uVar9,uVar1,uVar5);
  uVar4 = param_2[0x80];
  uVar9 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = param_1[0x80];
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  param_1[0x80] = uVar4;
  FUN_10000a20c(uVar9,uVar5);
  uVar4 = param_2[0x98];
  uVar9 = *(undefined8 *)(param_1 + 0x88);
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  uVar5 = param_1[0x98];
  uVar10 = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = uVar10;
  param_1[0x98] = uVar4;
  FUN_1000087c0(uVar9,uVar1,uVar5);
  uVar4 = param_2[0xd0];
  uVar9 = *(undefined8 *)(param_1 + 0xa0);
  uVar11 = *(undefined8 *)(param_1 + 0xa8);
  uVar1 = *(undefined8 *)(param_1 + 0xb0);
  uVar12 = *(undefined8 *)(param_1 + 0xb8);
  uVar10 = *(undefined8 *)(param_1 + 0xc0);
  uVar2 = *(undefined8 *)(param_1 + 200);
  uVar5 = param_1[0xd0];
  uVar13 = *(undefined8 *)(param_2 + 0xa0);
  uVar15 = *(undefined8 *)(param_2 + 0xb8);
  uVar14 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar13;
  *(undefined8 *)(param_1 + 0xb8) = uVar15;
  *(undefined8 *)(param_1 + 0xb0) = uVar14;
  uVar13 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar13;
  param_1[0xd0] = uVar4;
  FUN_10005b054(uVar9,uVar11,uVar1,uVar12,uVar10,uVar2,uVar5);
  return param_1;
}

