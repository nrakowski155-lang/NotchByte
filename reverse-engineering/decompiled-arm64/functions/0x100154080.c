// rea decompile_all
// name: FUN_100154080
// address: 0x100154080
// body: available
// range: 0x100154080-0x1001541f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100154080(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined3 uVar7;
  uint7 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar9;
  uVar5 = param_2[0x20];
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  param_1[0x20] = uVar5;
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  uVar5 = param_2[0x38];
  _swift_retain();
  FUN_100065498(uVar9,uVar1,uVar5);
  *(undefined8 *)(param_1 + 0x28) = uVar9;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  param_1[0x38] = uVar5;
  uVar8 = *(uint7 *)(param_2 + 0x58);
  uVar9 = *(undefined8 *)(param_2 + 0x40);
  uVar1 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x50);
  uVar5 = param_2[0x5e];
  uVar7 = *(undefined3 *)(param_2 + 0x5c);
  uVar6 = param_2[0x5f];
  FUN_1000110d4(uVar9,uVar1,uVar10,(ulong)*(uint7 *)(param_2 + 0x58),uVar6);
  *(undefined8 *)(param_1 + 0x40) = uVar9;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined8 *)(param_1 + 0x50) = uVar10;
  param_1[0x5e] = uVar5;
  *(short *)(param_1 + 0x5c) = (short)uVar7;
  *(int *)(param_1 + 0x58) = (int)uVar8;
  param_1[0x5f] = uVar6;
  uVar9 = *(undefined8 *)(param_2 + 0x60);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  uVar5 = param_2[0x70];
  FUN_100065498(uVar9,uVar1,uVar5);
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  param_1[0x70] = uVar5;
  uVar9 = *(undefined8 *)(param_2 + 0x78);
  uVar5 = param_2[0x80];
  FUN_10000a1a8(uVar9,uVar5);
  *(undefined8 *)(param_1 + 0x78) = uVar9;
  param_1[0x80] = uVar5;
  uVar9 = *(undefined8 *)(param_2 + 0x88);
  uVar1 = *(undefined8 *)(param_2 + 0x90);
  uVar5 = param_2[0x98];
  FUN_1000086e8(uVar9,uVar1,uVar5);
  *(undefined8 *)(param_1 + 0x88) = uVar9;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  param_1[0x98] = uVar5;
  uVar9 = *(undefined8 *)(param_2 + 0xa0);
  uVar2 = *(undefined8 *)(param_2 + 0xa8);
  uVar1 = *(undefined8 *)(param_2 + 0xb0);
  uVar3 = *(undefined8 *)(param_2 + 0xb8);
  uVar10 = *(undefined8 *)(param_2 + 0xc0);
  uVar4 = *(undefined8 *)(param_2 + 200);
  uVar5 = param_2[0xd0];
  FUN_10005afb4(uVar9,uVar2,uVar1,uVar3,uVar10,uVar4,uVar5);
  *(undefined8 *)(param_1 + 0xa0) = uVar9;
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  *(undefined8 *)(param_1 + 0xb0) = uVar1;
  *(undefined8 *)(param_1 + 0xb8) = uVar3;
  *(undefined8 *)(param_1 + 0xc0) = uVar10;
  *(undefined8 *)(param_1 + 200) = uVar4;
  param_1[0xd0] = uVar5;
  return param_1;
}

