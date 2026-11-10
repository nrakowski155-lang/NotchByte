// rea decompile_all
// name: FUN_10016c160
// address: 0x10016c160
// body: available
// range: 0x10016c160-0x10016c353 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10016c160(undefined8 *param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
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
  
  uVar10 = param_1[0x1b];
  uVar11 = param_1[0x1c];
  uVar12 = param_1[0x1d];
  uVar13 = param_1[0x1e];
  uVar14 = param_1[0x1f];
  uVar15 = param_1[0x20];
  uVar16 = param_1[0x21];
  uVar17 = param_1[0x22];
  uVar28 = param_1[0x24];
  uVar22 = param_1[0x23];
  uVar1 = param_1[0x25];
  uVar5 = param_1[0x26];
  uVar18 = param_1[0x27];
  uVar19 = param_1[0x28];
  uVar20 = param_1[0x29];
  uVar21 = param_1[0x2a];
  uVar29 = param_1[0x30];
  uVar23 = param_1[0x2f];
  uVar37 = param_1[0x32];
  uVar34 = param_1[0x31];
  uVar30 = param_1[0x34];
  uVar24 = param_1[0x33];
  uVar31 = param_1[0x36];
  uVar25 = param_1[0x35];
  uVar38 = param_1[0x38];
  uVar35 = param_1[0x37];
  uVar32 = param_1[0x3a];
  uVar26 = param_1[0x39];
  uVar39 = param_1[0x3c];
  uVar36 = param_1[0x3b];
  uVar33 = param_1[0x3e];
  uVar27 = param_1[0x3d];
  uVar2 = param_1[0x2b];
  uVar6 = param_1[0x2c];
  uVar3 = param_1[0x2d];
  uVar7 = param_1[0x2e];
  uVar4 = param_1[0x3f];
  uVar8 = param_1[0x40];
  uVar9 = *(undefined1 *)(param_1 + 0x41);
  (*param_2)(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
             param_1[8],param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],
             param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14],
             param_1[0x15],param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19],
             *(undefined1 *)(param_1 + 0x1a));
  FUN_10016b56c(uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar22,uVar28,uVar1,uVar5,
                param_3,param_4);
  (*param_2)(uVar18,uVar19,uVar20,uVar21,uVar2,uVar6,uVar3,uVar7,uVar23,uVar29,uVar34,uVar37,uVar24,
             uVar30,uVar25,uVar31,uVar35,uVar38,uVar26,uVar32,uVar36,uVar39,uVar27,uVar33,uVar4,
             uVar8,uVar9);
  return param_1;
}

