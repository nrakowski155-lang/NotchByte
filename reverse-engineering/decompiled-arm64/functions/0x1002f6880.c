// rea decompile_all
// name: FUN_1002f6880
// address: 0x1002f6880
// body: available
// range: 0x1002f6880-0x1002f693f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6880(byte *param_1,byte *param_2,long param_3,undefined8 param_4)

{
  ulong extraout_x17;
  ulong extraout_x17_00;
  ulong extraout_x17_01;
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
  byte in_b1;
  byte in_register_00005021;
  byte in_register_00005022;
  byte in_register_00005023;
  byte in_register_00005024;
  byte in_register_00005025;
  byte in_register_00005026;
  byte in_register_00005027;
  byte in_register_00005028;
  byte in_register_00005029;
  byte in_register_0000502a;
  byte in_register_0000502b;
  byte in_register_0000502c;
  byte in_register_0000502d;
  byte in_register_0000502e;
  byte in_register_0000502f;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  
  if (param_3 != 0) {
    FUN_1002f5e60(param_1,param_2,param_4);
    if ((extraout_x17 & 1) != 0) {
      bVar1 = *param_1;
      bVar2 = param_1[1];
      bVar3 = param_1[2];
      bVar4 = param_1[3];
      bVar5 = param_1[4];
      bVar6 = param_1[5];
      bVar7 = param_1[6];
      bVar8 = param_1[7];
      bVar9 = param_1[8];
      bVar10 = param_1[9];
      bVar11 = param_1[10];
      bVar12 = param_1[0xb];
      bVar13 = param_1[0xc];
      bVar14 = param_1[0xd];
      bVar15 = param_1[0xe];
      bVar16 = param_1[0xf];
      param_1 = param_1 + 0x10;
      FUN_1002f5e80();
      in_b0 = in_b0 ^ bVar1;
      in_register_00005001 = in_register_00005001 ^ bVar2;
      in_register_00005002 = in_register_00005002 ^ bVar3;
      in_register_00005003 = in_register_00005003 ^ bVar4;
      in_register_00005004 = in_register_00005004 ^ bVar5;
      in_register_00005005 = in_register_00005005 ^ bVar6;
      in_register_00005006 = in_register_00005006 ^ bVar7;
      in_register_00005007 = in_register_00005007 ^ bVar8;
      in_register_00005008 = in_register_00005008 ^ bVar9;
      in_register_00005009 = in_register_00005009 ^ bVar10;
      in_register_0000500a = in_register_0000500a ^ bVar11;
      in_register_0000500b = in_register_0000500b ^ bVar12;
      in_register_0000500c = in_register_0000500c ^ bVar13;
      in_register_0000500d = in_register_0000500d ^ bVar14;
      in_register_0000500e = in_register_0000500e ^ bVar15;
      in_register_0000500f = in_register_0000500f ^ bVar16;
      *param_2 = in_b0;
      param_2[1] = in_register_00005001;
      param_2[2] = in_register_00005002;
      param_2[3] = in_register_00005003;
      param_2[4] = in_register_00005004;
      param_2[5] = in_register_00005005;
      param_2[6] = in_register_00005006;
      param_2[7] = in_register_00005007;
      param_2[8] = in_register_00005008;
      param_2[9] = in_register_00005009;
      param_2[10] = in_register_0000500a;
      param_2[0xb] = in_register_0000500b;
      param_2[0xc] = in_register_0000500c;
      param_2[0xd] = in_register_0000500d;
      param_2[0xe] = in_register_0000500e;
      param_2[0xf] = in_register_0000500f;
      param_2 = param_2 + 0x10;
      if (extraout_x17_00 < 2) {
        return;
      }
    }
    do {
      bVar1 = *param_1;
      bVar2 = param_1[1];
      bVar3 = param_1[2];
      bVar4 = param_1[3];
      bVar5 = param_1[4];
      bVar6 = param_1[5];
      bVar7 = param_1[6];
      bVar8 = param_1[7];
      bVar9 = param_1[8];
      bVar10 = param_1[9];
      bVar11 = param_1[10];
      bVar12 = param_1[0xb];
      bVar13 = param_1[0xc];
      bVar14 = param_1[0xd];
      bVar15 = param_1[0xe];
      bVar16 = param_1[0xf];
      bVar17 = param_1[0x10];
      bVar18 = param_1[0x11];
      bVar19 = param_1[0x12];
      bVar20 = param_1[0x13];
      bVar21 = param_1[0x14];
      bVar22 = param_1[0x15];
      bVar23 = param_1[0x16];
      bVar24 = param_1[0x17];
      bVar25 = param_1[0x18];
      bVar26 = param_1[0x19];
      bVar27 = param_1[0x1a];
      bVar28 = param_1[0x1b];
      bVar29 = param_1[0x1c];
      bVar30 = param_1[0x1d];
      bVar31 = param_1[0x1e];
      bVar32 = param_1[0x1f];
      param_1 = param_1 + 0x20;
      FUN_1002f5f70();
      in_b0 = in_b0 ^ bVar1;
      in_register_00005001 = in_register_00005001 ^ bVar2;
      in_register_00005002 = in_register_00005002 ^ bVar3;
      in_register_00005003 = in_register_00005003 ^ bVar4;
      in_register_00005004 = in_register_00005004 ^ bVar5;
      in_register_00005005 = in_register_00005005 ^ bVar6;
      in_register_00005006 = in_register_00005006 ^ bVar7;
      in_register_00005007 = in_register_00005007 ^ bVar8;
      in_register_00005008 = in_register_00005008 ^ bVar9;
      in_register_00005009 = in_register_00005009 ^ bVar10;
      in_register_0000500a = in_register_0000500a ^ bVar11;
      in_register_0000500b = in_register_0000500b ^ bVar12;
      in_register_0000500c = in_register_0000500c ^ bVar13;
      in_register_0000500d = in_register_0000500d ^ bVar14;
      in_register_0000500e = in_register_0000500e ^ bVar15;
      in_register_0000500f = in_register_0000500f ^ bVar16;
      in_b1 = in_b1 ^ bVar17;
      in_register_00005021 = in_register_00005021 ^ bVar18;
      in_register_00005022 = in_register_00005022 ^ bVar19;
      in_register_00005023 = in_register_00005023 ^ bVar20;
      in_register_00005024 = in_register_00005024 ^ bVar21;
      in_register_00005025 = in_register_00005025 ^ bVar22;
      in_register_00005026 = in_register_00005026 ^ bVar23;
      in_register_00005027 = in_register_00005027 ^ bVar24;
      in_register_00005028 = in_register_00005028 ^ bVar25;
      in_register_00005029 = in_register_00005029 ^ bVar26;
      in_register_0000502a = in_register_0000502a ^ bVar27;
      in_register_0000502b = in_register_0000502b ^ bVar28;
      in_register_0000502c = in_register_0000502c ^ bVar29;
      in_register_0000502d = in_register_0000502d ^ bVar30;
      in_register_0000502e = in_register_0000502e ^ bVar31;
      in_register_0000502f = in_register_0000502f ^ bVar32;
      *param_2 = in_b0;
      param_2[1] = in_register_00005001;
      param_2[2] = in_register_00005002;
      param_2[3] = in_register_00005003;
      param_2[4] = in_register_00005004;
      param_2[5] = in_register_00005005;
      param_2[6] = in_register_00005006;
      param_2[7] = in_register_00005007;
      param_2[8] = in_register_00005008;
      param_2[9] = in_register_00005009;
      param_2[10] = in_register_0000500a;
      param_2[0xb] = in_register_0000500b;
      param_2[0xc] = in_register_0000500c;
      param_2[0xd] = in_register_0000500d;
      param_2[0xe] = in_register_0000500e;
      param_2[0xf] = in_register_0000500f;
      param_2[0x10] = in_b1;
      param_2[0x11] = in_register_00005021;
      param_2[0x12] = in_register_00005022;
      param_2[0x13] = in_register_00005023;
      param_2[0x14] = in_register_00005024;
      param_2[0x15] = in_register_00005025;
      param_2[0x16] = in_register_00005026;
      param_2[0x17] = in_register_00005027;
      param_2[0x18] = in_register_00005028;
      param_2[0x19] = in_register_00005029;
      param_2[0x1a] = in_register_0000502a;
      param_2[0x1b] = in_register_0000502b;
      param_2[0x1c] = in_register_0000502c;
      param_2[0x1d] = in_register_0000502d;
      param_2[0x1e] = in_register_0000502e;
      param_2[0x1f] = in_register_0000502f;
      param_2 = param_2 + 0x20;
    } while (2 < extraout_x17_01);
  }
  return;
}

