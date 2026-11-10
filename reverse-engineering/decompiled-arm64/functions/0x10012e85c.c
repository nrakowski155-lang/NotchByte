// rea decompile_all
// name: FUN_10012e85c
// address: 0x10012e85c
// body: available
// range: 0x10012e85c-0x10012ea1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10012e85c(undefined8 *param_1)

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
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
  uVar1 = *param_1;
  uVar10 = param_1[1];
  uVar34 = param_1[2];
  uVar2 = param_1[6];
  uVar11 = param_1[7];
  uVar35 = param_1[8];
  uVar19 = *(undefined1 *)(param_1 + 9);
  uVar3 = param_1[10];
  uVar12 = param_1[0xb];
  uVar33 = param_1[0xc];
  uVar20 = *(undefined1 *)(param_1 + 0xd);
  uVar4 = param_1[0xe];
  uVar13 = param_1[0xf];
  uVar27 = param_1[0x10];
  uVar21 = *(undefined1 *)(param_1 + 0x11);
  uVar5 = param_1[0x12];
  uVar14 = param_1[0x13];
  uVar28 = param_1[0x14];
  uVar22 = *(undefined1 *)(param_1 + 0x15);
  uVar6 = param_1[0x16];
  uVar15 = param_1[0x17];
  uVar29 = param_1[0x18];
  uVar23 = *(undefined1 *)(param_1 + 0x19);
  uVar7 = param_1[0x1a];
  uVar16 = param_1[0x1b];
  uVar30 = param_1[0x1c];
  uVar24 = *(undefined1 *)(param_1 + 0x1d);
  uVar8 = param_1[0x1e];
  uVar17 = param_1[0x1f];
  uVar31 = param_1[0x20];
  uVar25 = *(undefined1 *)(param_1 + 0x21);
  uVar9 = param_1[0x22];
  uVar18 = param_1[0x23];
  uVar32 = param_1[0x24];
  uVar26 = *(undefined1 *)(param_1 + 0x25);
  _swift_retain(param_1[5]);
  _swift_retain(uVar2);
  _swift_retain(uVar1);
  _swift_retain(uVar10);
  _swift_bridgeObjectRetain(uVar34);
  FUN_10001d688(uVar11,uVar35,uVar19);
  _swift_retain(uVar3);
  FUN_10001d688(uVar12,uVar33,uVar20);
  _swift_retain(uVar4);
  FUN_10001d688(uVar13,uVar27,uVar21);
  _swift_retain(uVar5);
  FUN_10001d688(uVar14,uVar28,uVar22);
  _swift_retain(uVar6);
  FUN_10001d688(uVar15,uVar29,uVar23);
  _swift_retain(uVar7);
  FUN_10001d688(uVar16,uVar30,uVar24);
  _swift_retain(uVar8);
  FUN_10001d688(uVar17,uVar31,uVar25);
  _swift_retain(uVar9);
  FUN_10001d688(uVar18,uVar32,uVar26);
  return param_1;
}

