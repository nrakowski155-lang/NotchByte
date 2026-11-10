// rea decompile_all
// name: FUN_1002f6790
// address: 0x1002f6790
// body: available
// range: 0x1002f6790-0x1002f679b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6790(undefined8 *param_1,byte *param_2,long param_3,undefined8 param_4,byte *param_5,
                  int param_6)

{
  undefined8 uVar1;
  ulong extraout_x17;
  ulong extraout_x17_00;
  ulong extraout_x17_01;
  ulong extraout_x17_02;
  byte in_b0;
  byte bVar2;
  byte in_register_00005001;
  byte bVar3;
  byte in_register_00005002;
  byte bVar4;
  byte in_register_00005003;
  byte bVar5;
  byte in_register_00005004;
  byte bVar6;
  byte in_register_00005005;
  byte bVar7;
  byte in_register_00005006;
  byte bVar8;
  byte in_register_00005007;
  byte bVar9;
  byte in_register_00005008;
  byte bVar10;
  byte in_register_00005009;
  byte bVar11;
  byte in_register_0000500a;
  byte bVar12;
  byte in_register_0000500b;
  byte bVar13;
  byte in_register_0000500c;
  byte bVar14;
  byte in_register_0000500d;
  byte bVar15;
  byte in_register_0000500e;
  byte bVar16;
  byte in_register_0000500f;
  byte bVar17;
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
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined8 uVar38;
  
  if (param_3 == 0) {
    return;
  }
  if (param_6 != 0) {
    bVar2 = *param_5;
    bVar3 = param_5[1];
    bVar4 = param_5[2];
    bVar5 = param_5[3];
    bVar6 = param_5[4];
    bVar7 = param_5[5];
    bVar8 = param_5[6];
    bVar9 = param_5[7];
    bVar10 = param_5[8];
    bVar11 = param_5[9];
    bVar12 = param_5[10];
    bVar13 = param_5[0xb];
    bVar14 = param_5[0xc];
    bVar15 = param_5[0xd];
    bVar16 = param_5[0xe];
    bVar17 = param_5[0xf];
    FUN_1002f5e60(param_1,param_2,param_4);
    do {
      FUN_1002f5e80();
      *param_2 = bVar2;
      param_2[1] = bVar3;
      param_2[2] = bVar4;
      param_2[3] = bVar5;
      param_2[4] = bVar6;
      param_2[5] = bVar7;
      param_2[6] = bVar8;
      param_2[7] = bVar9;
      param_2[8] = bVar10;
      param_2[9] = bVar11;
      param_2[10] = bVar12;
      param_2[0xb] = bVar13;
      param_2[0xc] = bVar14;
      param_2[0xd] = bVar15;
      param_2[0xe] = bVar16;
      param_2[0xf] = bVar17;
      param_2 = param_2 + 0x10;
    } while (0x10 < extraout_x17);
    *param_5 = bVar2;
    param_5[1] = bVar3;
    param_5[2] = bVar4;
    param_5[3] = bVar5;
    param_5[4] = bVar6;
    param_5[5] = bVar7;
    param_5[6] = bVar8;
    param_5[7] = bVar9;
    param_5[8] = bVar10;
    param_5[9] = bVar11;
    param_5[10] = bVar12;
    param_5[0xb] = bVar13;
    param_5[0xc] = bVar14;
    param_5[0xd] = bVar15;
    param_5[0xe] = bVar16;
    param_5[0xf] = bVar17;
    return;
  }
  uVar18 = *(undefined8 *)param_5;
  uVar20 = *(undefined8 *)(param_5 + 8);
  FUN_1002f60e0(param_1,param_2,param_4);
  if ((extraout_x17_00 & 0x10) != 0) {
    uVar22 = *(undefined1 *)param_1;
    uVar23 = *(undefined1 *)((long)param_1 + 1);
    uVar24 = *(undefined1 *)((long)param_1 + 2);
    uVar25 = *(undefined1 *)((long)param_1 + 3);
    uVar26 = *(undefined1 *)((long)param_1 + 4);
    uVar27 = *(undefined1 *)((long)param_1 + 5);
    uVar28 = *(undefined1 *)((long)param_1 + 6);
    uVar29 = *(undefined1 *)((long)param_1 + 7);
    uVar30 = *(undefined1 *)(param_1 + 1);
    uVar31 = *(undefined1 *)((long)param_1 + 9);
    uVar32 = *(undefined1 *)((long)param_1 + 10);
    uVar33 = *(undefined1 *)((long)param_1 + 0xb);
    uVar34 = *(undefined1 *)((long)param_1 + 0xc);
    uVar35 = *(undefined1 *)((long)param_1 + 0xd);
    uVar36 = *(undefined1 *)((long)param_1 + 0xe);
    uVar37 = *(undefined1 *)((long)param_1 + 0xf);
    param_1 = param_1 + 2;
    FUN_1002f6110();
    in_b0 = in_b0 ^ (byte)uVar18;
    in_register_00005001 = in_register_00005001 ^ (byte)((ulong)uVar18 >> 8);
    in_register_00005002 = in_register_00005002 ^ (byte)((ulong)uVar18 >> 0x10);
    in_register_00005003 = in_register_00005003 ^ (byte)((ulong)uVar18 >> 0x18);
    in_register_00005004 = in_register_00005004 ^ (byte)((ulong)uVar18 >> 0x20);
    in_register_00005005 = in_register_00005005 ^ (byte)((ulong)uVar18 >> 0x28);
    in_register_00005006 = in_register_00005006 ^ (byte)((ulong)uVar18 >> 0x30);
    in_register_00005007 = in_register_00005007 ^ (byte)((ulong)uVar18 >> 0x38);
    in_register_00005008 = in_register_00005008 ^ (byte)uVar20;
    in_register_00005009 = in_register_00005009 ^ (byte)((ulong)uVar20 >> 8);
    in_register_0000500a = in_register_0000500a ^ (byte)((ulong)uVar20 >> 0x10);
    in_register_0000500b = in_register_0000500b ^ (byte)((ulong)uVar20 >> 0x18);
    in_register_0000500c = in_register_0000500c ^ (byte)((ulong)uVar20 >> 0x20);
    in_register_0000500d = in_register_0000500d ^ (byte)((ulong)uVar20 >> 0x28);
    in_register_0000500e = in_register_0000500e ^ (byte)((ulong)uVar20 >> 0x30);
    in_register_0000500f = in_register_0000500f ^ (byte)((ulong)uVar20 >> 0x38);
    uVar21 = CONCAT17(uVar37,CONCAT16(uVar36,CONCAT15(uVar35,CONCAT14(uVar34,CONCAT13(uVar33,
                                                  CONCAT12(uVar32,CONCAT11(uVar31,uVar30)))))));
    uVar19 = CONCAT17(uVar29,CONCAT16(uVar28,CONCAT15(uVar27,CONCAT14(uVar26,CONCAT13(uVar25,
                                                  CONCAT12(uVar24,CONCAT11(uVar23,uVar22)))))));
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
    uVar18 = uVar19;
    uVar20 = uVar21;
    if (extraout_x17_01 < 0x11) goto LAB_1002f6860;
  }
  do {
    uVar1 = *param_1;
    uVar38 = param_1[1];
    uVar19 = param_1[2];
    uVar21 = param_1[3];
    param_1 = param_1 + 4;
    FUN_1002f6230();
    in_b0 = in_b0 ^ (byte)uVar18;
    in_register_00005001 = in_register_00005001 ^ (byte)((ulong)uVar18 >> 8);
    in_register_00005002 = in_register_00005002 ^ (byte)((ulong)uVar18 >> 0x10);
    in_register_00005003 = in_register_00005003 ^ (byte)((ulong)uVar18 >> 0x18);
    in_register_00005004 = in_register_00005004 ^ (byte)((ulong)uVar18 >> 0x20);
    in_register_00005005 = in_register_00005005 ^ (byte)((ulong)uVar18 >> 0x28);
    in_register_00005006 = in_register_00005006 ^ (byte)((ulong)uVar18 >> 0x30);
    in_register_00005007 = in_register_00005007 ^ (byte)((ulong)uVar18 >> 0x38);
    in_register_00005008 = in_register_00005008 ^ (byte)uVar20;
    in_register_00005009 = in_register_00005009 ^ (byte)((ulong)uVar20 >> 8);
    in_register_0000500a = in_register_0000500a ^ (byte)((ulong)uVar20 >> 0x10);
    in_register_0000500b = in_register_0000500b ^ (byte)((ulong)uVar20 >> 0x18);
    in_register_0000500c = in_register_0000500c ^ (byte)((ulong)uVar20 >> 0x20);
    in_register_0000500d = in_register_0000500d ^ (byte)((ulong)uVar20 >> 0x28);
    in_register_0000500e = in_register_0000500e ^ (byte)((ulong)uVar20 >> 0x30);
    in_register_0000500f = in_register_0000500f ^ (byte)((ulong)uVar20 >> 0x38);
    in_b1 = in_b1 ^ (byte)uVar1;
    in_register_00005021 = in_register_00005021 ^ (byte)((ulong)uVar1 >> 8);
    in_register_00005022 = in_register_00005022 ^ (byte)((ulong)uVar1 >> 0x10);
    in_register_00005023 = in_register_00005023 ^ (byte)((ulong)uVar1 >> 0x18);
    in_register_00005024 = in_register_00005024 ^ (byte)((ulong)uVar1 >> 0x20);
    in_register_00005025 = in_register_00005025 ^ (byte)((ulong)uVar1 >> 0x28);
    in_register_00005026 = in_register_00005026 ^ (byte)((ulong)uVar1 >> 0x30);
    in_register_00005027 = in_register_00005027 ^ (byte)((ulong)uVar1 >> 0x38);
    in_register_00005028 = in_register_00005028 ^ (byte)uVar38;
    in_register_00005029 = in_register_00005029 ^ (byte)((ulong)uVar38 >> 8);
    in_register_0000502a = in_register_0000502a ^ (byte)((ulong)uVar38 >> 0x10);
    in_register_0000502b = in_register_0000502b ^ (byte)((ulong)uVar38 >> 0x18);
    in_register_0000502c = in_register_0000502c ^ (byte)((ulong)uVar38 >> 0x20);
    in_register_0000502d = in_register_0000502d ^ (byte)((ulong)uVar38 >> 0x28);
    in_register_0000502e = in_register_0000502e ^ (byte)((ulong)uVar38 >> 0x30);
    in_register_0000502f = in_register_0000502f ^ (byte)((ulong)uVar38 >> 0x38);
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
    uVar18 = uVar19;
    uVar20 = uVar21;
  } while (0x20 < extraout_x17_02);
LAB_1002f6860:
  *param_5 = (byte)uVar19;
  param_5[1] = (byte)((ulong)uVar19 >> 8);
  param_5[2] = (byte)((ulong)uVar19 >> 0x10);
  param_5[3] = (byte)((ulong)uVar19 >> 0x18);
  param_5[4] = (byte)((ulong)uVar19 >> 0x20);
  param_5[5] = (byte)((ulong)uVar19 >> 0x28);
  param_5[6] = (byte)((ulong)uVar19 >> 0x30);
  param_5[7] = (byte)((ulong)uVar19 >> 0x38);
  param_5[8] = (byte)uVar21;
  param_5[9] = (byte)((ulong)uVar21 >> 8);
  param_5[10] = (byte)((ulong)uVar21 >> 0x10);
  param_5[0xb] = (byte)((ulong)uVar21 >> 0x18);
  param_5[0xc] = (byte)((ulong)uVar21 >> 0x20);
  param_5[0xd] = (byte)((ulong)uVar21 >> 0x28);
  param_5[0xe] = (byte)((ulong)uVar21 >> 0x30);
  param_5[0xf] = (byte)((ulong)uVar21 >> 0x38);
  return;
}

