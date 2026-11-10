// rea decompile_all
// name: FUN_1002f67f0
// address: 0x1002f67f0
// body: available
// range: 0x1002f67f0-0x1002f687b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f67f0(undefined8 *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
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
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined8 uVar22;
  
  uVar2 = *param_5;
  uVar4 = param_5[1];
  FUN_1002f60e0(param_1,param_2,param_4);
  if ((extraout_x17 & 0x10) != 0) {
    uVar6 = *(undefined1 *)param_1;
    uVar7 = *(undefined1 *)((long)param_1 + 1);
    uVar8 = *(undefined1 *)((long)param_1 + 2);
    uVar9 = *(undefined1 *)((long)param_1 + 3);
    uVar10 = *(undefined1 *)((long)param_1 + 4);
    uVar11 = *(undefined1 *)((long)param_1 + 5);
    uVar12 = *(undefined1 *)((long)param_1 + 6);
    uVar13 = *(undefined1 *)((long)param_1 + 7);
    uVar14 = *(undefined1 *)(param_1 + 1);
    uVar15 = *(undefined1 *)((long)param_1 + 9);
    uVar16 = *(undefined1 *)((long)param_1 + 10);
    uVar17 = *(undefined1 *)((long)param_1 + 0xb);
    uVar18 = *(undefined1 *)((long)param_1 + 0xc);
    uVar19 = *(undefined1 *)((long)param_1 + 0xd);
    uVar20 = *(undefined1 *)((long)param_1 + 0xe);
    uVar21 = *(undefined1 *)((long)param_1 + 0xf);
    param_1 = param_1 + 2;
    FUN_1002f6110();
    in_b0 = in_b0 ^ (byte)uVar2;
    in_register_00005001 = in_register_00005001 ^ (byte)((ulong)uVar2 >> 8);
    in_register_00005002 = in_register_00005002 ^ (byte)((ulong)uVar2 >> 0x10);
    in_register_00005003 = in_register_00005003 ^ (byte)((ulong)uVar2 >> 0x18);
    in_register_00005004 = in_register_00005004 ^ (byte)((ulong)uVar2 >> 0x20);
    in_register_00005005 = in_register_00005005 ^ (byte)((ulong)uVar2 >> 0x28);
    in_register_00005006 = in_register_00005006 ^ (byte)((ulong)uVar2 >> 0x30);
    in_register_00005007 = in_register_00005007 ^ (byte)((ulong)uVar2 >> 0x38);
    in_register_00005008 = in_register_00005008 ^ (byte)uVar4;
    in_register_00005009 = in_register_00005009 ^ (byte)((ulong)uVar4 >> 8);
    in_register_0000500a = in_register_0000500a ^ (byte)((ulong)uVar4 >> 0x10);
    in_register_0000500b = in_register_0000500b ^ (byte)((ulong)uVar4 >> 0x18);
    in_register_0000500c = in_register_0000500c ^ (byte)((ulong)uVar4 >> 0x20);
    in_register_0000500d = in_register_0000500d ^ (byte)((ulong)uVar4 >> 0x28);
    in_register_0000500e = in_register_0000500e ^ (byte)((ulong)uVar4 >> 0x30);
    in_register_0000500f = in_register_0000500f ^ (byte)((ulong)uVar4 >> 0x38);
    uVar5 = CONCAT17(uVar21,CONCAT16(uVar20,CONCAT15(uVar19,CONCAT14(uVar18,CONCAT13(uVar17,CONCAT12
                                                  (uVar16,CONCAT11(uVar15,uVar14)))))));
    uVar3 = CONCAT17(uVar13,CONCAT16(uVar12,CONCAT15(uVar11,CONCAT14(uVar10,CONCAT13(uVar9,CONCAT12(
                                                  uVar8,CONCAT11(uVar7,uVar6)))))));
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
    uVar2 = uVar3;
    uVar4 = uVar5;
    if (extraout_x17_00 < 0x11) goto LAB_1002f6860;
  }
  do {
    uVar1 = *param_1;
    uVar22 = param_1[1];
    uVar3 = param_1[2];
    uVar5 = param_1[3];
    param_1 = param_1 + 4;
    FUN_1002f6230();
    in_b0 = in_b0 ^ (byte)uVar2;
    in_register_00005001 = in_register_00005001 ^ (byte)((ulong)uVar2 >> 8);
    in_register_00005002 = in_register_00005002 ^ (byte)((ulong)uVar2 >> 0x10);
    in_register_00005003 = in_register_00005003 ^ (byte)((ulong)uVar2 >> 0x18);
    in_register_00005004 = in_register_00005004 ^ (byte)((ulong)uVar2 >> 0x20);
    in_register_00005005 = in_register_00005005 ^ (byte)((ulong)uVar2 >> 0x28);
    in_register_00005006 = in_register_00005006 ^ (byte)((ulong)uVar2 >> 0x30);
    in_register_00005007 = in_register_00005007 ^ (byte)((ulong)uVar2 >> 0x38);
    in_register_00005008 = in_register_00005008 ^ (byte)uVar4;
    in_register_00005009 = in_register_00005009 ^ (byte)((ulong)uVar4 >> 8);
    in_register_0000500a = in_register_0000500a ^ (byte)((ulong)uVar4 >> 0x10);
    in_register_0000500b = in_register_0000500b ^ (byte)((ulong)uVar4 >> 0x18);
    in_register_0000500c = in_register_0000500c ^ (byte)((ulong)uVar4 >> 0x20);
    in_register_0000500d = in_register_0000500d ^ (byte)((ulong)uVar4 >> 0x28);
    in_register_0000500e = in_register_0000500e ^ (byte)((ulong)uVar4 >> 0x30);
    in_register_0000500f = in_register_0000500f ^ (byte)((ulong)uVar4 >> 0x38);
    in_b1 = in_b1 ^ (byte)uVar1;
    in_register_00005021 = in_register_00005021 ^ (byte)((ulong)uVar1 >> 8);
    in_register_00005022 = in_register_00005022 ^ (byte)((ulong)uVar1 >> 0x10);
    in_register_00005023 = in_register_00005023 ^ (byte)((ulong)uVar1 >> 0x18);
    in_register_00005024 = in_register_00005024 ^ (byte)((ulong)uVar1 >> 0x20);
    in_register_00005025 = in_register_00005025 ^ (byte)((ulong)uVar1 >> 0x28);
    in_register_00005026 = in_register_00005026 ^ (byte)((ulong)uVar1 >> 0x30);
    in_register_00005027 = in_register_00005027 ^ (byte)((ulong)uVar1 >> 0x38);
    in_register_00005028 = in_register_00005028 ^ (byte)uVar22;
    in_register_00005029 = in_register_00005029 ^ (byte)((ulong)uVar22 >> 8);
    in_register_0000502a = in_register_0000502a ^ (byte)((ulong)uVar22 >> 0x10);
    in_register_0000502b = in_register_0000502b ^ (byte)((ulong)uVar22 >> 0x18);
    in_register_0000502c = in_register_0000502c ^ (byte)((ulong)uVar22 >> 0x20);
    in_register_0000502d = in_register_0000502d ^ (byte)((ulong)uVar22 >> 0x28);
    in_register_0000502e = in_register_0000502e ^ (byte)((ulong)uVar22 >> 0x30);
    in_register_0000502f = in_register_0000502f ^ (byte)((ulong)uVar22 >> 0x38);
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
    uVar2 = uVar3;
    uVar4 = uVar5;
  } while (0x20 < extraout_x17_01);
LAB_1002f6860:
  *(char *)param_5 = (char)uVar3;
  *(char *)((long)param_5 + 1) = (char)((ulong)uVar3 >> 8);
  *(char *)((long)param_5 + 2) = (char)((ulong)uVar3 >> 0x10);
  *(char *)((long)param_5 + 3) = (char)((ulong)uVar3 >> 0x18);
  *(char *)((long)param_5 + 4) = (char)((ulong)uVar3 >> 0x20);
  *(char *)((long)param_5 + 5) = (char)((ulong)uVar3 >> 0x28);
  *(char *)((long)param_5 + 6) = (char)((ulong)uVar3 >> 0x30);
  *(char *)((long)param_5 + 7) = (char)((ulong)uVar3 >> 0x38);
  *(char *)(param_5 + 1) = (char)uVar5;
  *(char *)((long)param_5 + 9) = (char)((ulong)uVar5 >> 8);
  *(char *)((long)param_5 + 10) = (char)((ulong)uVar5 >> 0x10);
  *(char *)((long)param_5 + 0xb) = (char)((ulong)uVar5 >> 0x18);
  *(char *)((long)param_5 + 0xc) = (char)((ulong)uVar5 >> 0x20);
  *(char *)((long)param_5 + 0xd) = (char)((ulong)uVar5 >> 0x28);
  *(char *)((long)param_5 + 0xe) = (char)((ulong)uVar5 >> 0x30);
  *(char *)((long)param_5 + 0xf) = (char)((ulong)uVar5 >> 0x38);
  return;
}

