// rea decompile_all
// name: FUN_1000a9520
// address: 0x1000a9520
// body: available
// range: 0x1000a9520-0x1000a963b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000a9520(undefined8 *param_1)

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
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar1 = param_1[1];
  uVar8 = param_1[2];
  uVar15 = *(undefined1 *)(param_1 + 3);
  uVar2 = param_1[4];
  uVar9 = param_1[5];
  uVar22 = param_1[6];
  uVar16 = *(undefined1 *)(param_1 + 7);
  uVar3 = param_1[8];
  uVar10 = param_1[9];
  uVar4 = param_1[10];
  uVar11 = param_1[0xb];
  uVar5 = param_1[0xc];
  uVar12 = param_1[0xd];
  uVar17 = *(undefined1 *)(param_1 + 0xe);
  uVar6 = param_1[0xf];
  uVar13 = param_1[0x10];
  uVar18 = *(undefined1 *)(param_1 + 0x11);
  uVar21 = param_1[0x12];
  uVar19 = *(undefined1 *)(param_1 + 0x13);
  uVar7 = param_1[0x14];
  uVar14 = param_1[0x15];
  uVar20 = *(undefined1 *)(param_1 + 0x16);
  _swift_retain(*param_1);
  FUN_10001d688(uVar1,uVar8,uVar15);
  _swift_retain(uVar2);
  FUN_10001d688(uVar9,uVar22,uVar16);
  FUN_10005afb4(uVar3,uVar10,uVar4,uVar11,uVar5,uVar12,uVar17);
  FUN_1000086e8(uVar6,uVar13,uVar18);
  FUN_10000a1a8(uVar21,uVar19);
  FUN_100065498(uVar7,uVar14,uVar20);
  return param_1;
}

