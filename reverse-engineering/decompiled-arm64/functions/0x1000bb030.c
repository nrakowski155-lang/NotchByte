// rea decompile_all
// name: FUN_1000bb030
// address: 0x1000bb030
// body: available
// range: 0x1000bb030-0x1000bb317 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000bb030(undefined8 *param_1)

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
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  uint6 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  
  uVar1 = param_1[1];
  uVar22 = param_1[2];
  uVar43 = *(undefined1 *)(param_1 + 3);
  uVar2 = param_1[4];
  uVar23 = param_1[5];
  uVar3 = param_1[6];
  uVar24 = param_1[7];
  uVar63 = param_1[8];
  uVar44 = *(undefined1 *)((long)param_1 + 0x49);
  uVar4 = param_1[10];
  uVar25 = param_1[0xb];
  uVar45 = *(undefined1 *)(param_1 + 0xc);
  uVar5 = param_1[0xd];
  uVar26 = param_1[0xe];
  uVar6 = param_1[0xf];
  uVar27 = param_1[0x10];
  uVar7 = param_1[0x11];
  uVar28 = param_1[0x12];
  uVar46 = *(undefined1 *)(param_1 + 0x13);
  uVar8 = param_1[0x14];
  uVar29 = param_1[0x15];
  uVar9 = param_1[0x16];
  uVar30 = param_1[0x17];
  uVar47 = *(undefined1 *)(param_1 + 0x18);
  uVar10 = param_1[0x19];
  uVar31 = param_1[0x1a];
  uVar48 = *(undefined1 *)(param_1 + 0x1b);
  uVar62 = *(uint6 *)(param_1 + 0x33);
  uVar11 = param_1[0x1c];
  uVar32 = param_1[0x1d];
  uVar49 = *(undefined1 *)(param_1 + 0x1e);
  uVar12 = param_1[0x1f];
  uVar33 = param_1[0x20];
  uVar71 = param_1[0x21];
  uVar50 = *(undefined1 *)(param_1 + 0x22);
  uVar13 = param_1[0x23];
  uVar34 = param_1[0x24];
  uVar64 = param_1[0x25];
  uVar51 = *(undefined1 *)(param_1 + 0x26);
  uVar14 = param_1[0x27];
  uVar35 = param_1[0x28];
  uVar65 = param_1[0x29];
  uVar52 = *(undefined1 *)(param_1 + 0x2a);
  uVar15 = param_1[0x2c];
  uVar36 = param_1[0x2d];
  uVar16 = param_1[0x2e];
  uVar37 = param_1[0x2f];
  uVar17 = param_1[0x30];
  uVar38 = param_1[0x31];
  uVar66 = param_1[0x32];
  uVar53 = *(undefined1 *)((long)param_1 + 0x19e);
  uVar69 = param_1[0x34];
  uVar18 = param_1[0x36];
  uVar39 = param_1[0x37];
  uVar54 = *(undefined1 *)((long)param_1 + 0x1c1);
  uVar19 = param_1[0x39];
  uVar40 = param_1[0x3a];
  uVar55 = *(undefined1 *)(param_1 + 0x3b);
  uVar20 = param_1[0x3c];
  uVar41 = param_1[0x3d];
  uVar56 = *(undefined1 *)(param_1 + 0x3e);
  uVar21 = param_1[0x3f];
  uVar42 = param_1[0x40];
  uVar57 = *(undefined1 *)(param_1 + 0x41);
  uVar67 = param_1[0x42];
  uVar58 = *(undefined1 *)(param_1 + 0x43);
  uVar70 = param_1[0x44];
  uVar68 = param_1[0x45];
  uVar59 = *(undefined1 *)(param_1 + 0x46);
  uVar60 = *(undefined1 *)(param_1 + 9);
  uVar61 = *(undefined1 *)(param_1 + 0x38);
  _swift_retain(*param_1);
  FUN_100065498(uVar1,uVar22,uVar43);
  FUN_1000152c8(uVar2,uVar23,uVar3,uVar24,uVar63,uVar60,uVar44);
  FUN_100065498(uVar4,uVar25,uVar45);
  FUN_10007401c(uVar5,uVar26,uVar6,uVar27,uVar7,uVar28,uVar46);
  FUN_1000110d4(uVar8,uVar29,uVar9,uVar30,uVar47);
  FUN_100065498(uVar10,uVar31,uVar48);
  FUN_100065498(uVar11,uVar32,uVar49);
  _swift_retain(uVar12);
  FUN_10001d688(uVar33,uVar71,uVar50);
  _swift_retain(uVar13);
  FUN_10001d688(uVar34,uVar64,uVar51);
  _swift_retain(uVar14);
  FUN_10001d688(uVar35,uVar65,uVar52);
  FUN_10002e95c(uVar15,uVar36,uVar16,uVar37,uVar17,uVar38,uVar66,(ulong)uVar62,uVar53);
  _swift_retain(uVar69);
  FUN_1000baf9c(uVar18,uVar39,uVar61,uVar54);
  FUN_1000086e8(uVar19,uVar40,uVar55);
  FUN_1000086e8(uVar20,uVar41,uVar56);
  FUN_1000086e8(uVar21,uVar42,uVar57);
  FUN_10000a1a8(uVar67,uVar58);
  FUN_1000086e8(uVar70,uVar68,uVar59);
  return param_1;
}

