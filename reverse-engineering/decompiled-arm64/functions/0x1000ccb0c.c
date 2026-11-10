// rea decompile_all
// name: FUN_1000ccb0c
// address: 0x1000ccb0c
// body: available
// range: 0x1000ccb0c-0x1000ccca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_1000ccb0c(undefined8 *param_1)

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
  uint6 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  uVar1 = *param_1;
  uVar11 = param_1[1];
  uVar2 = param_1[4];
  uVar12 = param_1[5];
  uVar22 = *(undefined1 *)(param_1 + 6);
  uVar3 = param_1[7];
  uVar13 = param_1[8];
  uVar23 = *(undefined1 *)(param_1 + 9);
  uVar14 = param_1[0xb];
  uVar4 = param_1[0xd];
  uVar15 = param_1[0xe];
  uVar5 = param_1[0xf];
  uVar16 = param_1[0x10];
  uVar6 = param_1[0x11];
  uVar17 = param_1[0x12];
  uVar33 = param_1[0x13];
  uVar29 = *(uint6 *)(param_1 + 0x14);
  uVar24 = *(undefined1 *)((long)param_1 + 0xa6);
  uVar7 = param_1[0x15];
  uVar18 = param_1[0x16];
  uVar30 = param_1[0x17];
  uVar25 = *(undefined1 *)(param_1 + 0x18);
  uVar8 = param_1[0x19];
  uVar19 = param_1[0x1a];
  uVar31 = param_1[0x1b];
  uVar26 = *(undefined1 *)(param_1 + 0x1c);
  uVar9 = param_1[0x1d];
  uVar20 = param_1[0x1e];
  uVar32 = param_1[0x1f];
  uVar27 = *(undefined1 *)(param_1 + 0x20);
  uVar10 = param_1[0x21];
  uVar21 = param_1[0x22];
  uVar28 = *(undefined1 *)(param_1 + 0x23);
  _swift_retain(param_1[3]);
  _swift_retain(uVar1);
  _swift_retain(uVar11);
  FUN_100065498(uVar2,uVar12,uVar22);
  FUN_100065498(uVar3,uVar13,uVar23);
  _swift_retain(uVar14);
  FUN_10002e95c(uVar4,uVar15,uVar5,uVar16,uVar6,uVar17,uVar33,(ulong)uVar29,uVar24);
  _swift_retain(uVar7);
  FUN_10001d688(uVar18,uVar30,uVar25);
  _swift_retain(uVar8);
  FUN_10001d688(uVar19,uVar31,uVar26);
  _swift_retain(uVar9);
  FUN_10001d688(uVar20,uVar32,uVar27);
  FUN_1000086e8(uVar10,uVar21,uVar28);
  return param_1;
}

