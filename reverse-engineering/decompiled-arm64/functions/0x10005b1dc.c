// rea decompile_all
// name: FUN_10005b1dc
// address: 0x10005b1dc
// body: available
// range: 0x10005b1dc-0x10005b3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10005b1dc(undefined1 *param_1,undefined1 *param_2)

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
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  uint6 uVar15;
  uint6 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  *param_1 = *param_2;
  uVar18 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  _swift_retain();
  _swift_release(uVar18);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  uVar18 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar18);
  uVar18 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  _swift_retain();
  _swift_release(uVar18);
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  uVar18 = *(undefined8 *)(param_2 + 0x30);
  uVar6 = *(undefined8 *)(param_2 + 0x38);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  uVar7 = *(undefined8 *)(param_2 + 0x48);
  uVar2 = *(undefined8 *)(param_2 + 0x50);
  uVar8 = *(undefined8 *)(param_2 + 0x58);
  uVar12 = param_2[0x60];
  FUN_10005afb4(uVar18,uVar6,uVar1,uVar7,uVar2,uVar8,uVar12);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar9 = *(undefined8 *)(param_1 + 0x38);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  uVar10 = *(undefined8 *)(param_1 + 0x48);
  uVar5 = *(undefined8 *)(param_1 + 0x50);
  uVar11 = *(undefined8 *)(param_1 + 0x58);
  uVar13 = param_1[0x60];
  *(undefined8 *)(param_1 + 0x30) = uVar18;
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x58) = uVar8;
  param_1[0x60] = uVar12;
  FUN_10005b054(uVar3,uVar9,uVar4,uVar10,uVar5,uVar11,uVar13);
  uVar12 = param_2[0x70];
  uVar18 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  param_1[0x70] = uVar12;
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = *(undefined8 *)(param_2 + 0x78);
  uVar6 = *(undefined8 *)(param_2 + 0x80);
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  uVar7 = *(undefined8 *)(param_2 + 0x90);
  uVar2 = *(undefined8 *)(param_2 + 0x98);
  uVar8 = *(undefined8 *)(param_2 + 0xa0);
  uVar19 = *(undefined8 *)(param_2 + 0xa8);
  uVar14 = *(undefined2 *)(param_2 + 0xb4);
  uVar16 = *(uint6 *)(param_2 + 0xb0);
  uVar12 = param_2[0xb6];
  FUN_10002e95c(uVar18,uVar6,uVar1,uVar7,uVar2,uVar8,uVar19,(ulong)*(uint6 *)(param_2 + 0xb0),uVar12
               );
  uVar3 = *(undefined8 *)(param_1 + 0x78);
  uVar9 = *(undefined8 *)(param_1 + 0x80);
  uVar4 = *(undefined8 *)(param_1 + 0x88);
  uVar10 = *(undefined8 *)(param_1 + 0x90);
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  uVar11 = *(undefined8 *)(param_1 + 0xa0);
  uVar17 = *(undefined8 *)(param_1 + 0xa8);
  uVar15 = *(uint6 *)(param_1 + 0xb0);
  uVar13 = param_1[0xb6];
  *(undefined8 *)(param_1 + 0x78) = uVar18;
  *(undefined8 *)(param_1 + 0x80) = uVar6;
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  *(undefined8 *)(param_1 + 0x90) = uVar7;
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  *(undefined8 *)(param_1 + 0xa0) = uVar8;
  *(undefined8 *)(param_1 + 0xa8) = uVar19;
  *(int *)(param_1 + 0xb0) = (int)uVar16;
  *(undefined2 *)(param_1 + 0xb4) = uVar14;
  param_1[0xb6] = uVar12;
  FUN_10002e9c0(uVar3,uVar9,uVar4,uVar10,uVar5,uVar11,uVar17,(ulong)uVar15,uVar13);
  uVar18 = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  _swift_retain();
  _swift_release(uVar18);
  uVar18 = *(undefined8 *)(param_2 + 0xc0);
  uVar2 = *(undefined8 *)(param_2 + 200);
  uVar12 = param_2[0xd0];
  FUN_10001d688(uVar18,uVar2,uVar12);
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  uVar3 = *(undefined8 *)(param_1 + 200);
  uVar13 = param_1[0xd0];
  *(undefined8 *)(param_1 + 0xc0) = uVar18;
  *(undefined8 *)(param_1 + 200) = uVar2;
  param_1[0xd0] = uVar12;
  FUN_10001d6e4(uVar1,uVar3,uVar13);
  return param_1;
}

