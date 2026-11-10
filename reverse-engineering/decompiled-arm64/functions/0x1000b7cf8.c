// rea decompile_all
// name: FUN_1000b7cf8
// address: 0x1000b7cf8
// body: available
// range: 0x1000b7cf8-0x1000b7e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1000b7cf8(long param_1)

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
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  uVar18 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  uVar9 = *(undefined8 *)(param_1 + 0xb0);
  uVar2 = *(undefined8 *)(param_1 + 0xb8);
  uVar10 = *(undefined8 *)(param_1 + 0xc0);
  uVar3 = *(undefined8 *)(param_1 + 200);
  uVar11 = *(undefined8 *)(param_1 + 0xd0);
  uVar4 = *(undefined8 *)(param_1 + 0xd8);
  uVar12 = *(undefined8 *)(param_1 + 0xe0);
  uVar24 = *(undefined8 *)(param_1 + 0xf0);
  uVar20 = *(undefined8 *)(param_1 + 0xe8);
  uVar30 = *(undefined8 *)(param_1 + 0x100);
  uVar28 = *(undefined8 *)(param_1 + 0xf8);
  uVar25 = *(undefined8 *)(param_1 + 0x110);
  uVar21 = *(undefined8 *)(param_1 + 0x108);
  uVar5 = *(undefined8 *)(param_1 + 0x118);
  uVar13 = *(undefined8 *)(param_1 + 0x120);
  uVar6 = *(undefined8 *)(param_1 + 0x128);
  uVar14 = *(undefined8 *)(param_1 + 0x130);
  uVar7 = *(undefined8 *)(param_1 + 0x138);
  uVar15 = *(undefined8 *)(param_1 + 0x140);
  uVar8 = *(undefined8 *)(param_1 + 0x148);
  uVar16 = *(undefined8 *)(param_1 + 0x150);
  uVar17 = *(undefined8 *)(param_1 + 0x158);
  uVar31 = *(undefined8 *)(param_1 + 0x168);
  uVar29 = *(undefined8 *)(param_1 + 0x160);
  uVar26 = *(undefined8 *)(param_1 + 0x178);
  uVar22 = *(undefined8 *)(param_1 + 0x170);
  uVar27 = *(undefined8 *)(param_1 + 0x188);
  uVar23 = *(undefined8 *)(param_1 + 0x180);
  uVar19 = *(undefined8 *)(param_1 + 400);
  _swift_release(*(undefined8 *)(param_1 + 0x28));
  _swift_bridgeObjectRelease(uVar18);
  FUN_1000b779c(uVar1,uVar9,uVar2,uVar10,uVar3,uVar11,uVar4,uVar12,uVar20,uVar24,uVar28,uVar30,
                uVar21,uVar25,uVar5);
  FUN_1000b779c(uVar13,uVar6,uVar14,uVar7,uVar15,uVar8,uVar16,uVar17,uVar29,uVar31,uVar22,uVar26,
                uVar23,uVar27,uVar19);
  return param_1;
}

