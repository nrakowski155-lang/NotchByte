// rea decompile_all
// name: FUN_1001561a0
// address: 0x1001561a0
// body: available
// range: 0x1001561a0-0x1001562cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001561a0(long param_1)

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
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  uint7 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  uVar15 = *(undefined1 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  uVar9 = *(undefined8 *)(param_1 + 0x48);
  uVar23 = *(undefined8 *)(param_1 + 0x50);
  uVar21 = *(uint7 *)(param_1 + 0x58);
  uVar16 = *(undefined1 *)(param_1 + 0x5f);
  uVar3 = *(undefined8 *)(param_1 + 0x60);
  uVar10 = *(undefined8 *)(param_1 + 0x68);
  uVar17 = *(undefined1 *)(param_1 + 0x70);
  uVar22 = *(undefined8 *)(param_1 + 0x78);
  uVar18 = *(undefined1 *)(param_1 + 0x80);
  uVar4 = *(undefined8 *)(param_1 + 0x88);
  uVar11 = *(undefined8 *)(param_1 + 0x90);
  uVar19 = *(undefined1 *)(param_1 + 0x98);
  uVar5 = *(undefined8 *)(param_1 + 0xa0);
  uVar12 = *(undefined8 *)(param_1 + 0xa8);
  uVar6 = *(undefined8 *)(param_1 + 0xb0);
  uVar13 = *(undefined8 *)(param_1 + 0xb8);
  uVar7 = *(undefined8 *)(param_1 + 0xc0);
  uVar14 = *(undefined8 *)(param_1 + 200);
  uVar20 = *(undefined1 *)(param_1 + 0xd0);
  _swift_retain(*(undefined8 *)(param_1 + 0x18));
  FUN_100065498(uVar1,uVar8,uVar15);
  FUN_1000110d4(uVar2,uVar9,uVar23,(ulong)uVar21,uVar16);
  FUN_100065498(uVar3,uVar10,uVar17);
  FUN_10000a1a8(uVar22,uVar18);
  FUN_1000086e8(uVar4,uVar11,uVar19);
  FUN_10005afb4(uVar5,uVar12,uVar6,uVar13,uVar7,uVar14,uVar20);
  return param_1;
}

