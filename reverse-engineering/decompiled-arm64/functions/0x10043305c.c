// rea decompile_all
// name: FUN_10043305c
// address: 0x10043305c
// body: available
// range: 0x10043305c-0x10043354f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_10043305c(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  char cVar18;
  code *pcVar19;
  undefined8 *puVar20;
  _StringGuts _Var21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  undefined *puVar25;
  ulong extraout_x8;
  ulong uVar26;
  ulong *puVar27;
  undefined1 (*pauVar28) [16];
  long lVar29;
  ulong uVar30;
  byte *pbVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  byte bVar55;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  ulong uVar56;
  byte bVar64;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  undefined8 uVar65;
  byte bVar73;
  ulong uVar66;
  byte bVar74;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  undefined8 uVar75;
  byte bVar83;
  ulong uVar76;
  byte bVar84;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  undefined8 uVar85;
  byte bVar93;
  ulong uVar86;
  ulong uVar94;
  ulong uVar95;
  ulong uVar96;
  long lVar97;
  long lVar99;
  undefined1 auVar98 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  char cVar104;
  char cVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  undefined8 uVar110;
  byte bVar116;
  long lVar117;
  long lVar119;
  undefined1 auVar118 [16];
  long lVar120;
  long lVar122;
  undefined1 auVar121 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  byte bVar125;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  undefined8 uVar126;
  byte bVar133;
  byte bVar134;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  undefined8 uVar135;
  byte bVar142;
  byte bVar143;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  undefined8 uVar144;
  byte bVar151;
  byte bVar152;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  undefined8 uVar153;
  byte bVar160;
  String SVar161;
  String SVar162;
  String SVar163;
  String SVar164;
  String SVar165;
  
  puVar25 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar25,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x10043354c);
    (*pcVar19)();
  }
  if (4 < (long)puVar25 - (long)param_2.unknown) {
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar161 = Swift::CustomStringConvertible::get_description();
    SVar163.bridgeObject = param_4;
    SVar163.str = param_3;
    Swift::String::append(SVar161,SVar163);
    _swift_bridgeObjectRelease(SVar161.bridgeObject);
    SVar161.bridgeObject = (void *)0xec00000020612073;
    SVar161.str = (char *)0x6120736574796220;
    SVar164.bridgeObject = param_4;
    SVar164.str = param_3;
    Swift::String::append(SVar161,SVar164);
    SVar162.bridgeObject = &DAT_e500000000000000;
    SVar162.str = (char *)0x3233746e49;
    SVar165.bridgeObject = param_4;
    SVar165.str = param_3;
    Swift::String::append(SVar162,SVar165);
    uVar65 = 0xd000000000000010;
    puVar20 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457f58(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar20,0,0);
    *puVar20 = uVar65;
    _swift_willThrow();
    return extraout_x8;
  }
  lVar29 = ((long)puVar25 - (long)param_2.unknown) * 8;
  uVar30 = lVar29 - 8;
  if ((long)uVar30 < 0) {
    ram0x0001006731e9 = 0xffffff07ffffff;
    ram0x0001006731f9 = 0xffffff03ffffff;
    return 0;
  }
  _Var21.unknown = param_2.unknown;
  if ((long)param_2.unknown <= (long)puVar25) {
    _Var21.unknown = puVar25;
  }
  uVar1 = uVar30;
  if (6 < uVar30) {
    uVar1 = 7;
  }
  if ((ulong)((long)_Var21.unknown - (long)param_2.unknown) <=
      ~uVar1 + (long)puVar25 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x100433550);
    (*pcVar19)();
  }
  if (uVar30 < 0x38) {
    uVar26 = 0;
    _Var21.unknown = param_2.unknown;
  }
  else {
    uVar1 = (uVar30 >> 3) + 1;
    if (uVar30 < 0x78) {
      uVar24 = 0;
      uVar22 = 0;
      uVar51 = uVar30;
    }
    else {
      uVar22 = uVar1 & 0x1ffffffffffffff0;
      lVar12 = lVar29 + -0x78;
      uVar32 = (undefined1)lVar12;
      uVar33 = (undefined1)((ulong)lVar12 >> 8);
      uVar34 = (undefined1)((ulong)lVar12 >> 0x10);
      uVar35 = (undefined1)((ulong)lVar12 >> 0x18);
      uVar36 = (undefined1)((ulong)lVar12 >> 0x20);
      uVar37 = (undefined1)((ulong)lVar12 >> 0x28);
      uVar38 = (undefined1)((ulong)lVar12 >> 0x30);
      uVar39 = (undefined1)((ulong)lVar12 >> 0x38);
      lVar12 = lVar29 + -0x80;
      uVar40 = (undefined1)lVar12;
      uVar41 = (undefined1)((ulong)lVar12 >> 8);
      uVar42 = (undefined1)((ulong)lVar12 >> 0x10);
      uVar43 = (undefined1)((ulong)lVar12 >> 0x18);
      uVar44 = (undefined1)((ulong)lVar12 >> 0x20);
      uVar45 = (undefined1)((ulong)lVar12 >> 0x28);
      uVar46 = (undefined1)((ulong)lVar12 >> 0x30);
      uVar47 = (undefined1)((ulong)lVar12 >> 0x38);
      uVar48 = lVar29 - 0x68;
      uVar49 = lVar29 - 0x70;
      uVar50 = lVar29 - 0x58;
      uVar53 = lVar29 - 0x60;
      uVar52 = lVar29 - 0x48;
      uVar54 = lVar29 - 0x50;
      uVar56 = lVar29 - 0x38;
      uVar66 = lVar29 - 0x40;
      uVar76 = lVar29 - 0x28;
      uVar86 = lVar29 - 0x30;
      uVar94 = lVar29 - 0x18;
      uVar95 = lVar29 - 0x20;
      uVar96 = lVar29 - 0x10;
      iVar106 = (int)uVar30;
      uVar65 = CONCAT44(iVar106 + -0x68,iVar106 + -0x60);
      uVar75 = CONCAT44(iVar106 + -0x78,iVar106 + -0x70);
      cVar18 = (char)uVar30;
      bVar55 = cVar18 - 0x40;
      cVar104 = cVar18 + -0x48;
      bVar57 = cVar18 + 0xb0;
      bVar58 = cVar18 + 0xa8;
      bVar59 = cVar18 - 0x20;
      cVar105 = cVar18 + -0x28;
      bVar60 = cVar18 - 0x30;
      bVar61 = cVar18 - 0x38;
      iVar107 = iVar106 + -8;
      iVar108 = iVar106 + -0x10;
      iVar109 = iVar106 + -0x18;
      uVar51 = uVar30 + uVar22 * -8;
      uVar85 = 0;
      uVar110 = 0;
      bVar62 = 0;
      bVar63 = 0;
      bVar64 = 0;
      bVar67 = 0;
      bVar68 = 0;
      bVar69 = 0;
      bVar70 = 0;
      bVar71 = 0;
      bVar72 = 0;
      bVar73 = 0;
      bVar74 = 0;
      bVar77 = 0;
      bVar78 = 0;
      bVar79 = 0;
      bVar80 = 0;
      bVar81 = 0;
      auVar121._9_7_ = 0xffffff07ffffff;
      auVar121._0_9_ = ram0x0001006731e0;
      uVar126 = 0;
      uVar135 = 0;
      uVar144 = 0;
      uVar153 = 0;
      auVar124._9_7_ = 0xffffff03ffffff;
      auVar124._0_9_ = ram0x0001006731f0;
      uVar26 = uVar22;
      pauVar28 = (undefined1 (*) [16])(param_2.unknown + param_1);
      uVar23 = uVar30;
      do {
        lVar29 = -(ulong)(0x1f < uVar94);
        lVar12 = -(ulong)(0x1f < uVar95);
        lVar13 = -(ulong)(0x1f < uVar23);
        lVar15 = -(ulong)(0x1f < uVar96);
        lVar14 = -(ulong)(0x1f < uVar76);
        lVar117 = -(ulong)(0x1f < uVar86);
        lVar119 = -(ulong)(0x1f < uVar56);
        lVar122 = -(ulong)(0x1f < uVar66);
        lVar120 = -(ulong)(0x1f < uVar52);
        lVar5 = -(ulong)(0x1f < uVar54);
        lVar6 = -(ulong)(0x1f < uVar50);
        lVar8 = -(ulong)(0x1f < uVar53);
        lVar7 = -(ulong)(0x1f < uVar48);
        lVar9 = -(ulong)(0x1f < uVar49);
        lVar97 = -(ulong)(0x1f < CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14(uVar36,
                                                  CONCAT13(uVar35,CONCAT12(uVar34,CONCAT11(uVar33,
                                                  uVar32))))))));
        lVar99 = -(ulong)(0x1f < CONCAT17(uVar47,CONCAT16(uVar46,CONCAT15(uVar45,CONCAT14(uVar44,
                                                  CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,
                                                  uVar40))))))));
        auVar98 = *pauVar28;
        auVar100._8_8_ = 0xffffff0fffffff0e;
        auVar100._0_8_ = 0xffffff0dffffff0c;
        auVar100 = a64_TBL(ZEXT816(0),auVar98,auVar100);
        auVar101 = a64_TBL(ZEXT816(0),auVar98,ram0x0001006731d0);
        auVar102 = a64_TBL(ZEXT816(0),auVar98,auVar121);
        auVar98 = a64_TBL(ZEXT816(0),auVar98,auVar124);
        auVar118._0_5_ = CONCAT14((char)iVar107,(uint)((byte)iVar106 & 0x18)) & 0x18ffffffff;
        auVar118._5_3_ = 0;
        auVar118[8] = (byte)iVar108 & 0x18;
        auVar118._9_3_ = 0;
        auVar118[0xc] = (byte)iVar109 & 0x18;
        auVar118._13_3_ = 0;
        auVar118 = NEON_ushl(auVar98,auVar118,4);
        auVar98._0_5_ = CONCAT14(cVar105,(uint)(bVar59 & 0x18)) & 0x18ffffffff;
        auVar98._5_3_ = 0;
        auVar98[8] = bVar60 & 0x18;
        auVar98._9_3_ = 0;
        auVar98[0xc] = bVar61 & 0x18;
        auVar98._13_3_ = 0;
        auVar98 = NEON_ushl(auVar102,auVar98,4);
        auVar102._0_5_ = CONCAT14(cVar104,(uint)(bVar55 & 0x18)) & 0x18ffffffff;
        auVar102._5_3_ = 0;
        auVar102[8] = bVar57 & 0x18;
        auVar102._9_3_ = 0;
        auVar102[0xc] = bVar58 & 0x18;
        auVar102._13_3_ = 0;
        auVar101 = NEON_ushl(auVar101,auVar102,4);
        auVar103._0_5_ =
             CONCAT14((char)((ulong)uVar65 >> 0x20),(uint)((byte)uVar65 & 0x18)) & 0x18ffffffff;
        auVar103._5_3_ = 0;
        auVar103[8] = (byte)uVar75 & 0x18;
        auVar103._9_3_ = 0;
        auVar103[0xc] = (byte)((ulong)uVar75 >> 0x20) & 0x18;
        auVar103._13_3_ = 0;
        auVar100 = NEON_ushl(auVar100,auVar103,4);
        bVar82 = auVar118[0] & ~(byte)lVar13 | (byte)uVar85;
        bVar83 = auVar118[1] & ~(byte)((ulong)lVar13 >> 8) | (byte)((ulong)uVar85 >> 8);
        bVar84 = auVar118[2] & ~(byte)((ulong)lVar13 >> 0x10) | (byte)((ulong)uVar85 >> 0x10);
        bVar87 = auVar118[3] & ~(byte)((ulong)lVar13 >> 0x18) | (byte)((ulong)uVar85 >> 0x18);
        bVar88 = auVar118[4] & ~(byte)lVar15 | (byte)((ulong)uVar85 >> 0x20);
        bVar89 = auVar118[5] & ~(byte)((ulong)lVar15 >> 8) | (byte)((ulong)uVar85 >> 0x28);
        bVar90 = auVar118[6] & ~(byte)((ulong)lVar15 >> 0x10) | (byte)((ulong)uVar85 >> 0x30);
        bVar91 = auVar118[7] & ~(byte)((ulong)lVar15 >> 0x18) | (byte)((ulong)uVar85 >> 0x38);
        uVar85 = CONCAT17(bVar91,CONCAT16(bVar90,CONCAT15(bVar89,CONCAT14(bVar88,CONCAT13(bVar87,
                                                  CONCAT12(bVar84,CONCAT11(bVar83,bVar82)))))));
        bVar92 = auVar118[8] & ~(byte)lVar29 | (byte)uVar110;
        bVar93 = auVar118[9] & ~(byte)((ulong)lVar29 >> 8) | (byte)((ulong)uVar110 >> 8);
        bVar111 = auVar118[10] & ~(byte)((ulong)lVar29 >> 0x10) | (byte)((ulong)uVar110 >> 0x10);
        bVar112 = auVar118[0xb] & ~(byte)((ulong)lVar29 >> 0x18) | (byte)((ulong)uVar110 >> 0x18);
        bVar113 = auVar118[0xc] & ~(byte)lVar12 | (byte)((ulong)uVar110 >> 0x20);
        bVar114 = auVar118[0xd] & ~(byte)((ulong)lVar12 >> 8) | (byte)((ulong)uVar110 >> 0x28);
        bVar115 = auVar118[0xe] & ~(byte)((ulong)lVar12 >> 0x10) | (byte)((ulong)uVar110 >> 0x30);
        bVar116 = auVar118[0xf] & ~(byte)((ulong)lVar12 >> 0x18) | (byte)((ulong)uVar110 >> 0x38);
        uVar110 = CONCAT17(bVar116,CONCAT16(bVar115,CONCAT15(bVar114,CONCAT14(bVar113,CONCAT13(
                                                  bVar112,CONCAT12(bVar111,CONCAT11(bVar93,bVar92)))
                                                  ))));
        bVar62 = auVar98[0] & ~(byte)lVar14 | bVar62;
        bVar63 = auVar98[1] & ~(byte)((ulong)lVar14 >> 8) | bVar63;
        bVar64 = auVar98[2] & ~(byte)((ulong)lVar14 >> 0x10) | bVar64;
        bVar67 = auVar98[3] & ~(byte)((ulong)lVar14 >> 0x18) | bVar67;
        bVar68 = auVar98[4] & ~(byte)lVar117 | bVar68;
        bVar69 = auVar98[5] & ~(byte)((ulong)lVar117 >> 8) | bVar69;
        bVar70 = auVar98[6] & ~(byte)((ulong)lVar117 >> 0x10) | bVar70;
        bVar71 = auVar98[7] & ~(byte)((ulong)lVar117 >> 0x18) | bVar71;
        bVar72 = auVar98[8] & ~(byte)lVar119 | bVar72;
        bVar73 = auVar98[9] & ~(byte)((ulong)lVar119 >> 8) | bVar73;
        bVar74 = auVar98[10] & ~(byte)((ulong)lVar119 >> 0x10) | bVar74;
        bVar77 = auVar98[0xb] & ~(byte)((ulong)lVar119 >> 0x18) | bVar77;
        bVar78 = auVar98[0xc] & ~(byte)lVar122 | bVar78;
        bVar79 = auVar98[0xd] & ~(byte)((ulong)lVar122 >> 8) | bVar79;
        bVar80 = auVar98[0xe] & ~(byte)((ulong)lVar122 >> 0x10) | bVar80;
        bVar81 = auVar98[0xf] & ~(byte)((ulong)lVar122 >> 0x18) | bVar81;
        bVar125 = auVar101[0] & ~(byte)lVar120 | (byte)uVar126;
        bVar127 = auVar101[1] & ~(byte)((ulong)lVar120 >> 8) | (byte)((ulong)uVar126 >> 8);
        bVar128 = auVar101[2] & ~(byte)((ulong)lVar120 >> 0x10) | (byte)((ulong)uVar126 >> 0x10);
        bVar129 = auVar101[3] & ~(byte)((ulong)lVar120 >> 0x18) | (byte)((ulong)uVar126 >> 0x18);
        bVar130 = auVar101[4] & ~(byte)lVar5 | (byte)((ulong)uVar126 >> 0x20);
        bVar131 = auVar101[5] & ~(byte)((ulong)lVar5 >> 8) | (byte)((ulong)uVar126 >> 0x28);
        bVar132 = auVar101[6] & ~(byte)((ulong)lVar5 >> 0x10) | (byte)((ulong)uVar126 >> 0x30);
        bVar133 = auVar101[7] & ~(byte)((ulong)lVar5 >> 0x18) | (byte)((ulong)uVar126 >> 0x38);
        uVar126 = CONCAT17(bVar133,CONCAT16(bVar132,CONCAT15(bVar131,CONCAT14(bVar130,CONCAT13(
                                                  bVar129,CONCAT12(bVar128,CONCAT11(bVar127,bVar125)
                                                                  ))))));
        bVar134 = auVar101[8] & ~(byte)lVar6 | (byte)uVar135;
        bVar136 = auVar101[9] & ~(byte)((ulong)lVar6 >> 8) | (byte)((ulong)uVar135 >> 8);
        bVar137 = auVar101[10] & ~(byte)((ulong)lVar6 >> 0x10) | (byte)((ulong)uVar135 >> 0x10);
        bVar138 = auVar101[0xb] & ~(byte)((ulong)lVar6 >> 0x18) | (byte)((ulong)uVar135 >> 0x18);
        bVar139 = auVar101[0xc] & ~(byte)lVar8 | (byte)((ulong)uVar135 >> 0x20);
        bVar140 = auVar101[0xd] & ~(byte)((ulong)lVar8 >> 8) | (byte)((ulong)uVar135 >> 0x28);
        bVar141 = auVar101[0xe] & ~(byte)((ulong)lVar8 >> 0x10) | (byte)((ulong)uVar135 >> 0x30);
        bVar142 = auVar101[0xf] & ~(byte)((ulong)lVar8 >> 0x18) | (byte)((ulong)uVar135 >> 0x38);
        uVar135 = CONCAT17(bVar142,CONCAT16(bVar141,CONCAT15(bVar140,CONCAT14(bVar139,CONCAT13(
                                                  bVar138,CONCAT12(bVar137,CONCAT11(bVar136,bVar134)
                                                                  ))))));
        bVar143 = auVar100[0] & ~(byte)lVar7 | (byte)uVar144;
        bVar145 = auVar100[1] & ~(byte)((ulong)lVar7 >> 8) | (byte)((ulong)uVar144 >> 8);
        bVar146 = auVar100[2] & ~(byte)((ulong)lVar7 >> 0x10) | (byte)((ulong)uVar144 >> 0x10);
        bVar147 = auVar100[3] & ~(byte)((ulong)lVar7 >> 0x18) | (byte)((ulong)uVar144 >> 0x18);
        bVar148 = auVar100[4] & ~(byte)lVar9 | (byte)((ulong)uVar144 >> 0x20);
        bVar149 = auVar100[5] & ~(byte)((ulong)lVar9 >> 8) | (byte)((ulong)uVar144 >> 0x28);
        bVar150 = auVar100[6] & ~(byte)((ulong)lVar9 >> 0x10) | (byte)((ulong)uVar144 >> 0x30);
        bVar151 = auVar100[7] & ~(byte)((ulong)lVar9 >> 0x18) | (byte)((ulong)uVar144 >> 0x38);
        uVar144 = CONCAT17(bVar151,CONCAT16(bVar150,CONCAT15(bVar149,CONCAT14(bVar148,CONCAT13(
                                                  bVar147,CONCAT12(bVar146,CONCAT11(bVar145,bVar143)
                                                                  ))))));
        bVar152 = auVar100[8] & ~(byte)lVar97 | (byte)uVar153;
        bVar154 = auVar100[9] & ~(byte)((ulong)lVar97 >> 8) | (byte)((ulong)uVar153 >> 8);
        bVar155 = auVar100[10] & ~(byte)((ulong)lVar97 >> 0x10) | (byte)((ulong)uVar153 >> 0x10);
        bVar156 = auVar100[0xb] & ~(byte)((ulong)lVar97 >> 0x18) | (byte)((ulong)uVar153 >> 0x18);
        bVar157 = auVar100[0xc] & ~(byte)lVar99 | (byte)((ulong)uVar153 >> 0x20);
        bVar158 = auVar100[0xd] & ~(byte)((ulong)lVar99 >> 8) | (byte)((ulong)uVar153 >> 0x28);
        bVar159 = auVar100[0xe] & ~(byte)((ulong)lVar99 >> 0x10) | (byte)((ulong)uVar153 >> 0x30);
        bVar160 = auVar100[0xf] & ~(byte)((ulong)lVar99 >> 0x18) | (byte)((ulong)uVar153 >> 0x38);
        uVar153 = CONCAT17(bVar160,CONCAT16(bVar159,CONCAT15(bVar158,CONCAT14(bVar157,CONCAT13(
                                                  bVar156,CONCAT12(bVar155,CONCAT11(bVar154,bVar152)
                                                                  ))))));
        uVar94 = uVar94 - 0x80;
        uVar95 = uVar95 - 0x80;
        uVar23 = uVar23 - 0x80;
        uVar96 = uVar96 - 0x80;
        uVar76 = uVar76 - 0x80;
        uVar86 = uVar86 - 0x80;
        uVar56 = uVar56 - 0x80;
        uVar66 = uVar66 - 0x80;
        uVar52 = uVar52 - 0x80;
        uVar54 = uVar54 - 0x80;
        uVar50 = uVar50 - 0x80;
        uVar53 = uVar53 - 0x80;
        uVar48 = uVar48 - 0x80;
        uVar49 = uVar49 - 0x80;
        lVar29 = CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14(uVar36,CONCAT13(uVar35,
                                                  CONCAT12(uVar34,CONCAT11(uVar33,uVar32))))))) +
                 -0x80;
        uVar32 = (undefined1)lVar29;
        uVar33 = (undefined1)((ulong)lVar29 >> 8);
        uVar34 = (undefined1)((ulong)lVar29 >> 0x10);
        uVar35 = (undefined1)((ulong)lVar29 >> 0x18);
        uVar36 = (undefined1)((ulong)lVar29 >> 0x20);
        uVar37 = (undefined1)((ulong)lVar29 >> 0x28);
        uVar38 = (undefined1)((ulong)lVar29 >> 0x30);
        uVar39 = (undefined1)((ulong)lVar29 >> 0x38);
        lVar29 = CONCAT17(uVar47,CONCAT16(uVar46,CONCAT15(uVar45,CONCAT14(uVar44,CONCAT13(uVar43,
                                                  CONCAT12(uVar42,CONCAT11(uVar41,uVar40))))))) +
                 -0x80;
        uVar40 = (undefined1)lVar29;
        uVar41 = (undefined1)((ulong)lVar29 >> 8);
        uVar42 = (undefined1)((ulong)lVar29 >> 0x10);
        uVar43 = (undefined1)((ulong)lVar29 >> 0x18);
        uVar44 = (undefined1)((ulong)lVar29 >> 0x20);
        uVar45 = (undefined1)((ulong)lVar29 >> 0x28);
        uVar46 = (undefined1)((ulong)lVar29 >> 0x30);
        uVar47 = (undefined1)((ulong)lVar29 >> 0x38);
        iVar106 = iVar106 + -0x80;
        iVar107 = iVar107 + -0x80;
        iVar108 = iVar108 + -0x80;
        iVar109 = iVar109 + -0x80;
        bVar59 = bVar59 + 0x80;
        cVar105 = cVar105 + -0x80;
        bVar60 = bVar60 + 0x80;
        bVar61 = bVar61 + 0x80;
        bVar55 = bVar55 + 0x80;
        cVar104 = cVar104 + -0x80;
        bVar57 = bVar57 + 0x80;
        bVar58 = bVar58 + 0x80;
        uVar65 = CONCAT44((int)((ulong)uVar65 >> 0x20) + -0x80,(int)uVar65 + -0x80);
        uVar75 = CONCAT44((int)((ulong)uVar75 >> 0x20) + -0x80,(int)uVar75 + -0x80);
        uVar26 = uVar26 - 0x10;
        pauVar28 = pauVar28 + 1;
      } while (uVar26 != 0);
      bVar55 = bVar82 | bVar125 | bVar62 | bVar143;
      bVar57 = bVar83 | bVar127 | bVar63 | bVar145;
      bVar58 = bVar84 | bVar128 | bVar64 | bVar146;
      bVar59 = bVar87 | bVar129 | bVar67 | bVar147;
      bVar60 = bVar88 | bVar130 | bVar68 | bVar148;
      bVar61 = bVar89 | bVar131 | bVar69 | bVar149;
      bVar62 = bVar90 | bVar132 | bVar70 | bVar150;
      bVar63 = bVar91 | bVar133 | bVar71 | bVar151;
      bVar64 = bVar92 | bVar134 | bVar72 | bVar152;
      bVar67 = bVar93 | bVar136 | bVar73 | bVar154;
      bVar68 = bVar111 | bVar137 | bVar74 | bVar155;
      bVar69 = bVar112 | bVar138 | bVar77 | bVar156;
      bVar70 = bVar113 | bVar139 | bVar78 | bVar157;
      bVar71 = bVar114 | bVar140 | bVar79 | bVar158;
      bVar72 = bVar115 | bVar141 | bVar80 | bVar159;
      bVar73 = bVar116 | bVar142 | bVar81 | bVar160;
      auVar101[1] = bVar57;
      auVar101[0] = bVar55;
      auVar101[2] = bVar58;
      auVar101[3] = bVar59;
      auVar101[4] = bVar60;
      auVar101[5] = bVar61;
      auVar101[6] = bVar62;
      auVar101[7] = bVar63;
      auVar101[8] = bVar64;
      auVar101[9] = bVar67;
      auVar101[10] = bVar68;
      auVar101[0xb] = bVar69;
      auVar101[0xc] = bVar70;
      auVar101[0xd] = bVar71;
      auVar101[0xe] = bVar72;
      auVar101[0xf] = bVar73;
      auVar4[1] = bVar57;
      auVar4[0] = bVar55;
      auVar4[2] = bVar58;
      auVar4[3] = bVar59;
      auVar4[4] = bVar60;
      auVar4[5] = bVar61;
      auVar4[6] = bVar62;
      auVar4[7] = bVar63;
      auVar4[8] = bVar64;
      auVar4[9] = bVar67;
      auVar4[10] = bVar68;
      auVar4[0xb] = bVar69;
      auVar4[0xc] = bVar70;
      auVar4[0xd] = bVar71;
      auVar4[0xe] = bVar72;
      auVar4[0xf] = bVar73;
      auVar121 = NEON_ext(auVar101,auVar4,8,1);
      uVar24 = CONCAT13(bVar59 | auVar121[3],
                        CONCAT12(bVar58 | auVar121[2],
                                 CONCAT11(bVar57 | auVar121[1],bVar55 | auVar121[0])));
      uVar24 = uVar24 | (uint)(CONCAT17(bVar63 | auVar121[7],
                                        CONCAT16(bVar62 | auVar121[6],
                                                 CONCAT15(bVar61 | auVar121[5],
                                                          CONCAT14(bVar60 | auVar121[4],uVar24))))
                              >> 0x20);
      uVar26 = (ulong)uVar24;
      if (uVar1 == uVar22) {
        ram0x0001006731e9 = 0xffffff07ffffff;
        ram0x0001006731f9 = 0xffffff03ffffff;
        return uVar26;
      }
      if (((uint)uVar1 >> 3 & 1) == 0) {
        _Var21.unknown = param_2.unknown + uVar22;
        uVar30 = uVar51;
        goto LAB_1004334f8;
      }
    }
    uVar23 = uVar1 & 0x1ffffffffffffff8;
    uVar30 = uVar30 + uVar23 * -8;
    _Var21.unknown = param_2.unknown + uVar23;
    lVar29 = uVar51 - 0x30;
    uVar32 = (undefined1)lVar29;
    uVar33 = (undefined1)((ulong)lVar29 >> 8);
    uVar34 = (undefined1)((ulong)lVar29 >> 0x10);
    uVar35 = (undefined1)((ulong)lVar29 >> 0x18);
    uVar36 = (undefined1)((ulong)lVar29 >> 0x20);
    uVar37 = (undefined1)((ulong)lVar29 >> 0x28);
    uVar38 = (undefined1)((ulong)lVar29 >> 0x30);
    uVar39 = (undefined1)((ulong)lVar29 >> 0x38);
    lVar29 = uVar51 - 0x38;
    uVar40 = (undefined1)lVar29;
    uVar41 = (undefined1)((ulong)lVar29 >> 8);
    uVar42 = (undefined1)((ulong)lVar29 >> 0x10);
    uVar43 = (undefined1)((ulong)lVar29 >> 0x18);
    uVar44 = (undefined1)((ulong)lVar29 >> 0x20);
    uVar45 = (undefined1)((ulong)lVar29 >> 0x28);
    uVar46 = (undefined1)((ulong)lVar29 >> 0x30);
    uVar47 = (undefined1)((ulong)lVar29 >> 0x38);
    uVar26 = uVar51 - 0x20;
    uVar48 = uVar51 - 0x28;
    uVar49 = uVar51 - 0x10;
    uVar50 = uVar51 - 0x18;
    uVar53 = uVar51 - 8;
    uVar65 = 0;
    uVar52 = (ulong)uVar24;
    iVar106 = (int)uVar51;
    uVar75 = 0;
    uVar85 = 0;
    uVar110 = CONCAT44(iVar106 + -0x28,iVar106 + -0x20);
    uVar126 = CONCAT44(iVar106 + -0x38,iVar106 + -0x30);
    uVar135 = CONCAT44(iVar106 + -8,iVar106);
    uVar144 = CONCAT44(iVar106 + -0x18,iVar106 + -0x10);
    lVar29 = uVar22 - uVar23;
    puVar27 = (ulong *)(param_2.unknown + param_1 + uVar22);
    do {
      lVar117 = -(ulong)(0x1f < uVar49);
      lVar119 = -(ulong)(0x1f < uVar50);
      lVar12 = -(ulong)(0x1f < uVar51);
      lVar14 = -(ulong)(0x1f < uVar53);
      lVar13 = -(ulong)(0x1f < uVar26);
      lVar15 = -(ulong)(0x1f < uVar48);
      lVar120 = -(ulong)(0x1f < CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14(uVar36,
                                                  CONCAT13(uVar35,CONCAT12(uVar34,CONCAT11(uVar33,
                                                  uVar32))))))));
      lVar122 = -(ulong)(0x1f < CONCAT17(uVar47,CONCAT16(uVar46,CONCAT15(uVar45,CONCAT14(uVar44,
                                                  CONCAT13(uVar43,CONCAT12(uVar42,CONCAT11(uVar41,
                                                  uVar40))))))));
      auVar123._0_8_ = *puVar27;
      auVar123._8_8_ = 0;
      auVar10[9] = 0xff;
      auVar10._0_9_ = ram0x0001006731e0;
      auVar10[10] = 0xff;
      auVar10[0xb] = 0xff;
      auVar10[0xc] = 7;
      auVar10[0xd] = 0xff;
      auVar10[0xe] = 0xff;
      auVar10[0xf] = 0xff;
      auVar121 = a64_TBL(ZEXT816(0),auVar123,auVar10);
      auVar11[9] = 0xff;
      auVar11._0_9_ = ram0x0001006731f0;
      auVar11[10] = 0xff;
      auVar11[0xb] = 0xff;
      auVar11[0xc] = 3;
      auVar11[0xd] = 0xff;
      auVar11[0xe] = 0xff;
      auVar11[0xf] = 0xff;
      auVar124 = a64_TBL(ZEXT816(0),auVar123,auVar11);
      auVar17._5_3_ = 0;
      auVar17._0_5_ =
           CONCAT14((char)((ulong)uVar135 >> 0x20),(uint)((byte)uVar135 & 0x18)) & 0x18ffffffff;
      auVar17[8] = (byte)uVar144 & 0x18;
      auVar17._9_3_ = 0;
      auVar17[0xc] = (byte)((ulong)uVar144 >> 0x20) & 0x18;
      auVar17._13_3_ = 0;
      auVar124 = NEON_ushl(auVar124,auVar17,4);
      auVar16._5_3_ = 0;
      auVar16._0_5_ =
           CONCAT14((char)((ulong)uVar110 >> 0x20),(uint)((byte)uVar110 & 0x18)) & 0x18ffffffff;
      auVar16[8] = (byte)uVar126 & 0x18;
      auVar16._9_3_ = 0;
      auVar16[0xc] = (byte)((ulong)uVar126 >> 0x20) & 0x18;
      auVar16._13_3_ = 0;
      auVar121 = NEON_ushl(auVar121,auVar16,4);
      bVar55 = auVar124[0] & ~(byte)lVar12 | (byte)uVar52;
      bVar57 = auVar124[1] & ~(byte)((ulong)lVar12 >> 8) | (byte)(uVar52 >> 8);
      bVar58 = auVar124[2] & ~(byte)((ulong)lVar12 >> 0x10) | (byte)(uVar52 >> 0x10);
      bVar59 = auVar124[3] & ~(byte)((ulong)lVar12 >> 0x18) | (byte)(uVar52 >> 0x18);
      bVar60 = auVar124[4] & ~(byte)lVar14 | (byte)(uVar52 >> 0x20);
      bVar61 = auVar124[5] & ~(byte)((ulong)lVar14 >> 8) | (byte)(uVar52 >> 0x28);
      bVar62 = auVar124[6] & ~(byte)((ulong)lVar14 >> 0x10) | (byte)(uVar52 >> 0x30);
      bVar63 = auVar124[7] & ~(byte)((ulong)lVar14 >> 0x18) | (byte)(uVar52 >> 0x38);
      uVar52 = CONCAT17(bVar63,CONCAT16(bVar62,CONCAT15(bVar61,CONCAT14(bVar60,CONCAT13(bVar59,
                                                  CONCAT12(bVar58,CONCAT11(bVar57,bVar55)))))));
      bVar64 = auVar124[8] & ~(byte)lVar117 | (byte)uVar65;
      bVar67 = auVar124[9] & ~(byte)((ulong)lVar117 >> 8) | (byte)((ulong)uVar65 >> 8);
      bVar68 = auVar124[10] & ~(byte)((ulong)lVar117 >> 0x10) | (byte)((ulong)uVar65 >> 0x10);
      bVar69 = auVar124[0xb] & ~(byte)((ulong)lVar117 >> 0x18) | (byte)((ulong)uVar65 >> 0x18);
      bVar70 = auVar124[0xc] & ~(byte)lVar119 | (byte)((ulong)uVar65 >> 0x20);
      bVar71 = auVar124[0xd] & ~(byte)((ulong)lVar119 >> 8) | (byte)((ulong)uVar65 >> 0x28);
      bVar72 = auVar124[0xe] & ~(byte)((ulong)lVar119 >> 0x10) | (byte)((ulong)uVar65 >> 0x30);
      bVar73 = auVar124[0xf] & ~(byte)((ulong)lVar119 >> 0x18) | (byte)((ulong)uVar65 >> 0x38);
      uVar65 = CONCAT17(bVar73,CONCAT16(bVar72,CONCAT15(bVar71,CONCAT14(bVar70,CONCAT13(bVar69,
                                                  CONCAT12(bVar68,CONCAT11(bVar67,bVar64)))))));
      bVar74 = auVar121[0] & ~(byte)lVar13 | (byte)uVar75;
      bVar77 = auVar121[1] & ~(byte)((ulong)lVar13 >> 8) | (byte)((ulong)uVar75 >> 8);
      bVar78 = auVar121[2] & ~(byte)((ulong)lVar13 >> 0x10) | (byte)((ulong)uVar75 >> 0x10);
      bVar79 = auVar121[3] & ~(byte)((ulong)lVar13 >> 0x18) | (byte)((ulong)uVar75 >> 0x18);
      bVar80 = auVar121[4] & ~(byte)lVar15 | (byte)((ulong)uVar75 >> 0x20);
      bVar81 = auVar121[5] & ~(byte)((ulong)lVar15 >> 8) | (byte)((ulong)uVar75 >> 0x28);
      bVar82 = auVar121[6] & ~(byte)((ulong)lVar15 >> 0x10) | (byte)((ulong)uVar75 >> 0x30);
      bVar83 = auVar121[7] & ~(byte)((ulong)lVar15 >> 0x18) | (byte)((ulong)uVar75 >> 0x38);
      uVar75 = CONCAT17(bVar83,CONCAT16(bVar82,CONCAT15(bVar81,CONCAT14(bVar80,CONCAT13(bVar79,
                                                  CONCAT12(bVar78,CONCAT11(bVar77,bVar74)))))));
      bVar84 = auVar121[8] & ~(byte)lVar120 | (byte)uVar85;
      bVar87 = auVar121[9] & ~(byte)((ulong)lVar120 >> 8) | (byte)((ulong)uVar85 >> 8);
      bVar88 = auVar121[10] & ~(byte)((ulong)lVar120 >> 0x10) | (byte)((ulong)uVar85 >> 0x10);
      bVar89 = auVar121[0xb] & ~(byte)((ulong)lVar120 >> 0x18) | (byte)((ulong)uVar85 >> 0x18);
      bVar90 = auVar121[0xc] & ~(byte)lVar122 | (byte)((ulong)uVar85 >> 0x20);
      bVar91 = auVar121[0xd] & ~(byte)((ulong)lVar122 >> 8) | (byte)((ulong)uVar85 >> 0x28);
      bVar92 = auVar121[0xe] & ~(byte)((ulong)lVar122 >> 0x10) | (byte)((ulong)uVar85 >> 0x30);
      bVar93 = auVar121[0xf] & ~(byte)((ulong)lVar122 >> 0x18) | (byte)((ulong)uVar85 >> 0x38);
      uVar85 = CONCAT17(bVar93,CONCAT16(bVar92,CONCAT15(bVar91,CONCAT14(bVar90,CONCAT13(bVar89,
                                                  CONCAT12(bVar88,CONCAT11(bVar87,bVar84)))))));
      uVar49 = uVar49 - 0x40;
      uVar50 = uVar50 - 0x40;
      uVar51 = uVar51 - 0x40;
      uVar53 = uVar53 - 0x40;
      uVar26 = uVar26 - 0x40;
      uVar48 = uVar48 - 0x40;
      lVar12 = CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14(uVar36,CONCAT13(uVar35,
                                                  CONCAT12(uVar34,CONCAT11(uVar33,uVar32))))))) +
               -0x40;
      uVar32 = (undefined1)lVar12;
      uVar33 = (undefined1)((ulong)lVar12 >> 8);
      uVar34 = (undefined1)((ulong)lVar12 >> 0x10);
      uVar35 = (undefined1)((ulong)lVar12 >> 0x18);
      uVar36 = (undefined1)((ulong)lVar12 >> 0x20);
      uVar37 = (undefined1)((ulong)lVar12 >> 0x28);
      uVar38 = (undefined1)((ulong)lVar12 >> 0x30);
      uVar39 = (undefined1)((ulong)lVar12 >> 0x38);
      lVar12 = CONCAT17(uVar47,CONCAT16(uVar46,CONCAT15(uVar45,CONCAT14(uVar44,CONCAT13(uVar43,
                                                  CONCAT12(uVar42,CONCAT11(uVar41,uVar40))))))) +
               -0x40;
      uVar40 = (undefined1)lVar12;
      uVar41 = (undefined1)((ulong)lVar12 >> 8);
      uVar42 = (undefined1)((ulong)lVar12 >> 0x10);
      uVar43 = (undefined1)((ulong)lVar12 >> 0x18);
      uVar44 = (undefined1)((ulong)lVar12 >> 0x20);
      uVar45 = (undefined1)((ulong)lVar12 >> 0x28);
      uVar46 = (undefined1)((ulong)lVar12 >> 0x30);
      uVar47 = (undefined1)((ulong)lVar12 >> 0x38);
      uVar135 = CONCAT44((int)((ulong)uVar135 >> 0x20) + -0x40,(int)uVar135 + -0x40);
      uVar144 = CONCAT44((int)((ulong)uVar144 >> 0x20) + -0x40,(int)uVar144 + -0x40);
      uVar110 = CONCAT44((int)((ulong)uVar110 >> 0x20) + -0x40,(int)uVar110 + -0x40);
      uVar126 = CONCAT44((int)((ulong)uVar126 >> 0x20) + -0x40,(int)uVar126 + -0x40);
      lVar29 = lVar29 + 8;
      puVar27 = puVar27 + 1;
    } while (lVar29 != 0);
    bVar55 = bVar55 | bVar74;
    bVar57 = bVar57 | bVar77;
    bVar58 = bVar58 | bVar78;
    bVar59 = bVar59 | bVar79;
    bVar60 = bVar60 | bVar80;
    bVar61 = bVar61 | bVar81;
    bVar62 = bVar62 | bVar82;
    bVar63 = bVar63 | bVar83;
    bVar64 = bVar64 | bVar84;
    bVar67 = bVar67 | bVar87;
    bVar68 = bVar68 | bVar88;
    bVar69 = bVar69 | bVar89;
    bVar70 = bVar70 | bVar90;
    bVar71 = bVar71 | bVar91;
    bVar72 = bVar72 | bVar92;
    bVar73 = bVar73 | bVar93;
    auVar2[1] = bVar57;
    auVar2[0] = bVar55;
    auVar2[2] = bVar58;
    auVar2[3] = bVar59;
    auVar2[4] = bVar60;
    auVar2[5] = bVar61;
    auVar2[6] = bVar62;
    auVar2[7] = bVar63;
    auVar2[8] = bVar64;
    auVar2[9] = bVar67;
    auVar2[10] = bVar68;
    auVar2[0xb] = bVar69;
    auVar2[0xc] = bVar70;
    auVar2[0xd] = bVar71;
    auVar2[0xe] = bVar72;
    auVar2[0xf] = bVar73;
    auVar3[1] = bVar57;
    auVar3[0] = bVar55;
    auVar3[2] = bVar58;
    auVar3[3] = bVar59;
    auVar3[4] = bVar60;
    auVar3[5] = bVar61;
    auVar3[6] = bVar62;
    auVar3[7] = bVar63;
    auVar3[8] = bVar64;
    auVar3[9] = bVar67;
    auVar3[10] = bVar68;
    auVar3[0xb] = bVar69;
    auVar3[0xc] = bVar70;
    auVar3[0xd] = bVar71;
    auVar3[0xe] = bVar72;
    auVar3[0xf] = bVar73;
    auVar121 = NEON_ext(auVar2,auVar3,8,1);
    uVar24 = CONCAT13(bVar59 | auVar121[3],
                      CONCAT12(bVar58 | auVar121[2],
                               CONCAT11(bVar57 | auVar121[1],bVar55 | auVar121[0])));
    uVar26 = (ulong)(uVar24 | (uint)(CONCAT17(bVar63 | auVar121[7],
                                              CONCAT16(bVar62 | auVar121[6],
                                                       CONCAT15(bVar61 | auVar121[5],
                                                                CONCAT14(bVar60 | auVar121[4],uVar24
                                                                        )))) >> 0x20));
    if (uVar1 == uVar23) {
      ram0x0001006731e9 = 0xffffff07ffffff;
      ram0x0001006731f9 = 0xffffff03ffffff;
      return uVar26;
    }
  }
LAB_1004334f8:
  pbVar31 = _Var21.unknown + param_1;
  do {
    uVar24 = 0;
    if (uVar30 < 0x20) {
      uVar24 = (uint)*pbVar31 << (ulong)((uint)uVar30 & 0x18);
    }
    uVar26 = (ulong)(uVar24 | (uint)uVar26);
    uVar30 = uVar30 - 8;
    pbVar31 = pbVar31 + 1;
  } while (uVar30 != 0xfffffffffffffff8);
  ram0x0001006731f9 = 0xffffff03ffffff;
  ram0x0001006731e9 = 0xffffff07ffffff;
                    /* WARNING: Read-only address (ram,0x0001006731d0) is written */
                    /* WARNING: Read-only address (ram,0x0001006731e0) is written */
                    /* WARNING: Read-only address (ram,0x0001006731e9) is written */
                    /* WARNING: Read-only address (ram,0x0001006731f0) is written */
                    /* WARNING: Read-only address (ram,0x0001006731f9) is written */
  return uVar26;
}

