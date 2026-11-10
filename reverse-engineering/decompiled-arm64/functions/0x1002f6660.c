// rea decompile_all
// name: FUN_1002f6660
// address: 0x1002f6660
// body: available
// range: 0x1002f6660-0x1002f668b inclusive
// range: 0x1002f6690-0x1002f66fb inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6660(undefined1 (*param_1) [16],undefined8 param_2,undefined8 param_3,long param_4,
                  int param_5)

{
  undefined8 *puVar1;
  byte in_b0;
  byte in_register_00005001;
  byte in_register_00005002;
  byte in_register_00005003;
  byte in_register_00005004;
  byte in_register_00005005;
  byte in_register_00005006;
  byte in_register_00005007;
  byte in_register_00005008;
  byte in_register_00005009;
  byte in_register_0000500a;
  byte in_register_0000500b;
  byte in_register_0000500c;
  byte in_register_0000500d;
  byte in_register_0000500e;
  byte in_register_0000500f;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 in_q9 [16];
  byte in_b16;
  byte in_register_00005201;
  byte in_register_00005202;
  byte in_register_00005203;
  byte in_register_00005204;
  byte in_register_00005205;
  byte in_register_00005206;
  byte in_register_00005207;
  byte in_register_00005208;
  byte in_register_00005209;
  byte in_register_0000520a;
  byte in_register_0000520b;
  byte in_register_0000520c;
  byte in_register_0000520d;
  byte in_register_0000520e;
  byte in_register_0000520f;
  byte in_b17;
  byte in_register_00005221;
  byte in_register_00005222;
  byte in_register_00005223;
  byte in_register_00005224;
  byte in_register_00005225;
  byte in_register_00005226;
  byte in_register_00005227;
  byte in_register_00005228;
  byte in_register_00005229;
  byte in_register_0000522a;
  byte in_register_0000522b;
  byte in_register_0000522c;
  byte in_register_0000522d;
  byte in_register_0000522e;
  byte in_register_0000522f;
  undefined1 in_q24 [16];
  undefined1 in_q25 [16];
  undefined1 in_q26 [16];
  undefined1 in_q27 [16];
  undefined1 in_q28 [16];
  undefined1 in_q29 [16];
  undefined1 in_q30 [16];
  undefined1 in_q31 [16];
  
  if (param_5 == 0) {
    auVar2[0] = in_b0 ^ in_b16;
    auVar2[1] = in_register_00005001 ^ in_register_00005201;
    auVar2[2] = in_register_00005002 ^ in_register_00005202;
    auVar2[3] = in_register_00005003 ^ in_register_00005203;
    auVar2[4] = in_register_00005004 ^ in_register_00005204;
    auVar2[5] = in_register_00005005 ^ in_register_00005205;
    auVar2[6] = in_register_00005006 ^ in_register_00005206;
    auVar2[7] = in_register_00005007 ^ in_register_00005207;
    auVar2[8] = in_register_00005008 ^ in_register_00005208;
    auVar2[9] = in_register_00005009 ^ in_register_00005209;
    auVar2[10] = in_register_0000500a ^ in_register_0000520a;
    auVar2[0xb] = in_register_0000500b ^ in_register_0000520b;
    auVar2[0xc] = in_register_0000500c ^ in_register_0000520c;
    auVar2[0xd] = in_register_0000500d ^ in_register_0000520d;
    auVar2[0xe] = in_register_0000500e ^ in_register_0000520e;
    auVar2[0xf] = in_register_0000500f ^ in_register_0000520f;
    puVar1 = (undefined8 *)(param_4 + 0x10);
    auVar8 = a64_TBL(ZEXT816(0),auVar2,in_q9);
    auVar2 = a64_TBL(ZEXT816(0),auVar8,in_q9);
    auVar3 = a64_TBL(ZEXT816(0),auVar2,in_q9);
    auVar7 = *param_1;
    auVar4[0] = auVar3[0] ^ auVar8[0] ^ auVar2[0];
    auVar4[1] = auVar3[1] ^ auVar8[1] ^ auVar2[1];
    auVar4[2] = auVar3[2] ^ auVar8[2] ^ auVar2[2];
    auVar4[3] = auVar3[3] ^ auVar8[3] ^ auVar2[3];
    auVar4[4] = auVar3[4] ^ auVar8[4] ^ auVar2[4];
    auVar4[5] = auVar3[5] ^ auVar8[5] ^ auVar2[5];
    auVar4[6] = auVar3[6] ^ auVar8[6] ^ auVar2[6];
    auVar4[7] = auVar3[7] ^ auVar8[7] ^ auVar2[7];
    auVar4[8] = auVar3[8] ^ auVar8[8] ^ auVar2[8];
    auVar4[9] = auVar3[9] ^ auVar8[9] ^ auVar2[9];
    auVar4[10] = auVar3[10] ^ auVar8[10] ^ auVar2[10];
    auVar4[0xb] = auVar3[0xb] ^ auVar8[0xb] ^ auVar2[0xb];
    auVar4[0xc] = auVar3[0xc] ^ auVar8[0xc] ^ auVar2[0xc];
    auVar4[0xd] = auVar3[0xd] ^ auVar8[0xd] ^ auVar2[0xd];
    auVar4[0xe] = auVar3[0xe] ^ auVar8[0xe] ^ auVar2[0xe];
    auVar4[0xf] = auVar3[0xf] ^ auVar8[0xf] ^ auVar2[0xf];
  }
  else {
    auVar7[0] = in_b0 >> 4;
    auVar7[1] = in_register_00005001 >> 4;
    auVar7[2] = in_register_00005002 >> 4;
    auVar7[3] = in_register_00005003 >> 4;
    auVar7[4] = in_register_00005004 >> 4;
    auVar7[5] = in_register_00005005 >> 4;
    auVar7[6] = in_register_00005006 >> 4;
    auVar7[7] = in_register_00005007 >> 4;
    auVar7[8] = in_register_00005008 >> 4;
    auVar7[9] = in_register_00005009 >> 4;
    auVar7[10] = in_register_0000500a >> 4;
    auVar7[0xb] = in_register_0000500b >> 4;
    auVar7[0xc] = in_register_0000500c >> 4;
    auVar7[0xd] = in_register_0000500d >> 4;
    auVar7[0xe] = in_register_0000500e >> 4;
    auVar7[0xf] = in_register_0000500f >> 4;
    auVar9[0] = in_b0 & in_b17;
    auVar9[1] = in_register_00005001 & in_register_00005221;
    auVar9[2] = in_register_00005002 & in_register_00005222;
    auVar9[3] = in_register_00005003 & in_register_00005223;
    auVar9[4] = in_register_00005004 & in_register_00005224;
    auVar9[5] = in_register_00005005 & in_register_00005225;
    auVar9[6] = in_register_00005006 & in_register_00005226;
    auVar9[7] = in_register_00005007 & in_register_00005227;
    auVar9[8] = in_register_00005008 & in_register_00005228;
    auVar9[9] = in_register_00005009 & in_register_00005229;
    auVar9[10] = in_register_0000500a & in_register_0000522a;
    auVar9[0xb] = in_register_0000500b & in_register_0000522b;
    auVar9[0xc] = in_register_0000500c & in_register_0000522c;
    auVar9[0xd] = in_register_0000500d & in_register_0000522d;
    auVar9[0xe] = in_register_0000500e & in_register_0000522e;
    auVar9[0xf] = in_register_0000500f & in_register_0000522f;
    auVar2 = a64_TBL(ZEXT816(0),in_q24,auVar9);
    auVar3 = a64_TBL(ZEXT816(0),in_q25,auVar7);
    auVar8[0] = auVar3[0] ^ auVar2[0];
    auVar8[1] = auVar3[1] ^ auVar2[1];
    auVar8[2] = auVar3[2] ^ auVar2[2];
    auVar8[3] = auVar3[3] ^ auVar2[3];
    auVar8[4] = auVar3[4] ^ auVar2[4];
    auVar8[5] = auVar3[5] ^ auVar2[5];
    auVar8[6] = auVar3[6] ^ auVar2[6];
    auVar8[7] = auVar3[7] ^ auVar2[7];
    auVar8[8] = auVar3[8] ^ auVar2[8];
    auVar8[9] = auVar3[9] ^ auVar2[9];
    auVar8[10] = auVar3[10] ^ auVar2[10];
    auVar8[0xb] = auVar3[0xb] ^ auVar2[0xb];
    auVar8[0xc] = auVar3[0xc] ^ auVar2[0xc];
    auVar8[0xd] = auVar3[0xd] ^ auVar2[0xd];
    auVar8[0xe] = auVar3[0xe] ^ auVar2[0xe];
    auVar8[0xf] = auVar3[0xf] ^ auVar2[0xf];
    auVar3 = a64_TBL(ZEXT816(0),auVar8,in_q9);
    auVar2 = a64_TBL(ZEXT816(0),in_q26,auVar9);
    auVar8 = a64_TBL(ZEXT816(0),in_q27,auVar7);
    auVar5[0] = auVar8[0] ^ auVar2[0] ^ auVar3[0];
    auVar5[1] = auVar8[1] ^ auVar2[1] ^ auVar3[1];
    auVar5[2] = auVar8[2] ^ auVar2[2] ^ auVar3[2];
    auVar5[3] = auVar8[3] ^ auVar2[3] ^ auVar3[3];
    auVar5[4] = auVar8[4] ^ auVar2[4] ^ auVar3[4];
    auVar5[5] = auVar8[5] ^ auVar2[5] ^ auVar3[5];
    auVar5[6] = auVar8[6] ^ auVar2[6] ^ auVar3[6];
    auVar5[7] = auVar8[7] ^ auVar2[7] ^ auVar3[7];
    auVar5[8] = auVar8[8] ^ auVar2[8] ^ auVar3[8];
    auVar5[9] = auVar8[9] ^ auVar2[9] ^ auVar3[9];
    auVar5[10] = auVar8[10] ^ auVar2[10] ^ auVar3[10];
    auVar5[0xb] = auVar8[0xb] ^ auVar2[0xb] ^ auVar3[0xb];
    auVar5[0xc] = auVar8[0xc] ^ auVar2[0xc] ^ auVar3[0xc];
    auVar5[0xd] = auVar8[0xd] ^ auVar2[0xd] ^ auVar3[0xd];
    auVar5[0xe] = auVar8[0xe] ^ auVar2[0xe] ^ auVar3[0xe];
    auVar5[0xf] = auVar8[0xf] ^ auVar2[0xf] ^ auVar3[0xf];
    auVar3 = a64_TBL(ZEXT816(0),auVar5,in_q9);
    auVar2 = a64_TBL(ZEXT816(0),in_q28,auVar9);
    auVar8 = a64_TBL(ZEXT816(0),in_q29,auVar7);
    auVar6[0] = auVar8[0] ^ auVar2[0] ^ auVar3[0];
    auVar6[1] = auVar8[1] ^ auVar2[1] ^ auVar3[1];
    auVar6[2] = auVar8[2] ^ auVar2[2] ^ auVar3[2];
    auVar6[3] = auVar8[3] ^ auVar2[3] ^ auVar3[3];
    auVar6[4] = auVar8[4] ^ auVar2[4] ^ auVar3[4];
    auVar6[5] = auVar8[5] ^ auVar2[5] ^ auVar3[5];
    auVar6[6] = auVar8[6] ^ auVar2[6] ^ auVar3[6];
    auVar6[7] = auVar8[7] ^ auVar2[7] ^ auVar3[7];
    auVar6[8] = auVar8[8] ^ auVar2[8] ^ auVar3[8];
    auVar6[9] = auVar8[9] ^ auVar2[9] ^ auVar3[9];
    auVar6[10] = auVar8[10] ^ auVar2[10] ^ auVar3[10];
    auVar6[0xb] = auVar8[0xb] ^ auVar2[0xb] ^ auVar3[0xb];
    auVar6[0xc] = auVar8[0xc] ^ auVar2[0xc] ^ auVar3[0xc];
    auVar6[0xd] = auVar8[0xd] ^ auVar2[0xd] ^ auVar3[0xd];
    auVar6[0xe] = auVar8[0xe] ^ auVar2[0xe] ^ auVar3[0xe];
    auVar6[0xf] = auVar8[0xf] ^ auVar2[0xf] ^ auVar3[0xf];
    auVar2 = a64_TBL(ZEXT816(0),in_q30,auVar9);
    auVar3 = a64_TBL(ZEXT816(0),auVar6,in_q9);
    auVar8 = a64_TBL(ZEXT816(0),in_q31,auVar7);
    auVar7 = *param_1;
    auVar4[0] = auVar8[0] ^ auVar2[0] ^ auVar3[0];
    auVar4[1] = auVar8[1] ^ auVar2[1] ^ auVar3[1];
    auVar4[2] = auVar8[2] ^ auVar2[2] ^ auVar3[2];
    auVar4[3] = auVar8[3] ^ auVar2[3] ^ auVar3[3];
    auVar4[4] = auVar8[4] ^ auVar2[4] ^ auVar3[4];
    auVar4[5] = auVar8[5] ^ auVar2[5] ^ auVar3[5];
    auVar4[6] = auVar8[6] ^ auVar2[6] ^ auVar3[6];
    auVar4[7] = auVar8[7] ^ auVar2[7] ^ auVar3[7];
    auVar4[8] = auVar8[8] ^ auVar2[8] ^ auVar3[8];
    auVar4[9] = auVar8[9] ^ auVar2[9] ^ auVar3[9];
    auVar4[10] = auVar8[10] ^ auVar2[10] ^ auVar3[10];
    auVar4[0xb] = auVar8[0xb] ^ auVar2[0xb] ^ auVar3[0xb];
    auVar4[0xc] = auVar8[0xc] ^ auVar2[0xc] ^ auVar3[0xc];
    auVar4[0xd] = auVar8[0xd] ^ auVar2[0xd] ^ auVar3[0xd];
    auVar4[0xe] = auVar8[0xe] ^ auVar2[0xe] ^ auVar3[0xe];
    auVar4[0xf] = auVar8[0xf] ^ auVar2[0xf] ^ auVar3[0xf];
    puVar1 = (undefined8 *)(param_4 + -0x10);
  }
  auVar7 = a64_TBL(ZEXT816(0),auVar4,auVar7);
  *puVar1 = auVar7._0_8_;
  puVar1[1] = auVar7._8_8_;
  return;
}

