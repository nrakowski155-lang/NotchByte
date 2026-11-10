// rea decompile_all
// name: FUN_1003c0cd4
// address: 0x1003c0cd4
// body: available
// range: 0x1003c0cd4-0x1003c0e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003c0cd4(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 uVar31;
  
  uVar23 = *param_1;
  uVar24 = param_1[4];
  uVar28 = param_1[5];
  uVar12 = param_1[6];
  uVar1 = param_1[7];
  uVar25 = param_1[8];
  uVar2 = param_1[9];
  uVar13 = param_1[10];
  uVar3 = param_1[0xb];
  uVar26 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar14 = param_1[0xe];
  uVar29 = param_1[0xf];
  uVar27 = param_1[0x11];
  uVar15 = param_1[0x12];
  uVar30 = param_1[0x13];
  lVar5 = param_2[4];
  uVar16 = param_2[5];
  uVar6 = param_2[6];
  uVar17 = param_2[7];
  uVar7 = param_2[8];
  uVar18 = param_2[9];
  uVar8 = param_2[10];
  uVar19 = param_2[0xb];
  uVar9 = param_2[0xc];
  uVar20 = param_2[0xd];
  uVar10 = param_2[0xe];
  uVar21 = param_2[0xf];
  uVar11 = param_2[0x11];
  uVar22 = param_2[0x12];
  uVar31 = param_2[0x13];
  FUN_10034dfa0(uVar23,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
  if ((uVar23 & 1) != 0) {
    if (uVar24 == 0) {
      if (lVar5 != 0) {
        return 0;
      }
    }
    else {
      if (lVar5 == 0) {
        return 0;
      }
      FUN_10034dfa0(uVar24,uVar28,uVar12,uVar1,lVar5,uVar16,uVar6,uVar17);
      if ((uVar24 & 1) == 0) {
        return 0;
      }
    }
    FUN_10034dfa0(uVar25,uVar2,uVar13,uVar3,uVar7,uVar18,uVar8,uVar19);
    if ((((uVar25 & 1) != 0) &&
        (FUN_10034dfa0(uVar26,uVar4,uVar14,uVar29,uVar9,uVar20,uVar10,uVar21), (uVar26 & 1) != 0))
       && (FUN_10034e458(uVar27,uVar15,uVar30,uVar11,uVar22,uVar31), (uVar27 & 1) != 0)) {
      uVar28 = param_1[0x14];
      if (uVar28 == 0) {
        if (param_2[0x14] == 0) {
          return 1;
        }
      }
      else if ((param_2[0x14] != 0) && (FUN_100340ff4(), (uVar28 & 1) != 0)) {
        return 1;
      }
    }
  }
  return 0;
}

