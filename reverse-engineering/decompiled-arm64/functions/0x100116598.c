// rea decompile_all
// name: FUN_100116598
// address: 0x100116598
// body: available
// range: 0x100116598-0x100116793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_100116598(undefined8 *param_1)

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
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  uint6 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  
  uVar1 = param_1[2];
  uVar2 = param_1[4];
  uVar12 = param_1[5];
  uVar41 = param_1[6];
  uVar22 = *(undefined1 *)(param_1 + 7);
  uVar3 = param_1[8];
  uVar13 = param_1[9];
  uVar33 = param_1[10];
  uVar23 = *(undefined1 *)(param_1 + 0xb);
  uVar4 = param_1[0xc];
  uVar14 = param_1[0xd];
  uVar34 = param_1[0xe];
  uVar24 = *(undefined1 *)(param_1 + 0xf);
  uVar5 = param_1[0x10];
  uVar15 = param_1[0x11];
  uVar6 = param_1[0x12];
  uVar16 = param_1[0x13];
  uVar7 = param_1[0x14];
  uVar17 = param_1[0x15];
  uVar40 = param_1[0x16];
  uVar32 = *(uint6 *)(param_1 + 0x17);
  uVar25 = *(undefined1 *)((long)param_1 + 0xbe);
  uVar35 = param_1[0x18];
  uVar36 = param_1[0x1a];
  uVar8 = param_1[0x1c];
  uVar18 = param_1[0x1d];
  uVar26 = *(undefined1 *)(param_1 + 0x1e);
  uVar9 = param_1[0x1f];
  uVar19 = param_1[0x20];
  uVar27 = *(undefined1 *)(param_1 + 0x21);
  uVar37 = param_1[0x22];
  uVar28 = *(undefined1 *)(param_1 + 0x23);
  uVar10 = param_1[0x24];
  uVar20 = param_1[0x25];
  uVar29 = *(undefined1 *)(param_1 + 0x26);
  uVar38 = param_1[0x27];
  uVar30 = *(undefined1 *)(param_1 + 0x28);
  uVar11 = param_1[0x29];
  uVar21 = param_1[0x2a];
  uVar31 = *(undefined1 *)(param_1 + 0x2b);
  uVar39 = param_1[0x2d];
  _swift_retain(*param_1);
  _swift_retain(uVar1);
  _swift_retain(uVar2);
  FUN_10001d688(uVar12,uVar41,uVar22);
  _swift_retain(uVar3);
  FUN_10001d688(uVar13,uVar33,uVar23);
  _swift_retain(uVar4);
  FUN_10001d688(uVar14,uVar34,uVar24);
  FUN_10002e95c(uVar5,uVar15,uVar6,uVar16,uVar7,uVar17,uVar40,(ulong)uVar32,uVar25);
  _swift_retain(uVar36);
  _swift_retain(uVar35);
  FUN_1000086e8(uVar8,uVar18,uVar26);
  FUN_1000086e8(uVar9,uVar19,uVar27);
  FUN_10000a1a8(uVar37,uVar28);
  FUN_1000086e8(uVar10,uVar20,uVar29);
  FUN_10000a1a8(uVar38,uVar30);
  FUN_100065498(uVar11,uVar21,uVar31);
  _swift_retain(uVar39);
  return param_1;
}

