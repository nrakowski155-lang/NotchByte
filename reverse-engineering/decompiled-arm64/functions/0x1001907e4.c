// rea decompile_all
// name: FUN_1001907e4
// address: 0x1001907e4
// body: available
// range: 0x1001907e4-0x1001909b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1001907e4(undefined8 *param_1)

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
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  uint6 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  
  uVar42 = *param_1;
  uVar41 = param_1[4];
  uVar27 = *(undefined1 *)(param_1 + 5);
  uVar1 = param_1[6];
  uVar14 = param_1[7];
  uVar28 = *(undefined1 *)(param_1 + 8);
  uVar2 = param_1[9];
  uVar15 = param_1[10];
  uVar29 = *(undefined1 *)(param_1 + 0xb);
  uVar3 = param_1[0xc];
  uVar16 = param_1[0xd];
  uVar30 = *(undefined1 *)(param_1 + 0xe);
  uVar4 = param_1[0xf];
  uVar17 = param_1[0x10];
  uVar31 = *(undefined1 *)(param_1 + 0x11);
  uVar5 = param_1[0x12];
  uVar18 = param_1[0x13];
  uVar32 = *(undefined1 *)(param_1 + 0x14);
  uVar38 = param_1[0x15];
  uVar6 = param_1[0x17];
  uVar19 = param_1[0x18];
  uVar33 = *(undefined1 *)(param_1 + 0x19);
  uVar7 = param_1[0x1a];
  uVar20 = param_1[0x1b];
  uVar8 = param_1[0x1c];
  uVar21 = param_1[0x1d];
  uVar37 = *(uint6 *)(param_1 + 0x28);
  uVar9 = param_1[0x1e];
  uVar22 = param_1[0x1f];
  uVar34 = *(undefined1 *)(param_1 + 0x20);
  uVar10 = param_1[0x21];
  uVar23 = param_1[0x22];
  uVar11 = param_1[0x23];
  uVar24 = param_1[0x24];
  uVar12 = param_1[0x25];
  uVar25 = param_1[0x26];
  uVar39 = param_1[0x27];
  uVar35 = *(undefined1 *)((long)param_1 + 0x146);
  uVar13 = param_1[0x29];
  uVar26 = param_1[0x2a];
  uVar40 = param_1[0x2b];
  uVar36 = *(undefined1 *)(param_1 + 0x2c);
  _swift_retain(param_1[2]);
  _swift_retain(uVar42);
  FUN_10000a1a8(uVar41,uVar27);
  FUN_1000086e8(uVar1,uVar14,uVar28);
  FUN_1000086e8(uVar2,uVar15,uVar29);
  FUN_1000086e8(uVar3,uVar16,uVar30);
  FUN_1000086e8(uVar4,uVar17,uVar31);
  FUN_1000086e8(uVar5,uVar18,uVar32);
  _swift_retain(uVar38);
  FUN_1000086e8(uVar6,uVar19,uVar33);
  FUN_10005afb4(uVar7,uVar20,uVar8,uVar21,uVar9,uVar22,uVar34);
  FUN_10002e95c(uVar10,uVar23,uVar11,uVar24,uVar12,uVar25,uVar39,(ulong)uVar37,uVar35);
  _swift_retain(uVar13);
  FUN_10001d688(uVar26,uVar40,uVar36);
  return param_1;
}

