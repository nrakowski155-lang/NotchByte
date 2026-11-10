// rea decompile_all
// name: FUN_10035165c
// address: 0x10035165c
// body: available
// range: 0x10035165c-0x10035175b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10035165c(undefined8 *param_1)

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
  undefined1 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar14 = *param_1;
  uVar15 = param_1[8];
  uVar16 = param_1[0xc];
  uVar17 = param_1[0x10];
  uVar1 = param_1[0x14];
  uVar6 = param_1[0x15];
  uVar2 = param_1[0x16];
  uVar7 = param_1[0x17];
  uVar3 = param_1[0x18];
  uVar8 = param_1[0x19];
  uVar4 = param_1[0x1a];
  uVar9 = param_1[0x1b];
  uVar20 = param_1[0x1d];
  uVar19 = param_1[0x1c];
  uVar5 = param_1[0x1e];
  uVar10 = param_1[0x1f];
  uVar11 = *(undefined1 *)(param_1 + 0x20);
  uVar13 = param_1[0x28];
  uVar12 = param_1[0x33];
  uVar18 = param_1[0x37];
  _swift_unknownObjectRetain(param_1[4]);
  _swift_unknownObjectRetain(uVar15);
  _swift_unknownObjectRetain(uVar16);
  _swift_unknownObjectRetain(uVar17);
  _swift_unknownObjectRetain(uVar14);
  FUN_10035175c(uVar1,uVar6,uVar2,uVar7,uVar3,uVar8,uVar4,uVar9,uVar19,uVar20,uVar5,uVar10,uVar11);
  _swift_bridgeObjectRetain(uVar18);
  _swift_unknownObjectRetain(uVar13);
  _swift_unknownObjectRetain(uVar12);
  return param_1;
}

