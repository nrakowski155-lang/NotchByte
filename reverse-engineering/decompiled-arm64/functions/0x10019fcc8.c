// rea decompile_all
// name: FUN_10019fcc8
// address: 0x10019fcc8
// body: available
// range: 0x10019fcc8-0x10019fdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10019fcc8(long param_1)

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
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar14 = *(undefined8 *)(param_1 + 0x18);
  uVar15 = *(undefined8 *)(param_1 + 0x28);
  uVar16 = *(undefined8 *)(param_1 + 0xa0);
  uVar1 = *(undefined8 *)(param_1 + 0x100);
  uVar7 = *(undefined8 *)(param_1 + 0x108);
  uVar2 = *(undefined8 *)(param_1 + 0x110);
  uVar8 = *(undefined8 *)(param_1 + 0x118);
  uVar3 = *(undefined8 *)(param_1 + 0x150);
  uVar9 = *(undefined8 *)(param_1 + 0x158);
  uVar4 = *(undefined8 *)(param_1 + 0x160);
  uVar10 = *(undefined8 *)(param_1 + 0x168);
  uVar5 = *(undefined8 *)(param_1 + 0x170);
  uVar11 = *(undefined8 *)(param_1 + 0x178);
  uVar6 = *(undefined8 *)(param_1 + 0x180);
  uVar12 = *(undefined8 *)(param_1 + 0x188);
  uVar21 = *(undefined8 *)(param_1 + 0x198);
  uVar20 = *(undefined8 *)(param_1 + 400);
  uVar23 = *(undefined8 *)(param_1 + 0x1a8);
  uVar22 = *(undefined8 *)(param_1 + 0x1a0);
  uVar19 = *(undefined8 *)(param_1 + 0x1b8);
  uVar18 = *(undefined8 *)(param_1 + 0x1b0);
  uVar17 = *(undefined8 *)(param_1 + 0x1c0);
  uVar13 = *(undefined1 *)(param_1 + 0x1c8);
  _swift_release(*(undefined8 *)(param_1 + 0xb0));
  _swift_bridgeObjectRelease(uVar16);
  _swift_release(uVar15);
  _swift_bridgeObjectRelease(uVar14);
  FUN_100009ecc(uVar1,uVar7);
  FUN_100009ecc(uVar2,uVar8);
  FUN_10019fab8(uVar3,uVar9,uVar4,uVar10,uVar5,uVar11,uVar6,uVar12,uVar20,uVar21,uVar22,uVar23,
                uVar18,uVar19,uVar17,uVar13);
  return param_1;
}

