// rea decompile_all
// name: FUN_100432c24
// address: 0x100432c24
// body: available
// range: 0x100432c24-0x10043305b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100432c24(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  _StringGuts _Var9;
  ulong uVar10;
  undefined *puVar11;
  ulong extraout_x8;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar19;
  undefined1 auVar18 [16];
  ulong uVar20;
  ulong uVar21;
  byte bVar22;
  undefined1 uVar23;
  byte bVar24;
  undefined1 uVar25;
  byte bVar26;
  undefined1 uVar27;
  byte bVar28;
  undefined1 uVar29;
  byte bVar30;
  undefined1 uVar31;
  byte bVar32;
  undefined1 uVar33;
  byte bVar34;
  undefined1 uVar35;
  byte bVar36;
  undefined1 uVar37;
  byte bVar38;
  undefined1 uVar39;
  byte bVar40;
  undefined1 uVar41;
  byte bVar42;
  undefined1 uVar43;
  byte bVar44;
  undefined1 uVar45;
  byte bVar46;
  undefined1 uVar47;
  byte bVar48;
  undefined1 uVar49;
  byte bVar50;
  undefined1 uVar51;
  byte bVar52;
  undefined1 uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  undefined8 uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  byte bVar75;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  undefined8 uVar76;
  byte bVar83;
  byte bVar84;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  undefined8 uVar85;
  byte bVar92;
  long lVar95;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar96 [16];
  String SVar97;
  String SVar98;
  String SVar99;
  String SVar100;
  String SVar101;
  
  puVar11 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar11,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100433058);
    (*pcVar6)();
  }
  if (2 < (long)puVar11 - (long)param_2.unknown) {
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar97 = Swift::CustomStringConvertible::get_description();
    SVar99.bridgeObject = param_4;
    SVar99.str = param_3;
    Swift::String::append(SVar97,SVar99);
    _swift_bridgeObjectRelease(SVar97.bridgeObject);
    SVar97.bridgeObject = (void *)0xec00000020612073;
    SVar97.str = (char *)0x6120736574796220;
    SVar100.bridgeObject = param_4;
    SVar100.str = param_3;
    Swift::String::append(SVar97,SVar100);
    SVar98.bridgeObject = &DAT_e500000000000000;
    SVar98.str = (char *)0x3631746e49;
    SVar101.bridgeObject = param_4;
    SVar101.str = param_3;
    Swift::String::append(SVar98,SVar101);
    uVar7 = 0xd000000000000010;
    puVar8 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457f58(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
    *puVar8 = uVar7;
    _swift_willThrow();
    return extraout_x8;
  }
  uVar13 = ((long)puVar11 - (long)param_2.unknown) * 8;
  uVar17 = uVar13 - 8;
  if ((long)uVar17 < 0) {
    return 0;
  }
  _Var9.unknown = param_2.unknown;
  if ((long)param_2.unknown <= (long)puVar11) {
    _Var9.unknown = puVar11;
  }
  uVar2 = uVar17;
  if (6 < uVar17) {
    uVar2 = 7;
  }
  if ((ulong)((long)_Var9.unknown - (long)param_2.unknown) <=
      ~uVar2 + (long)puVar11 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10043305c);
    (*pcVar6)();
  }
  if (uVar17 < 0x38) {
    uVar13 = 0;
    _Var9.unknown = param_2.unknown;
    uVar14 = uVar17;
  }
  else {
    uVar2 = (uVar17 >> 3) + 1;
    if (uVar17 < 0x78) {
      uVar13 = 0;
      uVar16 = 0;
      uVar56 = uVar17;
    }
    else {
      uVar16 = uVar2 & 0x1ffffffffffffff0;
      uVar19 = uVar13 - 0x78;
      uVar20 = uVar13 - 0x68;
      uVar21 = uVar13 - 0x70;
      lVar15 = uVar13 - 0x58;
      uVar23 = (undefined1)lVar15;
      uVar25 = (undefined1)((ulong)lVar15 >> 8);
      uVar27 = (undefined1)((ulong)lVar15 >> 0x10);
      uVar29 = (undefined1)((ulong)lVar15 >> 0x18);
      uVar31 = (undefined1)((ulong)lVar15 >> 0x20);
      uVar33 = (undefined1)((ulong)lVar15 >> 0x28);
      uVar35 = (undefined1)((ulong)lVar15 >> 0x30);
      uVar37 = (undefined1)((ulong)lVar15 >> 0x38);
      lVar15 = uVar13 - 0x60;
      uVar39 = (undefined1)lVar15;
      uVar41 = (undefined1)((ulong)lVar15 >> 8);
      uVar43 = (undefined1)((ulong)lVar15 >> 0x10);
      uVar45 = (undefined1)((ulong)lVar15 >> 0x18);
      uVar47 = (undefined1)((ulong)lVar15 >> 0x20);
      uVar49 = (undefined1)((ulong)lVar15 >> 0x28);
      uVar51 = (undefined1)((ulong)lVar15 >> 0x30);
      uVar53 = (undefined1)((ulong)lVar15 >> 0x38);
      uVar54 = uVar13 - 0x48;
      uVar55 = uVar13 - 0x50;
      uVar57 = uVar13 - 0x38;
      uVar58 = uVar13 - 0x40;
      uVar59 = uVar13 - 0x28;
      uVar61 = uVar13 - 0x30;
      uVar62 = uVar13 - 0x18;
      uVar63 = uVar13 - 0x20;
      uVar64 = uVar13 - 0x10;
      sVar65 = (short)uVar17;
      uVar7 = CONCAT26(sVar65 + -0x58,
                       CONCAT24(sVar65 + -0x50,CONCAT22(sVar65 + -0x48,sVar65 + -0x40)));
      uVar60 = CONCAT26(sVar65 + -0x78,
                        CONCAT24(sVar65 + -0x70,CONCAT22(sVar65 + -0x68,sVar65 + -0x60)));
      sVar66 = sVar65 + -8;
      sVar67 = sVar65 + -0x10;
      sVar68 = sVar65 + -0x18;
      sVar69 = sVar65 + -0x20;
      sVar70 = sVar65 + -0x28;
      sVar71 = sVar65 + -0x30;
      sVar72 = sVar65 + -0x38;
      uVar14 = uVar17 + uVar16 * -8;
      bVar22 = 0;
      bVar24 = 0;
      bVar26 = 0;
      bVar28 = 0;
      bVar30 = 0;
      bVar32 = 0;
      bVar34 = 0;
      bVar36 = 0;
      bVar38 = 0;
      bVar40 = 0;
      bVar42 = 0;
      bVar44 = 0;
      bVar46 = 0;
      bVar48 = 0;
      bVar50 = 0;
      bVar52 = 0;
      uVar76 = 0;
      uVar85 = 0;
      uVar56 = uVar16;
      pbVar12 = param_2.unknown + param_1;
      uVar10 = uVar17;
      do {
        uVar13 = uVar13 - 0x80;
        lVar15 = -(ulong)(0xf < CONCAT17(uVar37,CONCAT16(uVar35,CONCAT15(uVar33,CONCAT14(uVar31,
                                                  CONCAT13(uVar29,CONCAT12(uVar27,CONCAT11(uVar25,
                                                  uVar23))))))));
        lVar95 = -(ulong)(0xf < CONCAT17(uVar53,CONCAT16(uVar51,CONCAT15(uVar49,CONCAT14(uVar47,
                                                  CONCAT13(uVar45,CONCAT12(uVar43,CONCAT11(uVar41,
                                                  uVar39))))))));
        auVar96[1] = 0;
        auVar96[0] = pbVar12[8];
        auVar96[2] = pbVar12[9];
        auVar96[3] = 0;
        auVar96[4] = pbVar12[10];
        auVar96[5] = 0;
        auVar96[6] = pbVar12[0xb];
        auVar96[7] = 0;
        auVar96[8] = pbVar12[0xc];
        auVar96[9] = 0;
        auVar96[10] = pbVar12[0xd];
        auVar96[0xb] = 0;
        auVar96[0xc] = pbVar12[0xe];
        auVar96[0xd] = 0;
        auVar96[0xe] = pbVar12[0xf];
        auVar96[0xf] = 0;
        auVar93[1] = 0;
        auVar93[0] = *pbVar12;
        auVar93[2] = pbVar12[1];
        auVar93[3] = 0;
        auVar93[4] = pbVar12[2];
        auVar93[5] = 0;
        auVar93[6] = pbVar12[3];
        auVar93[7] = 0;
        auVar93[8] = pbVar12[4];
        auVar93[9] = 0;
        auVar93[10] = pbVar12[5];
        auVar93[0xb] = 0;
        auVar93[0xc] = pbVar12[6];
        auVar93[0xd] = 0;
        auVar93[0xe] = pbVar12[7];
        auVar93[0xf] = 0;
        auVar94[7] = 0;
        auVar94._0_7_ =
             CONCAT16((char)sVar68,
                      (uint6)(CONCAT14((char)sVar67,
                                       (uint)(CONCAT12((char)sVar66,(ushort)((byte)sVar65 & 8)) &
                                             0x8ffff)) & 0x8ffffffff)) & 0x8ffffffffffff;
        auVar94[8] = (byte)sVar69 & 8;
        auVar94[9] = 0;
        auVar94[10] = (byte)sVar70 & 8;
        auVar94[0xb] = 0;
        auVar94[0xc] = (byte)sVar71 & 8;
        auVar94[0xd] = 0;
        auVar94[0xe] = (byte)sVar72 & 8;
        auVar94[0xf] = 0;
        auVar94 = NEON_ushl(auVar93,auVar94,2);
        auVar74[7] = 0;
        auVar74._0_7_ =
             CONCAT16((char)((ulong)uVar7 >> 0x30),
                      (uint6)(CONCAT14((char)((ulong)uVar7 >> 0x20),
                                       (uint)(CONCAT12((char)((ulong)uVar7 >> 0x10),
                                                       (ushort)((byte)uVar7 & 8)) & 0x8ffff)) &
                             0x8ffffffff)) & 0x8ffffffffffff;
        auVar74[8] = (byte)uVar60 & 8;
        auVar74[9] = 0;
        auVar74[10] = (byte)((ulong)uVar60 >> 0x10) & 8;
        auVar74[0xb] = 0;
        auVar74[0xc] = (byte)((ulong)uVar60 >> 0x20) & 8;
        auVar74[0xd] = 0;
        auVar74[0xe] = (byte)((ulong)uVar60 >> 0x30) & 8;
        auVar74[0xf] = 0;
        auVar74 = NEON_ushl(auVar96,auVar74,2);
        bVar22 = auVar94[0] & ~(byte)-(ushort)(0xf < uVar10) | bVar22;
        bVar24 = auVar94[1] & ~(byte)((ushort)-(ushort)(0xf < uVar10) >> 8) | bVar24;
        bVar26 = auVar94[2] & ~(byte)-(ulong)(0xf < uVar64) | bVar26;
        bVar28 = auVar94[3] & ~(byte)(-(ulong)(0xf < uVar64) >> 8) | bVar28;
        bVar30 = auVar94[4] & ~(byte)-(ulong)(0xf < uVar62) | bVar30;
        bVar32 = auVar94[5] & ~(byte)(-(ulong)(0xf < uVar62) >> 8) | bVar32;
        bVar34 = auVar94[6] & ~(byte)-(ulong)(0xf < uVar63) | bVar34;
        bVar36 = auVar94[7] & ~(byte)(-(ulong)(0xf < uVar63) >> 8) | bVar36;
        bVar38 = auVar94[8] & ~(byte)-(ushort)(0xf < uVar59) | bVar38;
        bVar40 = auVar94[9] & ~(byte)((ushort)-(ushort)(0xf < uVar59) >> 8) | bVar40;
        bVar42 = auVar94[10] & ~(byte)-(ulong)(0xf < uVar61) | bVar42;
        bVar44 = auVar94[0xb] & ~(byte)(-(ulong)(0xf < uVar61) >> 8) | bVar44;
        bVar46 = auVar94[0xc] & ~(byte)-(ulong)(0xf < uVar57) | bVar46;
        bVar48 = auVar94[0xd] & ~(byte)(-(ulong)(0xf < uVar57) >> 8) | bVar48;
        bVar50 = auVar94[0xe] & ~(byte)-(ulong)(0xf < uVar58) | bVar50;
        bVar52 = auVar94[0xf] & ~(byte)(-(ulong)(0xf < uVar58) >> 8) | bVar52;
        bVar75 = auVar74[0] & ~(byte)-(ushort)(0xf < uVar54) | (byte)uVar76;
        bVar77 = auVar74[1] & ~(byte)((ushort)-(ushort)(0xf < uVar54) >> 8) |
                 (byte)((ulong)uVar76 >> 8);
        bVar78 = auVar74[2] & ~(byte)-(ulong)(0xf < uVar55) | (byte)((ulong)uVar76 >> 0x10);
        bVar79 = auVar74[3] & ~(byte)(-(ulong)(0xf < uVar55) >> 8) | (byte)((ulong)uVar76 >> 0x18);
        bVar80 = auVar74[4] & ~(byte)lVar15 | (byte)((ulong)uVar76 >> 0x20);
        bVar81 = auVar74[5] & ~(byte)((ulong)lVar15 >> 8) | (byte)((ulong)uVar76 >> 0x28);
        bVar82 = auVar74[6] & ~(byte)lVar95 | (byte)((ulong)uVar76 >> 0x30);
        bVar83 = auVar74[7] & ~(byte)((ulong)lVar95 >> 8) | (byte)((ulong)uVar76 >> 0x38);
        uVar76 = CONCAT17(bVar83,CONCAT16(bVar82,CONCAT15(bVar81,CONCAT14(bVar80,CONCAT13(bVar79,
                                                  CONCAT12(bVar78,CONCAT11(bVar77,bVar75)))))));
        bVar84 = auVar74[8] & ~(byte)-(ulong)(0xf < uVar20) | (byte)uVar85;
        bVar86 = auVar74[9] & ~(byte)(-(ulong)(0xf < uVar20) >> 8) | (byte)((ulong)uVar85 >> 8);
        bVar87 = auVar74[10] & ~(byte)-(ulong)(0xf < uVar21) | (byte)((ulong)uVar85 >> 0x10);
        bVar88 = auVar74[0xb] & ~(byte)(-(ulong)(0xf < uVar21) >> 8) | (byte)((ulong)uVar85 >> 0x18)
        ;
        bVar89 = auVar74[0xc] & ~(byte)-(ulong)(0xf < uVar19) | (byte)((ulong)uVar85 >> 0x20);
        bVar90 = auVar74[0xd] & ~(byte)(-(ulong)(0xf < uVar19) >> 8) | (byte)((ulong)uVar85 >> 0x28)
        ;
        bVar91 = auVar74[0xe] & ~(byte)-(ulong)(0xf < uVar13) | (byte)((ulong)uVar85 >> 0x30);
        bVar92 = auVar74[0xf] & ~(byte)(-(ulong)(0xf < uVar13) >> 8) | (byte)((ulong)uVar85 >> 0x38)
        ;
        uVar85 = CONCAT17(bVar92,CONCAT16(bVar91,CONCAT15(bVar90,CONCAT14(bVar89,CONCAT13(bVar88,
                                                  CONCAT12(bVar87,CONCAT11(bVar86,bVar84)))))));
        uVar62 = uVar62 - 0x80;
        uVar63 = uVar63 - 0x80;
        uVar10 = uVar10 - 0x80;
        uVar64 = uVar64 - 0x80;
        uVar59 = uVar59 - 0x80;
        uVar61 = uVar61 - 0x80;
        uVar57 = uVar57 - 0x80;
        uVar58 = uVar58 - 0x80;
        uVar54 = uVar54 - 0x80;
        uVar55 = uVar55 - 0x80;
        lVar15 = CONCAT17(uVar37,CONCAT16(uVar35,CONCAT15(uVar33,CONCAT14(uVar31,CONCAT13(uVar29,
                                                  CONCAT12(uVar27,CONCAT11(uVar25,uVar23))))))) +
                 -0x80;
        uVar23 = (undefined1)lVar15;
        uVar25 = (undefined1)((ulong)lVar15 >> 8);
        uVar27 = (undefined1)((ulong)lVar15 >> 0x10);
        uVar29 = (undefined1)((ulong)lVar15 >> 0x18);
        uVar31 = (undefined1)((ulong)lVar15 >> 0x20);
        uVar33 = (undefined1)((ulong)lVar15 >> 0x28);
        uVar35 = (undefined1)((ulong)lVar15 >> 0x30);
        uVar37 = (undefined1)((ulong)lVar15 >> 0x38);
        lVar15 = CONCAT17(uVar53,CONCAT16(uVar51,CONCAT15(uVar49,CONCAT14(uVar47,CONCAT13(uVar45,
                                                  CONCAT12(uVar43,CONCAT11(uVar41,uVar39))))))) +
                 -0x80;
        uVar39 = (undefined1)lVar15;
        uVar41 = (undefined1)((ulong)lVar15 >> 8);
        uVar43 = (undefined1)((ulong)lVar15 >> 0x10);
        uVar45 = (undefined1)((ulong)lVar15 >> 0x18);
        uVar47 = (undefined1)((ulong)lVar15 >> 0x20);
        uVar49 = (undefined1)((ulong)lVar15 >> 0x28);
        uVar51 = (undefined1)((ulong)lVar15 >> 0x30);
        uVar53 = (undefined1)((ulong)lVar15 >> 0x38);
        uVar20 = uVar20 - 0x80;
        uVar21 = uVar21 - 0x80;
        uVar19 = uVar19 - 0x80;
        sVar65 = sVar65 + -0x80;
        sVar66 = sVar66 + -0x80;
        sVar67 = sVar67 + -0x80;
        sVar68 = sVar68 + -0x80;
        sVar69 = sVar69 + -0x80;
        sVar70 = sVar70 + -0x80;
        sVar71 = sVar71 + -0x80;
        sVar72 = sVar72 + -0x80;
        uVar7 = CONCAT26((short)((ulong)uVar7 >> 0x30) + -0x80,
                         CONCAT24((short)((ulong)uVar7 >> 0x20) + -0x80,
                                  CONCAT22((short)((ulong)uVar7 >> 0x10) + -0x80,
                                           (short)uVar7 + -0x80)));
        uVar60 = CONCAT26((short)((ulong)uVar60 >> 0x30) + -0x80,
                          CONCAT24((short)((ulong)uVar60 >> 0x20) + -0x80,
                                   CONCAT22((short)((ulong)uVar60 >> 0x10) + -0x80,
                                            (short)uVar60 + -0x80)));
        uVar56 = uVar56 - 0x10;
        pbVar12 = pbVar12 + 0x10;
      } while (uVar56 != 0);
      auVar18[0] = bVar22 | bVar75;
      auVar18[1] = bVar24 | bVar77;
      auVar18[2] = bVar26 | bVar78;
      auVar18[3] = bVar28 | bVar79;
      auVar18[4] = bVar30 | bVar80;
      auVar18[5] = bVar32 | bVar81;
      auVar18[6] = bVar34 | bVar82;
      auVar18[7] = bVar36 | bVar83;
      auVar18[8] = bVar38 | bVar84;
      auVar18[9] = bVar40 | bVar86;
      auVar18[10] = bVar42 | bVar87;
      auVar18[0xb] = bVar44 | bVar88;
      auVar18[0xc] = bVar46 | bVar89;
      auVar18[0xd] = bVar48 | bVar90;
      auVar18[0xe] = bVar50 | bVar91;
      auVar18[0xf] = bVar52 | bVar92;
      auVar74 = NEON_ext(auVar18,auVar18,8,1);
      uVar13 = CONCAT17(auVar18[7] | auVar74[7],
                        CONCAT16(auVar18[6] | auVar74[6],
                                 CONCAT15(auVar18[5] | auVar74[5],
                                          CONCAT14(auVar18[4] | auVar74[4],
                                                   CONCAT13(auVar18[3] | auVar74[3],
                                                            CONCAT12(auVar18[2] | auVar74[2],
                                                                     CONCAT11(auVar18[1] |
                                                                              auVar74[1],
                                                                              auVar18[0] |
                                                                              auVar74[0])))))));
      uVar13 = uVar13 | uVar13 >> 0x20;
      uVar13 = (ulong)((uint)uVar13 | (uint)(uVar13 >> 0x10));
      if (uVar2 == uVar16) {
        return uVar13;
      }
      uVar56 = uVar14;
      if (((uint)uVar2 >> 3 & 1) == 0) {
        _Var9.unknown = param_2.unknown + uVar16;
        goto LAB_100433014;
      }
    }
    uVar10 = uVar2 & 0x1ffffffffffffff8;
    uVar14 = uVar17 + uVar10 * -8;
    _Var9.unknown = param_2.unknown + uVar10;
    uVar17 = uVar56 - 0x30;
    uVar19 = uVar56 - 0x38;
    uVar20 = uVar56 - 0x20;
    uVar21 = uVar56 - 0x28;
    uVar54 = uVar56 - 0x10;
    uVar55 = uVar56 - 0x18;
    uVar57 = uVar56 - 8;
    bVar26 = 0;
    bVar28 = 0;
    bVar30 = 0;
    bVar32 = 0;
    bVar34 = 0;
    bVar36 = 0;
    bVar38 = 0;
    bVar40 = 0;
    bVar42 = 0;
    bVar44 = 0;
    bVar46 = 0;
    bVar48 = 0;
    bVar50 = 0;
    bVar52 = 0;
    bVar22 = (byte)uVar13;
    bVar24 = (byte)(uVar13 >> 8);
    sVar65 = (short)uVar56;
    uVar7 = CONCAT26(sVar65 + -0x18,CONCAT24(sVar65 + -0x10,CONCAT22(sVar65 + -8,sVar65)));
    uVar60 = CONCAT26(sVar65 + -0x38,
                      CONCAT24(sVar65 + -0x30,CONCAT22(sVar65 + -0x28,sVar65 + -0x20)));
    lVar15 = uVar16 - uVar10;
    puVar8 = (undefined8 *)(param_2.unknown + param_1 + uVar16);
    do {
      uVar76 = *puVar8;
      auVar73[1] = 0;
      auVar73[0] = (byte)uVar76;
      auVar73[2] = (char)((ulong)uVar76 >> 8);
      auVar73[3] = 0;
      auVar73[4] = (char)((ulong)uVar76 >> 0x10);
      auVar73[5] = 0;
      auVar73[6] = (char)((ulong)uVar76 >> 0x18);
      auVar73[7] = 0;
      auVar73[8] = (char)((ulong)uVar76 >> 0x20);
      auVar73[9] = 0;
      auVar73[10] = (char)((ulong)uVar76 >> 0x28);
      auVar73[0xb] = 0;
      auVar73[0xc] = (char)((ulong)uVar76 >> 0x30);
      auVar73[0xd] = 0;
      auVar73[0xe] = (char)((ulong)uVar76 >> 0x38);
      auVar73[0xf] = 0;
      auVar5[7] = 0;
      auVar5._0_7_ = CONCAT16((char)((ulong)uVar7 >> 0x30),
                              (uint6)(CONCAT14((char)((ulong)uVar7 >> 0x20),
                                               (uint)(CONCAT12((char)((ulong)uVar7 >> 0x10),
                                                               (ushort)((byte)uVar7 & 8)) & 0x8ffff)
                                              ) & 0x8ffffffff)) & 0x8ffffffffffff;
      auVar5[8] = (byte)uVar60 & 8;
      auVar5[9] = 0;
      auVar5[10] = (byte)((ulong)uVar60 >> 0x10) & 8;
      auVar5[0xb] = 0;
      auVar5[0xc] = (byte)((ulong)uVar60 >> 0x20) & 8;
      auVar5[0xd] = 0;
      auVar5[0xe] = (byte)((ulong)uVar60 >> 0x30) & 8;
      auVar5[0xf] = 0;
      auVar74 = NEON_ushl(auVar73,auVar5,2);
      bVar22 = auVar74[0] & ~(byte)-(ushort)(0xf < uVar56) | bVar22;
      bVar24 = auVar74[1] & ~(byte)((ushort)-(ushort)(0xf < uVar56) >> 8) | bVar24;
      bVar26 = auVar74[2] & ~(byte)-(ulong)(0xf < uVar57) | bVar26;
      bVar28 = auVar74[3] & ~(byte)(-(ulong)(0xf < uVar57) >> 8) | bVar28;
      bVar30 = auVar74[4] & ~(byte)-(ulong)(0xf < uVar54) | bVar30;
      bVar32 = auVar74[5] & ~(byte)(-(ulong)(0xf < uVar54) >> 8) | bVar32;
      bVar34 = auVar74[6] & ~(byte)-(ulong)(0xf < uVar55) | bVar34;
      bVar36 = auVar74[7] & ~(byte)(-(ulong)(0xf < uVar55) >> 8) | bVar36;
      bVar38 = auVar74[8] & ~(byte)-(ulong)(0xf < uVar20) | bVar38;
      bVar40 = auVar74[9] & ~(byte)(-(ulong)(0xf < uVar20) >> 8) | bVar40;
      bVar42 = auVar74[10] & ~(byte)-(ulong)(0xf < uVar21) | bVar42;
      bVar44 = auVar74[0xb] & ~(byte)(-(ulong)(0xf < uVar21) >> 8) | bVar44;
      bVar46 = auVar74[0xc] & ~(byte)-(ulong)(0xf < uVar17) | bVar46;
      bVar48 = auVar74[0xd] & ~(byte)(-(ulong)(0xf < uVar17) >> 8) | bVar48;
      bVar50 = auVar74[0xe] & ~(byte)-(ulong)(0xf < uVar19) | bVar50;
      bVar52 = auVar74[0xf] & ~(byte)(-(ulong)(0xf < uVar19) >> 8) | bVar52;
      uVar54 = uVar54 - 0x40;
      uVar55 = uVar55 - 0x40;
      uVar56 = uVar56 - 0x40;
      uVar57 = uVar57 - 0x40;
      uVar20 = uVar20 - 0x40;
      uVar21 = uVar21 - 0x40;
      uVar17 = uVar17 - 0x40;
      uVar19 = uVar19 - 0x40;
      uVar7 = CONCAT26((short)((ulong)uVar7 >> 0x30) + -0x40,
                       CONCAT24((short)((ulong)uVar7 >> 0x20) + -0x40,
                                CONCAT22((short)((ulong)uVar7 >> 0x10) + -0x40,(short)uVar7 + -0x40)
                               ));
      uVar60 = CONCAT26((short)((ulong)uVar60 >> 0x30) + -0x40,
                        CONCAT24((short)((ulong)uVar60 >> 0x20) + -0x40,
                                 CONCAT22((short)((ulong)uVar60 >> 0x10) + -0x40,
                                          (short)uVar60 + -0x40)));
      lVar15 = lVar15 + 8;
      puVar8 = puVar8 + 1;
    } while (lVar15 != 0);
    auVar3[1] = bVar24;
    auVar3[0] = bVar22;
    auVar3[2] = bVar26;
    auVar3[3] = bVar28;
    auVar3[4] = bVar30;
    auVar3[5] = bVar32;
    auVar3[6] = bVar34;
    auVar3[7] = bVar36;
    auVar3[8] = bVar38;
    auVar3[9] = bVar40;
    auVar3[10] = bVar42;
    auVar3[0xb] = bVar44;
    auVar3[0xc] = bVar46;
    auVar3[0xd] = bVar48;
    auVar3[0xe] = bVar50;
    auVar3[0xf] = bVar52;
    auVar4[1] = bVar24;
    auVar4[0] = bVar22;
    auVar4[2] = bVar26;
    auVar4[3] = bVar28;
    auVar4[4] = bVar30;
    auVar4[5] = bVar32;
    auVar4[6] = bVar34;
    auVar4[7] = bVar36;
    auVar4[8] = bVar38;
    auVar4[9] = bVar40;
    auVar4[10] = bVar42;
    auVar4[0xb] = bVar44;
    auVar4[0xc] = bVar46;
    auVar4[0xd] = bVar48;
    auVar4[0xe] = bVar50;
    auVar4[0xf] = bVar52;
    auVar74 = NEON_ext(auVar3,auVar4,8,1);
    uVar17 = CONCAT17(bVar36 | auVar74[7],
                      CONCAT16(bVar34 | auVar74[6],
                               CONCAT15(bVar32 | auVar74[5],
                                        CONCAT14(bVar30 | auVar74[4],
                                                 CONCAT13(bVar28 | auVar74[3],
                                                          CONCAT12(bVar26 | auVar74[2],
                                                                   CONCAT11(bVar24 | auVar74[1],
                                                                            bVar22 | auVar74[0])))))
                              ));
    uVar17 = uVar17 | uVar17 >> 0x20;
    uVar13 = (ulong)((uint)uVar17 | (uint)(uVar17 >> 0x10));
    if (uVar2 == uVar10) {
      return uVar13;
    }
  }
LAB_100433014:
  pbVar12 = _Var9.unknown + param_1;
  do {
    uVar1 = 0;
    if (uVar14 < 0x10) {
      uVar1 = (uint)*pbVar12 << (uVar14 & 8);
    }
    uVar13 = (ulong)(uVar1 | (uint)uVar13);
    uVar14 = uVar14 - 8;
    pbVar12 = pbVar12 + 1;
  } while (uVar14 != 0xfffffffffffffff8);
  return uVar13;
}

