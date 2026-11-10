// rea decompile_all
// name: FUN_10050b4b8
// address: 0x10050b4b8
// body: available
// range: 0x10050b4b8-0x10050d223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10050b4b8(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  NSComparisonResult NVar5;
  long lVar6;
  Date DVar7;
  Date DVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar9;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long extraout_x12_10;
  long extraout_x12_11;
  long extraout_x12_12;
  long extraout_x12_13;
  long extraout_x12_14;
  long extraout_x12_15;
  long extraout_x12_16;
  long extraout_x12_17;
  long extraout_x12_18;
  long extraout_x12_19;
  long extraout_x12_20;
  long extraout_x12_21;
  long extraout_x12_22;
  long extraout_x12_23;
  long extraout_x12_24;
  long extraout_x12_25;
  long extraout_x12_26;
  long extraout_x12_27;
  long extraout_x12_28;
  long extraout_x12_29;
  long extraout_x12_30;
  long extraout_x12_31;
  long extraout_x12_32;
  long extraout_x12_33;
  long extraout_x12_34;
  long extraout_x12_35;
  long extraout_x12_36;
  long extraout_x12_37;
  long extraout_x12_38;
  long extraout_x12_39;
  long extraout_x12_40;
  long extraout_x12_41;
  long extraout_x12_42;
  long extraout_x12_43;
  long extraout_x12_44;
  long extraout_x12_45;
  long extraout_x12_46;
  long extraout_x12_47;
  long extraout_x12_48;
  long extraout_x12_49;
  undefined8 uVar10;
  long lVar11;
  Date DVar12;
  long lVar13;
  undefined *puVar14;
  code *pcVar15;
  Date DVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  code *local_250;
  code *local_248;
  code *local_240;
  Date local_238;
  long local_230;
  long local_228;
  Date local_220;
  undefined *local_218;
  Date local_210;
  long local_208;
  Date local_200;
  Date local_1f8;
  long local_1f0;
  undefined *local_1e8;
  undefined *local_1e0;
  long local_1d8;
  Date local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  undefined *local_1b0;
  Date local_1a8;
  long local_1a0;
  long local_198;
  Date local_190;
  long local_188;
  long local_180;
  undefined *local_178;
  long local_170;
  Date local_168;
  long local_160;
  Date local_158;
  Date local_150;
  long local_148;
  long local_140;
  long local_138;
  Date local_130;
  long local_128;
  Date local_120;
  long local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  Date local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  Date local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  
  lVar2 = 0;
  FUN_1004c74cc();
  local_90 = *(long *)(lVar2 + -8);
  local_98 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar2 = (long)&local_250 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10077ba48;
  local_208 = lVar2;
  FUN_1001be828();
  local_178 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar2 = lVar2 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10077a800;
  local_138 = lVar2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  puVar9 = (undefined *)(lVar2 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_200.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12;
  local_1c0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_00);
  local_210.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_01;
  local_1c8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_02);
  local_1e8 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_03;
  local_1a0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_04);
  local_220.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_05;
  local_1f0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_06);
  local_1d0.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_07;
  local_188 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_08);
  local_218 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_09;
  local_1d8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = (undefined *)(lVar2 - extraout_x12_10);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar14 - extraout_x12_11;
  local_170 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_12);
  local_1f8.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_13;
  local_1b8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_14);
  local_1a8.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_15;
  local_148 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_16);
  local_1e0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_17;
  local_198 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12_18;
  local_118 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12_19;
  local_180 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12_20;
  local_140 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = lVar2 - extraout_x12_21;
  local_a0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_22);
  local_1b0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_23;
  local_160 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_24);
  local_168.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_25;
  local_108 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_26);
  local_190.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_27;
  local_128 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_28);
  local_130.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_29;
  local_e8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_30);
  local_158.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_31;
  local_100 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_32);
  local_110 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_33;
  local_d0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_34);
  local_120.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_35;
  local_d8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_36);
  local_f0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_37;
  local_c8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_38);
  local_150.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_39;
  local_f8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_40);
  local_e0.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_41;
  local_c0 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_42);
  local_b8 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_43;
  local_a8 = lVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = (undefined *)(lVar2 - extraout_x12_44);
  local_b0.unknown = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar2 = (long)puVar9 - extraout_x12_45;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = (undefined *)(lVar2 - extraout_x12_46);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)DVar12.unknown - extraout_x12_47;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar16.unknown = (undefined *)(lVar13 - extraout_x12_48);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = (long)DVar16.unknown - extraout_x12_49;
  uVar3 = param_2;
  FUN_10050acfc(param_2,param_3);
  if ((uVar3 & 1) == 0) {
    return 0xd;
  }
  uVar3 = *(ulong *)(param_1 + 0x18);
  uVar10 = *(undefined8 *)(param_1 + 0x20);
  lVar11 = param_1;
  local_228 = param_3;
  FUN_10003655c(param_1,uVar3);
  FUN_10050acfc(uVar3,uVar10,lVar11);
  lVar11 = local_228;
  if ((uVar3 & 1) == 0) {
    return 0xd;
  }
  local_248 = *(code **)(local_228 + 8);
  local_238.unknown = puVar14;
  local_230 = param_1;
  (*local_248)(lVar17,param_2,local_228);
  lVar1 = local_98;
  pcVar15 = *(code **)(local_90 + 0x30);
  lVar4 = lVar17;
  (*pcVar15)(lVar17,1,local_98);
  if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d164);
    (*pcVar15)();
  }
  local_250 = *(code **)(lVar11 + 0x20);
  (*local_250)(DVar16.unknown,param_2,lVar11);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar16.unknown;
  local_240 = pcVar15;
  (*pcVar15)(DVar16.unknown,1,lVar1);
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d168);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar16,DVar7);
  FUN_1004ad198(DVar16.unknown);
  FUN_1004ad198(lVar17);
  lVar17 = local_230;
  DVar16.unknown = local_238.unknown;
  if (NVar5.unknown != (undefined *)0xffffffffffffffff) {
    return 0xd;
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar11 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  (**(code **)(lVar11 + 8))(lVar13,uVar10,lVar11);
  pcVar15 = local_240;
  lVar11 = lVar13;
  (*local_240)(lVar13,1,lVar1);
  if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d16c);
    (*pcVar15)();
  }
  uVar10 = *(undefined8 *)(lVar17 + 0x18);
  lVar11 = *(long *)(lVar17 + 0x20);
  FUN_10003655c(lVar17,uVar10);
  (**(code **)(lVar11 + 0x20))(DVar12.unknown,uVar10,lVar11);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d170);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar7);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar13);
  lVar13 = local_a0;
  if (NVar5.unknown != (undefined *)0xffffffffffffffff) {
    return 0xd;
  }
  uVar10 = *(undefined8 *)(lVar17 + 0x18);
  lVar11 = *(long *)(lVar17 + 0x20);
  FUN_10003655c(lVar17,uVar10);
  (**(code **)(lVar11 + 8))(lVar2,uVar10,lVar11);
  lVar11 = lVar2;
  (*pcVar15)(lVar2,1,lVar1);
  DVar12.unknown = local_b0.unknown;
  if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d174);
    (*pcVar15)();
  }
  (*local_248)(local_b0.unknown,param_2,local_228);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d178);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar7);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    return 0;
  }
  uVar10 = *(undefined8 *)(lVar17 + 0x18);
  lVar2 = *(long *)(lVar17 + 0x20);
  FUN_10003655c(lVar17,uVar10);
  lVar11 = local_a8;
  (**(code **)(lVar2 + 0x20))(local_a8,uVar10,lVar2);
  (*pcVar15)(lVar11,1,lVar1);
  puVar9 = local_b8;
  if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d17c);
    (*pcVar15)();
  }
  (*local_248)(local_b8,param_2,local_228);
  DVar12.unknown = puVar9;
  (*pcVar15)(puVar9,1,lVar1);
  lVar2 = local_a8;
  if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d180);
    (*pcVar15)();
  }
  dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  FUN_1004ad198(puVar9);
  FUN_1004ad198(lVar2);
  if (dVar18 == dVar19) {
    return 1;
  }
  uVar10 = *(undefined8 *)(lVar17 + 0x18);
  lVar11 = *(long *)(lVar17 + 0x20);
  FUN_10003655c(lVar17,uVar10);
  lVar2 = local_c0;
  pcVar15 = local_240;
  (**(code **)(lVar11 + 8))(local_c0,uVar10,lVar11);
  (*pcVar15)(lVar2,1,lVar1);
  DVar12.unknown = local_e0.unknown;
  if ((int)lVar2 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d184);
    (*pcVar15)();
  }
  (*local_248)(local_e0.unknown,param_2,local_228);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  lVar2 = local_c0;
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d188);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar7);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar17 = local_f8;
    (**(code **)(lVar2 + 0x20))(local_f8,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar17,1,lVar1);
    DVar12.unknown = local_150.unknown;
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1ac);
      (*pcVar15)();
    }
    (*local_250)(local_150.unknown,param_2,local_228);
    DVar7.unknown = (undefined *)0x1;
    DVar8.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_f8;
    if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1b0);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar7);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
      return 2;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar17 = local_c8;
  (**(code **)(lVar2 + 8))(local_c8,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar17,1,lVar1);
  puVar9 = local_f0;
  if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d18c);
    (*pcVar15)();
  }
  (*local_248)(local_f0,param_2,local_228);
  DVar12.unknown = puVar9;
  (*pcVar15)(puVar9,1,lVar1);
  lVar2 = local_c8;
  if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d190);
    (*pcVar15)();
  }
  dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  FUN_1004ad198(puVar9);
  FUN_1004ad198(lVar2);
  if (dVar18 == dVar19) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar17 = local_d8;
    (**(code **)(lVar2 + 0x20))(local_d8,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar17,1,lVar1);
    DVar12.unknown = local_120.unknown;
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d19c);
      (*pcVar15)();
    }
    (*local_250)(local_120.unknown,param_2,local_228);
    DVar7.unknown = (undefined *)0x1;
    DVar8.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_d8;
    if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1a0);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar7);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0x1) {
      return 3;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar17 = local_d0;
  (**(code **)(lVar2 + 8))(local_d0,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar17,1,lVar1);
  puVar9 = local_110;
  if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d194);
    (*pcVar15)();
  }
  (*local_248)(local_110,param_2,local_228);
  DVar12.unknown = puVar9;
  (*pcVar15)(puVar9,1,lVar1);
  lVar2 = local_d0;
  if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d198);
    (*pcVar15)();
  }
  dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  FUN_1004ad198(puVar9);
  FUN_1004ad198(lVar2);
  if (dVar18 == dVar19) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar17 = local_100;
    (**(code **)(lVar2 + 0x20))(local_100,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar17,1,lVar1);
    DVar12.unknown = local_158.unknown;
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1b4);
      (*pcVar15)();
    }
    (*local_250)(local_158.unknown,param_2,local_228);
    DVar7.unknown = (undefined *)0x1;
    DVar8.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_100;
    if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1b8);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar7);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
      return 4;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar17 = local_e8;
  (**(code **)(lVar2 + 8))(local_e8,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar17,1,lVar1);
  DVar12.unknown = local_130.unknown;
  if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1a4);
    (*pcVar15)();
  }
  (*local_248)(local_130.unknown,param_2,local_228);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  lVar2 = local_e8;
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1a8);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar7);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown == (undefined *)0x1) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar17 = local_128;
    (**(code **)(lVar2 + 0x20))(local_128,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar17,1,lVar1);
    DVar12.unknown = local_190.unknown;
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1c8);
      (*pcVar15)();
    }
    (*local_250)(local_190.unknown,param_2,local_228);
    DVar7.unknown = (undefined *)0x1;
    DVar8.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_128;
    if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1cc);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar7);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
      return 5;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar17 = local_108;
  (**(code **)(lVar2 + 8))(local_108,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar17,1,lVar1);
  DVar12.unknown = local_168.unknown;
  if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1bc);
    (*pcVar15)();
  }
  (*local_248)(local_168.unknown,param_2,local_228);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  lVar17 = local_108;
  lVar2 = local_118;
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1c0);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar7);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar17);
  if (NVar5.unknown == (undefined *)0x1) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar17 = local_160;
    (**(code **)(lVar2 + 0x20))(local_160,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar17,1,lVar1);
    puVar9 = local_1b0;
    if ((int)lVar17 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1d8);
      (*pcVar15)();
    }
    (*local_250)(local_1b0,param_2,local_228);
    DVar12.unknown = puVar9;
    (*pcVar15)(puVar9,1,lVar1);
    lVar2 = local_160;
    if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1dc);
      (*pcVar15)();
    }
    dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
    dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
    FUN_1004ad198(puVar9);
    FUN_1004ad198(lVar2);
    lVar2 = local_118;
    if (dVar18 == dVar19) {
      return 6;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar17 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  (**(code **)(lVar17 + 8))(lVar13,uVar10,lVar17);
  lVar17 = local_180;
  (*local_248)(local_180,param_2,local_228);
  pcVar15 = local_240;
  lVar4 = lVar17;
  (*local_240)(lVar17,1,lVar1);
  lVar11 = local_140;
  if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1c4);
    (*pcVar15)();
  }
  FUN_1004b3e30(lVar17,local_140);
  (**(code **)(local_90 + 0x38))(lVar11,0,1,lVar1);
  lVar4 = local_138;
  lVar17 = (long)*(int *)(local_178 + 0x30);
  FUN_1004ba3c0(lVar13,local_138);
  FUN_1004ba3c0(lVar11,lVar4 + lVar17);
  lVar6 = lVar4;
  (*pcVar15)(lVar4,1,lVar1);
  if ((int)lVar6 == 1) {
    FUN_10024dacc(lVar11,&DAT_10077a800);
    lVar11 = local_138;
    FUN_10024dacc(lVar13,&DAT_10077a800);
    lVar17 = lVar11 + lVar17;
    (*pcVar15)(lVar17,1,lVar1);
    if ((int)lVar17 != 1) {
LAB_10050c8f8:
      FUN_10024dacc(lVar11,&DAT_10077ba48);
      goto LAB_10050ca70;
    }
    FUN_10024dacc(lVar11,&DAT_10077a800);
  }
  else {
    FUN_1004ba3c0(lVar4,lVar2);
    lVar11 = lVar4 + lVar17;
    (*pcVar15)(lVar11,1,lVar1);
    lVar6 = local_208;
    if ((int)lVar11 == 1) {
      FUN_10024dacc(local_140,&DAT_10077a800);
      lVar11 = local_138;
      FUN_10024dacc(lVar13,&DAT_10077a800);
      FUN_1004ad198(lVar2);
      goto LAB_10050c8f8;
    }
    DVar12.unknown = (undefined *)(lVar4 + lVar17);
    FUN_1004b3e30(DVar12.unknown,local_208);
    dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
    dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
    FUN_1004ad198(lVar6);
    FUN_10024dacc(local_140,&DAT_10077a800);
    FUN_10024dacc(lVar13,&DAT_10077a800);
    FUN_1004ad198(lVar2);
    FUN_10024dacc(lVar4,&DAT_10077a800);
    if (dVar18 != dVar19) goto LAB_10050ca70;
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar13 = local_198;
  (**(code **)(lVar2 + 0x20))(local_198,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar13,1,lVar1);
  puVar9 = local_1e0;
  if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1f0);
    (*pcVar15)();
  }
  (*local_250)(local_1e0,param_2,local_228);
  DVar12.unknown = puVar9;
  (*pcVar15)(puVar9,1,lVar1);
  lVar2 = local_198;
  if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1f4);
    (*pcVar15)();
  }
  dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  FUN_1004ad198(puVar9);
  FUN_1004ad198(lVar2);
  if (dVar18 == dVar19) {
    return 7;
  }
LAB_10050ca70:
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar13 = local_148;
  (**(code **)(lVar2 + 8))(local_148,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar13,1,lVar1);
  DVar12.unknown = local_1a8.unknown;
  if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1d0);
    (*pcVar15)();
  }
  (*local_248)(local_1a8.unknown,param_2,local_228);
  DVar7.unknown = (undefined *)0x1;
  DVar8.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  lVar2 = local_148;
  if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1d4);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar7);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar13 = local_1b8;
    (**(code **)(lVar2 + 0x20))(local_1b8,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar13,1,lVar1);
    DVar12.unknown = local_1f8.unknown;
    if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d200);
      (*pcVar15)();
    }
    (*local_250)(local_1f8.unknown,param_2,local_228);
    DVar7.unknown = (undefined *)0x1;
    DVar8.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_1b8;
    if ((int)DVar8.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d204);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar7);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0x1) {
      return 8;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar13 = local_170;
  (**(code **)(lVar2 + 8))(local_170,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar13,1,lVar1);
  if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1e0);
    (*pcVar15)();
  }
  (*local_248)(DVar16.unknown,param_2,local_228);
  DVar8.unknown = (undefined *)0x1;
  DVar12.unknown = DVar16.unknown;
  (*pcVar15)(DVar16.unknown,1,lVar1);
  lVar2 = local_170;
  if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1e4);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar16,DVar8);
  FUN_1004ad198(DVar16.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar13 = local_1d8;
    (**(code **)(lVar2 + 0x20))(local_1d8,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar13,1,lVar1);
    puVar9 = local_218;
    if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d218);
      (*pcVar15)();
    }
    (*local_250)(local_218,param_2,local_228);
    DVar12.unknown = puVar9;
    (*pcVar15)(puVar9,1,lVar1);
    lVar2 = local_1d8;
    if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d21c);
      (*pcVar15)();
    }
    dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
    dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
    FUN_1004ad198(puVar9);
    FUN_1004ad198(lVar2);
    if (dVar18 == dVar19) {
      return 9;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar13 = local_188;
  (**(code **)(lVar2 + 8))(local_188,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar13,1,lVar1);
  DVar12.unknown = local_1d0.unknown;
  if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1e8);
    (*pcVar15)();
  }
  (*local_250)(local_1d0.unknown,param_2,local_228);
  DVar8.unknown = (undefined *)0x1;
  DVar16.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  lVar2 = local_188;
  if ((int)DVar16.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1ec);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar8);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar13 = local_1f0;
    (**(code **)(lVar2 + 0x20))(local_1f0,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar13,1,lVar1);
    DVar12.unknown = local_220.unknown;
    if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d220);
      (*pcVar15)();
    }
    (*local_250)(local_220.unknown,param_2,local_228);
    DVar8.unknown = (undefined *)0x1;
    DVar16.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_1f0;
    if ((int)DVar16.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d224);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar8);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0x1) {
      return 10;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar13 = local_1a0;
  (**(code **)(lVar2 + 8))(local_1a0,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar13,1,lVar1);
  puVar9 = local_1e8;
  if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1f8);
    (*pcVar15)();
  }
  (*local_250)(local_1e8,param_2,local_228);
  DVar12.unknown = puVar9;
  (*pcVar15)(puVar9,1,lVar1);
  lVar2 = local_1a0;
  if ((int)DVar12.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d1fc);
    (*pcVar15)();
  }
  dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  dVar19 = Foundation::Date::get_timeIntervalSince1970(DVar12);
  FUN_1004ad198(puVar9);
  FUN_1004ad198(lVar2);
  if (dVar18 == dVar19) {
    uVar10 = *(undefined8 *)(local_230 + 0x18);
    lVar2 = *(long *)(local_230 + 0x20);
    FUN_10003655c(local_230,uVar10);
    lVar13 = local_1c8;
    (**(code **)(lVar2 + 0x20))(local_1c8,uVar10,lVar2);
    pcVar15 = local_240;
    (*local_240)(lVar13,1,lVar1);
    DVar12.unknown = local_210.unknown;
    if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d210);
      (*pcVar15)();
    }
    (*local_250)(local_210.unknown,param_2,local_228);
    DVar8.unknown = (undefined *)0x1;
    DVar16.unknown = DVar12.unknown;
    (*pcVar15)(DVar12.unknown,1,lVar1);
    lVar2 = local_1c8;
    if ((int)DVar16.unknown == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d214);
      (*pcVar15)();
    }
    NVar5 = Foundation::Date::compare(DVar12,DVar8);
    FUN_1004ad198(DVar12.unknown);
    FUN_1004ad198(lVar2);
    if (NVar5.unknown == (undefined *)0x1) {
      return 0xb;
    }
  }
  uVar10 = *(undefined8 *)(local_230 + 0x18);
  lVar2 = *(long *)(local_230 + 0x20);
  FUN_10003655c(local_230,uVar10);
  lVar13 = local_1c0;
  (**(code **)(lVar2 + 8))(local_1c0,uVar10,lVar2);
  pcVar15 = local_240;
  (*local_240)(lVar13,1,lVar1);
  DVar12.unknown = local_200.unknown;
  if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d208);
    (*pcVar15)();
  }
  (*local_250)(local_200.unknown,param_2,local_228);
  DVar8.unknown = (undefined *)0x1;
  DVar16.unknown = DVar12.unknown;
  (*pcVar15)(DVar12.unknown,1,lVar1);
  lVar2 = local_1c0;
  if ((int)DVar16.unknown == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x10050d20c);
    (*pcVar15)();
  }
  NVar5 = Foundation::Date::compare(DVar12,DVar8);
  FUN_1004ad198(DVar12.unknown);
  FUN_1004ad198(lVar2);
  if (NVar5.unknown != (undefined *)0x1) {
    return 0xd;
  }
  return 0xc;
}

