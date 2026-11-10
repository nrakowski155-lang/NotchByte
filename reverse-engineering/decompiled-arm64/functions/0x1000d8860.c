// rea decompile_all
// name: FUN_1000d8860
// address: 0x1000d8860
// body: available
// range: 0x1000d8860-0x1000d89f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000d8860(undefined8 *param_1)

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
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  uVar1 = param_1[1];
  uVar9 = param_1[2];
  uVar17 = *(undefined1 *)(param_1 + 3);
  uVar2 = param_1[4];
  uVar10 = param_1[5];
  uVar31 = param_1[6];
  uVar18 = *(undefined1 *)(param_1 + 7);
  uVar3 = param_1[8];
  uVar11 = param_1[9];
  uVar30 = param_1[10];
  uVar19 = *(undefined1 *)(param_1 + 0xb);
  uVar4 = param_1[0xc];
  uVar12 = param_1[0xd];
  uVar25 = param_1[0xe];
  uVar20 = *(undefined1 *)(param_1 + 0xf);
  uVar5 = param_1[0x10];
  uVar13 = param_1[0x11];
  uVar26 = param_1[0x12];
  uVar21 = *(undefined1 *)(param_1 + 0x13);
  uVar6 = param_1[0x14];
  uVar14 = param_1[0x15];
  uVar27 = param_1[0x16];
  uVar22 = *(undefined1 *)(param_1 + 0x17);
  uVar7 = param_1[0x18];
  uVar15 = param_1[0x19];
  uVar28 = param_1[0x1a];
  uVar23 = *(undefined1 *)(param_1 + 0x1b);
  uVar8 = param_1[0x1c];
  uVar16 = param_1[0x1d];
  uVar29 = param_1[0x1e];
  uVar24 = *(undefined1 *)(param_1 + 0x1f);
  _swift_release(*param_1);
  FUN_10001d6e4(uVar1,uVar9,uVar17);
  _swift_release(uVar2);
  FUN_10001d6e4(uVar10,uVar31,uVar18);
  _swift_release(uVar3);
  FUN_10001d6e4(uVar11,uVar30,uVar19);
  _swift_release(uVar4);
  FUN_10001d6e4(uVar12,uVar25,uVar20);
  _swift_release(uVar5);
  FUN_10001d6e4(uVar13,uVar26,uVar21);
  _swift_release(uVar6);
  FUN_10001d6e4(uVar14,uVar27,uVar22);
  _swift_release(uVar7);
  FUN_10001d6e4(uVar15,uVar28,uVar23);
  _swift_release(uVar8);
  FUN_10001d6e4(uVar16,uVar29,uVar24);
  return param_1;
}

