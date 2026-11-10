// rea decompile_all
// name: FUN_10019f72c
// address: 0x10019f72c
// body: available
// range: 0x10019f72c-0x10019f937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10019f72c(undefined8 *param_1)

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
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  
  uVar1 = param_1[1];
  uVar6 = param_1[2];
  uVar2 = param_1[3];
  uVar7 = param_1[4];
  uVar3 = param_1[5];
  uVar8 = param_1[6];
  uVar4 = param_1[7];
  uVar9 = param_1[8];
  uVar53 = param_1[10];
  uVar41 = param_1[9];
  uVar27 = param_1[0xc];
  uVar13 = param_1[0xb];
  uVar54 = param_1[0xe];
  uVar42 = param_1[0xd];
  uVar28 = param_1[0x10];
  uVar14 = param_1[0xf];
  uVar55 = param_1[0x12];
  uVar43 = param_1[0x11];
  uVar29 = param_1[0x14];
  uVar15 = param_1[0x13];
  uVar56 = param_1[0x16];
  uVar44 = param_1[0x15];
  uVar30 = param_1[0x18];
  uVar16 = param_1[0x17];
  uVar31 = param_1[0x1a];
  uVar17 = param_1[0x19];
  uVar57 = param_1[0x1c];
  uVar45 = param_1[0x1b];
  uVar32 = param_1[0x1e];
  uVar18 = param_1[0x1d];
  uVar58 = param_1[0x20];
  uVar46 = param_1[0x1f];
  uVar33 = param_1[0x22];
  uVar19 = param_1[0x21];
  uVar59 = param_1[0x24];
  uVar47 = param_1[0x23];
  uVar34 = param_1[0x26];
  uVar20 = param_1[0x25];
  uVar60 = param_1[0x28];
  uVar48 = param_1[0x27];
  uVar35 = param_1[0x2a];
  uVar21 = param_1[0x29];
  uVar61 = param_1[0x2c];
  uVar49 = param_1[0x2b];
  uVar36 = param_1[0x2e];
  uVar22 = param_1[0x2d];
  uVar62 = param_1[0x30];
  uVar50 = param_1[0x2f];
  uVar37 = param_1[0x32];
  uVar23 = param_1[0x31];
  uVar63 = param_1[0x34];
  uVar51 = param_1[0x33];
  uVar38 = param_1[0x36];
  uVar24 = param_1[0x35];
  uVar64 = param_1[0x38];
  uVar52 = param_1[0x37];
  uVar39 = param_1[0x3a];
  uVar25 = param_1[0x39];
  uVar40 = param_1[0x3c];
  uVar26 = param_1[0x3b];
  uVar5 = param_1[0x3d];
  uVar10 = param_1[0x3e];
  uVar11 = *(undefined1 *)(param_1 + 0x3f);
  uVar12 = param_1[0x42];
  _swift_release(*param_1);
  FUN_10019f938(uVar1,uVar6,uVar2,uVar7,uVar3,uVar8,uVar4,uVar9,uVar41,uVar53,uVar13,uVar27,uVar42,
                uVar54,uVar14,uVar28,uVar43,uVar55,uVar15,uVar29,uVar44,uVar56,uVar16,uVar30,uVar17,
                uVar31,uVar45,uVar57,uVar18,uVar32,uVar46,uVar58,uVar19,uVar33,uVar47,uVar59,uVar20,
                uVar34,uVar48,uVar60,uVar21,uVar35,uVar49,uVar61,uVar22,uVar36,uVar50,uVar62,uVar23,
                uVar37,uVar51,uVar63,uVar24,uVar38,uVar52,uVar64,uVar25,uVar39,uVar26,uVar40,uVar5,
                uVar10,uVar11);
  _swift_release(uVar12);
  return param_1;
}

