// rea decompile_all
// name: FUN_100266678
// address: 0x100266678
// body: available
// range: 0x100266678-0x100266a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100266678(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined *puVar11;
  ulong extraout_x8;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  uint uVar17;
  ulong uVar18;
  _StringGuts _Var19;
  undefined1 uVar20;
  undefined1 uVar21;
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
  long lVar36;
  undefined1 auVar37 [16];
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  undefined8 uVar82;
  byte bVar89;
  byte bVar90;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  undefined8 uVar91;
  byte bVar98;
  String SVar99;
  String SVar100;
  String SVar101;
  String SVar102;
  String SVar103;
  
  puVar11 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar11,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100266a88);
    (*pcVar8)();
  }
  if (1 < (long)puVar11 - (long)param_2.unknown) {
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar99 = Swift::CustomStringConvertible::get_description();
    SVar101.bridgeObject = param_4;
    SVar101.str = param_3;
    Swift::String::append(SVar99,SVar101);
    _swift_bridgeObjectRelease(SVar99.bridgeObject);
    SVar99.bridgeObject = (void *)0xec00000020612073;
    SVar99.str = (char *)0x6120736574796220;
    SVar102.bridgeObject = param_4;
    SVar102.str = param_3;
    Swift::String::append(SVar99,SVar102);
    SVar100.bridgeObject = &DAT_e500000000000000;
    SVar100.str = (char *)0x38746e4955;
    SVar103.bridgeObject = param_4;
    SVar103.str = param_3;
    Swift::String::append(SVar100,SVar103);
    uVar82 = 0xd000000000000010;
    puVar9 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457cbc(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_10023ecf8();
    _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
    *puVar9 = uVar82;
    _swift_willThrow();
    return extraout_x8;
  }
  lVar14 = ((long)puVar11 - (long)param_2.unknown) * 8;
  uVar2 = lVar14 - 8;
  if ((long)uVar2 < 0) {
    return 0;
  }
  _Var19.unknown = param_2.unknown;
  if ((long)param_2.unknown <= (long)puVar11) {
    _Var19.unknown = puVar11;
  }
  uVar1 = uVar2;
  if (6 < uVar2) {
    uVar1 = 7;
  }
  if ((ulong)((long)_Var19.unknown - (long)param_2.unknown) <=
      ~uVar1 + (long)puVar11 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100266a8c);
    (*pcVar8)();
  }
  if (uVar2 < 0x38) {
    uVar12 = 0;
    uVar15 = uVar2;
    _Var19.unknown = param_2.unknown;
  }
  else {
    uVar1 = (uVar2 >> 3) + 1;
    if (uVar2 < 0xf8) {
      uVar12 = 0;
      uVar18 = 0;
      uVar44 = uVar2;
    }
    else {
      uVar18 = uVar1 & 0x1fffffffffffffe0;
      lVar36 = lVar14 + -0x78;
      uVar20 = (undefined1)lVar36;
      uVar21 = (undefined1)((ulong)lVar36 >> 8);
      uVar22 = (undefined1)((ulong)lVar36 >> 0x10);
      uVar23 = (undefined1)((ulong)lVar36 >> 0x18);
      uVar24 = (undefined1)((ulong)lVar36 >> 0x20);
      uVar25 = (undefined1)((ulong)lVar36 >> 0x28);
      uVar26 = (undefined1)((ulong)lVar36 >> 0x30);
      uVar27 = (undefined1)((ulong)lVar36 >> 0x38);
      lVar36 = lVar14 + -0x80;
      uVar28 = (undefined1)lVar36;
      uVar29 = (undefined1)((ulong)lVar36 >> 8);
      uVar30 = (undefined1)((ulong)lVar36 >> 0x10);
      uVar31 = (undefined1)((ulong)lVar36 >> 0x18);
      uVar32 = (undefined1)((ulong)lVar36 >> 0x20);
      uVar33 = (undefined1)((ulong)lVar36 >> 0x28);
      uVar34 = (undefined1)((ulong)lVar36 >> 0x30);
      uVar35 = (undefined1)((ulong)lVar36 >> 0x38);
      lVar38 = lVar14 + -0x68;
      lVar39 = lVar14 + -0x70;
      lVar40 = lVar14 + -0x58;
      lVar46 = lVar14 + -0x60;
      lVar41 = lVar14 + -0x48;
      lVar42 = lVar14 + -0x50;
      lVar43 = lVar14 + -0x38;
      lVar45 = lVar14 + -0x40;
      lVar47 = lVar14 + -0x28;
      lVar48 = lVar14 + -0x30;
      lVar36 = lVar14 + -0x18;
      uVar49 = (undefined1)lVar36;
      uVar50 = (undefined1)((ulong)lVar36 >> 8);
      uVar51 = (undefined1)((ulong)lVar36 >> 0x10);
      uVar52 = (undefined1)((ulong)lVar36 >> 0x18);
      uVar53 = (undefined1)((ulong)lVar36 >> 0x20);
      uVar54 = (undefined1)((ulong)lVar36 >> 0x28);
      uVar55 = (undefined1)((ulong)lVar36 >> 0x30);
      uVar56 = (undefined1)((ulong)lVar36 >> 0x38);
      lVar36 = lVar14 + -0x20;
      uVar57 = (undefined1)lVar36;
      uVar58 = (undefined1)((ulong)lVar36 >> 8);
      uVar59 = (undefined1)((ulong)lVar36 >> 0x10);
      uVar60 = (undefined1)((ulong)lVar36 >> 0x18);
      uVar61 = (undefined1)((ulong)lVar36 >> 0x20);
      uVar62 = (undefined1)((ulong)lVar36 >> 0x28);
      uVar63 = (undefined1)((ulong)lVar36 >> 0x30);
      uVar64 = (undefined1)((ulong)lVar36 >> 0x38);
      lVar14 = lVar14 + -0x10;
      uVar15 = uVar2 + uVar18 * -8;
      puVar9 = (undefined8 *)(param_2.unknown + param_1 + 0x10);
      bVar65 = 0;
      bVar66 = 0;
      bVar67 = 0;
      bVar68 = 0;
      bVar69 = 0;
      bVar70 = 0;
      bVar71 = 0;
      bVar72 = 0;
      bVar73 = 0;
      bVar74 = 0;
      bVar75 = 0;
      bVar76 = 0;
      bVar77 = 0;
      bVar78 = 0;
      bVar79 = 0;
      bVar80 = 0;
      uVar82 = 0;
      uVar91 = 0;
      uVar12 = uVar18;
      uVar44 = uVar2;
      do {
        uVar5 = puVar9[-1];
        uVar4 = puVar9[-2];
        uVar7 = puVar9[1];
        uVar6 = *puVar9;
        bVar65 = (byte)uVar4 & -(uVar44 == 0) | bVar65;
        bVar66 = (byte)((ulong)uVar4 >> 8) & -(lVar14 == 0) | bVar66;
        bVar67 = (byte)((ulong)uVar4 >> 0x10) &
                 -(CONCAT17(uVar56,CONCAT16(uVar55,CONCAT15(uVar54,CONCAT14(uVar53,CONCAT13(uVar52,
                                                  CONCAT12(uVar51,CONCAT11(uVar50,uVar49))))))) == 0
                  ) | bVar67;
        bVar68 = (byte)((ulong)uVar4 >> 0x18) &
                 -(CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13(uVar60,
                                                  CONCAT12(uVar59,CONCAT11(uVar58,uVar57))))))) == 0
                  ) | bVar68;
        bVar69 = (byte)((ulong)uVar4 >> 0x20) & -(lVar47 == 0) | bVar69;
        bVar70 = (byte)((ulong)uVar4 >> 0x28) & -(lVar48 == 0) | bVar70;
        bVar71 = (byte)((ulong)uVar4 >> 0x30) & -(lVar43 == 0) | bVar71;
        bVar72 = (byte)((ulong)uVar4 >> 0x38) & -(lVar45 == 0) | bVar72;
        bVar73 = (byte)uVar5 & -(lVar41 == 0) | bVar73;
        bVar74 = (byte)((ulong)uVar5 >> 8) & -(lVar42 == 0) | bVar74;
        bVar75 = (byte)((ulong)uVar5 >> 0x10) & -(lVar40 == 0) | bVar75;
        bVar76 = (byte)((ulong)uVar5 >> 0x18) & -(lVar46 == 0) | bVar76;
        bVar77 = (byte)((ulong)uVar5 >> 0x20) & -(lVar38 == 0) | bVar77;
        bVar78 = (byte)((ulong)uVar5 >> 0x28) & -(lVar39 == 0) | bVar78;
        bVar79 = (byte)((ulong)uVar5 >> 0x30) &
                 -(CONCAT17(uVar27,CONCAT16(uVar26,CONCAT15(uVar25,CONCAT14(uVar24,CONCAT13(uVar23,
                                                  CONCAT12(uVar22,CONCAT11(uVar21,uVar20))))))) == 0
                  ) | bVar79;
        bVar80 = (byte)((ulong)uVar5 >> 0x38) &
                 -(CONCAT17(uVar35,CONCAT16(uVar34,CONCAT15(uVar33,CONCAT14(uVar32,CONCAT13(uVar31,
                                                  CONCAT12(uVar30,CONCAT11(uVar29,uVar28))))))) == 0
                  ) | bVar80;
        bVar81 = (byte)uVar6 & -(uVar44 == 0x80) | (byte)uVar82;
        bVar83 = (byte)((ulong)uVar6 >> 8) & -(lVar14 == 0x80) | (byte)((ulong)uVar82 >> 8);
        bVar84 = (byte)((ulong)uVar6 >> 0x10) &
                 -(CONCAT17(uVar56,CONCAT16(uVar55,CONCAT15(uVar54,CONCAT14(uVar53,CONCAT13(uVar52,
                                                  CONCAT12(uVar51,CONCAT11(uVar50,uVar49))))))) ==
                  0x80) | (byte)((ulong)uVar82 >> 0x10);
        bVar85 = (byte)((ulong)uVar6 >> 0x18) &
                 -(CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13(uVar60,
                                                  CONCAT12(uVar59,CONCAT11(uVar58,uVar57))))))) ==
                  0x80) | (byte)((ulong)uVar82 >> 0x18);
        bVar86 = (byte)((ulong)uVar6 >> 0x20) & -(lVar47 == 0x80) | (byte)((ulong)uVar82 >> 0x20);
        bVar87 = (byte)((ulong)uVar6 >> 0x28) & -(lVar48 == 0x80) | (byte)((ulong)uVar82 >> 0x28);
        bVar88 = (byte)((ulong)uVar6 >> 0x30) & -(lVar43 == 0x80) | (byte)((ulong)uVar82 >> 0x30);
        bVar89 = (byte)((ulong)uVar6 >> 0x38) & -(lVar45 == 0x80) | (byte)((ulong)uVar82 >> 0x38);
        uVar82 = CONCAT17(bVar89,CONCAT16(bVar88,CONCAT15(bVar87,CONCAT14(bVar86,CONCAT13(bVar85,
                                                  CONCAT12(bVar84,CONCAT11(bVar83,bVar81)))))));
        bVar90 = (byte)uVar7 & -(lVar41 == 0x80) | (byte)uVar91;
        bVar92 = (byte)((ulong)uVar7 >> 8) & -(lVar42 == 0x80) | (byte)((ulong)uVar91 >> 8);
        bVar93 = (byte)((ulong)uVar7 >> 0x10) & -(lVar40 == 0x80) | (byte)((ulong)uVar91 >> 0x10);
        bVar94 = (byte)((ulong)uVar7 >> 0x18) & -(lVar46 == 0x80) | (byte)((ulong)uVar91 >> 0x18);
        bVar95 = (byte)((ulong)uVar7 >> 0x20) & -(lVar38 == 0x80) | (byte)((ulong)uVar91 >> 0x20);
        bVar96 = (byte)((ulong)uVar7 >> 0x28) & -(lVar39 == 0x80) | (byte)((ulong)uVar91 >> 0x28);
        bVar97 = (byte)((ulong)uVar7 >> 0x30) &
                 -(CONCAT17(uVar27,CONCAT16(uVar26,CONCAT15(uVar25,CONCAT14(uVar24,CONCAT13(uVar23,
                                                  CONCAT12(uVar22,CONCAT11(uVar21,uVar20))))))) ==
                  0x80) | (byte)((ulong)uVar91 >> 0x30);
        bVar98 = (byte)((ulong)uVar7 >> 0x38) &
                 -(CONCAT17(uVar35,CONCAT16(uVar34,CONCAT15(uVar33,CONCAT14(uVar32,CONCAT13(uVar31,
                                                  CONCAT12(uVar30,CONCAT11(uVar29,uVar28))))))) ==
                  0x80) | (byte)((ulong)uVar91 >> 0x38);
        uVar91 = CONCAT17(bVar98,CONCAT16(bVar97,CONCAT15(bVar96,CONCAT14(bVar95,CONCAT13(bVar94,
                                                  CONCAT12(bVar93,CONCAT11(bVar92,bVar90)))))));
        uVar44 = uVar44 - 0x100;
        lVar14 = lVar14 + -0x100;
        lVar36 = CONCAT17(uVar56,CONCAT16(uVar55,CONCAT15(uVar54,CONCAT14(uVar53,CONCAT13(uVar52,
                                                  CONCAT12(uVar51,CONCAT11(uVar50,uVar49))))))) +
                 -0x100;
        uVar49 = (undefined1)lVar36;
        uVar50 = (undefined1)((ulong)lVar36 >> 8);
        uVar51 = (undefined1)((ulong)lVar36 >> 0x10);
        uVar52 = (undefined1)((ulong)lVar36 >> 0x18);
        uVar53 = (undefined1)((ulong)lVar36 >> 0x20);
        uVar54 = (undefined1)((ulong)lVar36 >> 0x28);
        uVar55 = (undefined1)((ulong)lVar36 >> 0x30);
        uVar56 = (undefined1)((ulong)lVar36 >> 0x38);
        lVar36 = CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13(uVar60,
                                                  CONCAT12(uVar59,CONCAT11(uVar58,uVar57))))))) +
                 -0x100;
        uVar57 = (undefined1)lVar36;
        uVar58 = (undefined1)((ulong)lVar36 >> 8);
        uVar59 = (undefined1)((ulong)lVar36 >> 0x10);
        uVar60 = (undefined1)((ulong)lVar36 >> 0x18);
        uVar61 = (undefined1)((ulong)lVar36 >> 0x20);
        uVar62 = (undefined1)((ulong)lVar36 >> 0x28);
        uVar63 = (undefined1)((ulong)lVar36 >> 0x30);
        uVar64 = (undefined1)((ulong)lVar36 >> 0x38);
        lVar47 = lVar47 + -0x100;
        lVar48 = lVar48 + -0x100;
        lVar43 = lVar43 + -0x100;
        lVar45 = lVar45 + -0x100;
        lVar41 = lVar41 + -0x100;
        lVar42 = lVar42 + -0x100;
        lVar40 = lVar40 + -0x100;
        lVar46 = lVar46 + -0x100;
        lVar38 = lVar38 + -0x100;
        lVar39 = lVar39 + -0x100;
        puVar9 = puVar9 + 4;
        lVar36 = CONCAT17(uVar27,CONCAT16(uVar26,CONCAT15(uVar25,CONCAT14(uVar24,CONCAT13(uVar23,
                                                  CONCAT12(uVar22,CONCAT11(uVar21,uVar20))))))) +
                 -0x100;
        uVar20 = (undefined1)lVar36;
        uVar21 = (undefined1)((ulong)lVar36 >> 8);
        uVar22 = (undefined1)((ulong)lVar36 >> 0x10);
        uVar23 = (undefined1)((ulong)lVar36 >> 0x18);
        uVar24 = (undefined1)((ulong)lVar36 >> 0x20);
        uVar25 = (undefined1)((ulong)lVar36 >> 0x28);
        uVar26 = (undefined1)((ulong)lVar36 >> 0x30);
        uVar27 = (undefined1)((ulong)lVar36 >> 0x38);
        lVar36 = CONCAT17(uVar35,CONCAT16(uVar34,CONCAT15(uVar33,CONCAT14(uVar32,CONCAT13(uVar31,
                                                  CONCAT12(uVar30,CONCAT11(uVar29,uVar28))))))) +
                 -0x100;
        uVar28 = (undefined1)lVar36;
        uVar29 = (undefined1)((ulong)lVar36 >> 8);
        uVar30 = (undefined1)((ulong)lVar36 >> 0x10);
        uVar31 = (undefined1)((ulong)lVar36 >> 0x18);
        uVar32 = (undefined1)((ulong)lVar36 >> 0x20);
        uVar33 = (undefined1)((ulong)lVar36 >> 0x28);
        uVar34 = (undefined1)((ulong)lVar36 >> 0x30);
        uVar35 = (undefined1)((ulong)lVar36 >> 0x38);
        uVar12 = uVar12 - 0x20;
      } while (uVar12 != 0);
      bVar81 = bVar81 | bVar65;
      bVar83 = bVar83 | bVar66;
      bVar84 = bVar84 | bVar67;
      bVar85 = bVar85 | bVar68;
      bVar86 = bVar86 | bVar69;
      bVar87 = bVar87 | bVar70;
      bVar88 = bVar88 | bVar71;
      bVar89 = bVar89 | bVar72;
      bVar90 = bVar90 | bVar73;
      bVar92 = bVar92 | bVar74;
      bVar93 = bVar93 | bVar75;
      bVar94 = bVar94 | bVar76;
      bVar95 = bVar95 | bVar77;
      bVar96 = bVar96 | bVar78;
      bVar97 = bVar97 | bVar79;
      bVar98 = bVar98 | bVar80;
      auVar37[1] = bVar83;
      auVar37[0] = bVar81;
      auVar37[2] = bVar84;
      auVar37[3] = bVar85;
      auVar37[4] = bVar86;
      auVar37[5] = bVar87;
      auVar37[6] = bVar88;
      auVar37[7] = bVar89;
      auVar37[8] = bVar90;
      auVar37[9] = bVar92;
      auVar37[10] = bVar93;
      auVar37[0xb] = bVar94;
      auVar37[0xc] = bVar95;
      auVar37[0xd] = bVar96;
      auVar37[0xe] = bVar97;
      auVar37[0xf] = bVar98;
      auVar3[1] = bVar83;
      auVar3[0] = bVar81;
      auVar3[2] = bVar84;
      auVar3[3] = bVar85;
      auVar3[4] = bVar86;
      auVar3[5] = bVar87;
      auVar3[6] = bVar88;
      auVar3[7] = bVar89;
      auVar3[8] = bVar90;
      auVar3[9] = bVar92;
      auVar3[10] = bVar93;
      auVar3[0xb] = bVar94;
      auVar3[0xc] = bVar95;
      auVar3[0xd] = bVar96;
      auVar3[0xe] = bVar97;
      auVar3[0xf] = bVar98;
      auVar37 = NEON_ext(auVar37,auVar3,8,1);
      uVar12 = CONCAT17(bVar89 | auVar37[7],
                        CONCAT16(bVar88 | auVar37[6],
                                 CONCAT15(bVar87 | auVar37[5],
                                          CONCAT14(bVar86 | auVar37[4],
                                                   CONCAT13(bVar85 | auVar37[3],
                                                            CONCAT12(bVar84 | auVar37[2],
                                                                     CONCAT11(bVar83 | auVar37[1],
                                                                              bVar81 | auVar37[0])))
                                                  ))));
      uVar12 = uVar12 | uVar12 >> 0x20;
      uVar12 = uVar12 | uVar12 >> 0x10;
      uVar12 = (ulong)((uint)uVar12 | (uint)(uVar12 >> 8));
      if (uVar1 == uVar18) {
        return uVar12;
      }
      uVar44 = uVar15;
      if ((uVar1 & 0x18) == 0) {
        _Var19.unknown = param_2.unknown + uVar18;
        goto LAB_100266a48;
      }
    }
    uVar10 = uVar1 & 0x1ffffffffffffff8;
    uVar15 = uVar2 + uVar10 * -8;
    _Var19.unknown = param_2.unknown + uVar10;
    lVar14 = uVar44 - 0x30;
    uVar20 = (undefined1)lVar14;
    uVar21 = (undefined1)((ulong)lVar14 >> 8);
    uVar22 = (undefined1)((ulong)lVar14 >> 0x10);
    uVar23 = (undefined1)((ulong)lVar14 >> 0x18);
    uVar24 = (undefined1)((ulong)lVar14 >> 0x20);
    uVar25 = (undefined1)((ulong)lVar14 >> 0x28);
    uVar26 = (undefined1)((ulong)lVar14 >> 0x30);
    uVar27 = (undefined1)((ulong)lVar14 >> 0x38);
    lVar14 = uVar44 - 0x38;
    uVar28 = (undefined1)lVar14;
    uVar29 = (undefined1)((ulong)lVar14 >> 8);
    uVar30 = (undefined1)((ulong)lVar14 >> 0x10);
    uVar31 = (undefined1)((ulong)lVar14 >> 0x18);
    uVar32 = (undefined1)((ulong)lVar14 >> 0x20);
    uVar33 = (undefined1)((ulong)lVar14 >> 0x28);
    uVar34 = (undefined1)((ulong)lVar14 >> 0x30);
    uVar35 = (undefined1)((ulong)lVar14 >> 0x38);
    lVar36 = uVar44 - 0x20;
    lVar38 = uVar44 - 0x28;
    lVar39 = uVar44 - 0x10;
    lVar40 = uVar44 - 0x18;
    lVar46 = uVar44 - 8;
    uVar12 = uVar12 & 0xff;
    lVar14 = uVar18 - uVar10;
    puVar13 = (ulong *)(param_2.unknown + param_1 + uVar18);
    do {
      uVar2 = *puVar13 &
              CONCAT17(-(CONCAT17(uVar35,CONCAT16(uVar34,CONCAT15(uVar33,CONCAT14(uVar32,CONCAT13(
                                                  uVar31,CONCAT12(uVar30,CONCAT11(uVar29,uVar28)))))
                                                 )) == 0),
                       CONCAT16(-(CONCAT17(uVar27,CONCAT16(uVar26,CONCAT15(uVar25,CONCAT14(uVar24,
                                                  CONCAT13(uVar23,CONCAT12(uVar22,CONCAT11(uVar21,
                                                  uVar20))))))) == 0),
                                CONCAT15(-(lVar38 == 0),
                                         CONCAT14(-(lVar36 == 0),
                                                  CONCAT13(-(lVar40 == 0),
                                                           CONCAT12(-(lVar39 == 0),
                                                                    CONCAT11(-(lVar46 == 0),
                                                                             -(uVar44 == 0))))))));
      uVar12 = CONCAT17((byte)(uVar2 >> 0x38) | (byte)(uVar12 >> 0x38),
                        CONCAT16((byte)(uVar2 >> 0x30) | (byte)(uVar12 >> 0x30),
                                 CONCAT15((byte)(uVar2 >> 0x28) | (byte)(uVar12 >> 0x28),
                                          CONCAT14((byte)(uVar2 >> 0x20) | (byte)(uVar12 >> 0x20),
                                                   CONCAT13((byte)(uVar2 >> 0x18) |
                                                            (byte)(uVar12 >> 0x18),
                                                            CONCAT12((byte)(uVar2 >> 0x10) |
                                                                     (byte)(uVar12 >> 0x10),
                                                                     CONCAT11((byte)(uVar2 >> 8) |
                                                                              (byte)(uVar12 >> 8),
                                                                              (byte)uVar2 |
                                                                              (byte)uVar12)))))));
      lVar39 = lVar39 + -0x40;
      lVar40 = lVar40 + -0x40;
      uVar44 = uVar44 - 0x40;
      lVar46 = lVar46 + -0x40;
      lVar36 = lVar36 + -0x40;
      lVar38 = lVar38 + -0x40;
      lVar41 = CONCAT17(uVar27,CONCAT16(uVar26,CONCAT15(uVar25,CONCAT14(uVar24,CONCAT13(uVar23,
                                                  CONCAT12(uVar22,CONCAT11(uVar21,uVar20))))))) +
               -0x40;
      uVar20 = (undefined1)lVar41;
      uVar21 = (undefined1)((ulong)lVar41 >> 8);
      uVar22 = (undefined1)((ulong)lVar41 >> 0x10);
      uVar23 = (undefined1)((ulong)lVar41 >> 0x18);
      uVar24 = (undefined1)((ulong)lVar41 >> 0x20);
      uVar25 = (undefined1)((ulong)lVar41 >> 0x28);
      uVar26 = (undefined1)((ulong)lVar41 >> 0x30);
      uVar27 = (undefined1)((ulong)lVar41 >> 0x38);
      lVar41 = CONCAT17(uVar35,CONCAT16(uVar34,CONCAT15(uVar33,CONCAT14(uVar32,CONCAT13(uVar31,
                                                  CONCAT12(uVar30,CONCAT11(uVar29,uVar28))))))) +
               -0x40;
      uVar28 = (undefined1)lVar41;
      uVar29 = (undefined1)((ulong)lVar41 >> 8);
      uVar30 = (undefined1)((ulong)lVar41 >> 0x10);
      uVar31 = (undefined1)((ulong)lVar41 >> 0x18);
      uVar32 = (undefined1)((ulong)lVar41 >> 0x20);
      uVar33 = (undefined1)((ulong)lVar41 >> 0x28);
      uVar34 = (undefined1)((ulong)lVar41 >> 0x30);
      uVar35 = (undefined1)((ulong)lVar41 >> 0x38);
      lVar14 = lVar14 + 8;
      puVar13 = puVar13 + 1;
    } while (lVar14 != 0);
    uVar12 = uVar12 | uVar12 >> 0x20;
    uVar12 = uVar12 | uVar12 >> 0x10;
    uVar12 = (ulong)((uint)uVar12 | (uint)(uVar12 >> 8));
    if (uVar1 == uVar10) {
      return uVar12;
    }
  }
LAB_100266a48:
  lVar14 = -uVar15;
  pbVar16 = _Var19.unknown + param_1;
  do {
    uVar17 = (uint)*pbVar16;
    if (lVar14 != 0) {
      uVar17 = 0;
    }
    uVar12 = (ulong)(uVar17 | (uint)uVar12);
    lVar14 = lVar14 + 8;
    pbVar16 = pbVar16 + 1;
  } while (lVar14 != 8);
  return uVar12;
}

