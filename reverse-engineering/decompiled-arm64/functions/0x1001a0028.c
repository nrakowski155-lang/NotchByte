// rea decompile_all
// name: FUN_1001a0028
// address: 0x1001a0028
// body: available
// range: 0x1001a0028-0x1001a0123 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001a0028(long param_1)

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
  
  uVar14 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  uVar8 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined8 *)(param_1 + 0xd8);
  uVar9 = *(undefined8 *)(param_1 + 0xe0);
  uVar4 = *(undefined8 *)(param_1 + 0xe8);
  uVar10 = *(undefined8 *)(param_1 + 0xf0);
  uVar5 = *(undefined8 *)(param_1 + 0xf8);
  uVar11 = *(undefined8 *)(param_1 + 0x100);
  uVar6 = *(undefined8 *)(param_1 + 0x108);
  uVar12 = *(undefined8 *)(param_1 + 0x110);
  uVar21 = *(undefined8 *)(param_1 + 0x120);
  uVar20 = *(undefined8 *)(param_1 + 0x118);
  uVar18 = *(undefined8 *)(param_1 + 0x130);
  uVar16 = *(undefined8 *)(param_1 + 0x128);
  uVar19 = *(undefined8 *)(param_1 + 0x140);
  uVar17 = *(undefined8 *)(param_1 + 0x138);
  uVar15 = *(undefined8 *)(param_1 + 0x148);
  uVar13 = *(undefined1 *)(param_1 + 0x150);
  _swift_release(*(undefined8 *)(param_1 + 0x38));
  _swift_bridgeObjectRelease(uVar14);
  FUN_100009ecc(uVar1,uVar7);
  FUN_100009ecc(uVar2,uVar8);
  FUN_10019fab8(uVar3,uVar9,uVar4,uVar10,uVar5,uVar11,uVar6,uVar12,uVar20,uVar21,uVar16,uVar18,
                uVar17,uVar19,uVar15,uVar13);
  return param_1;
}

