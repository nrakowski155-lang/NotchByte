// rea decompile_all
// name: FUN_100433890
// address: 0x100433890
// body: available
// range: 0x100433890-0x100433cab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100433890(long param_1,_StringGuts param_2,char *param_3,char *param_4,void *param_5)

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
  _StringGuts _Var10;
  char *pcVar11;
  undefined *puVar12;
  ulong extraout_x8;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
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
  undefined1 uVar36;
  long lVar37;
  undefined1 auVar38 [16];
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  ulong uVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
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
  undefined1 uVar65;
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
  byte bVar82;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined8 uVar83;
  byte bVar90;
  byte bVar91;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  undefined8 uVar92;
  byte bVar99;
  String SVar100;
  String SVar101;
  String SVar102;
  String SVar103;
  String SVar104;
  
  puVar12 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar12,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100433ca8);
    (*pcVar8)();
  }
  if (1 < (long)puVar12 - (long)param_2.unknown) {
    pcVar11 = param_4;
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar100 = Swift::CustomStringConvertible::get_description();
    SVar102.bridgeObject = pcVar11;
    SVar102.str = param_3;
    Swift::String::append(SVar100,SVar102);
    _swift_bridgeObjectRelease(SVar100.bridgeObject);
    SVar100.bridgeObject = (void *)0xec00000020612073;
    SVar100.str = (char *)0x6120736574796220;
    SVar103.bridgeObject = pcVar11;
    SVar103.str = param_3;
    Swift::String::append(SVar100,SVar103);
    SVar101.bridgeObject = param_5;
    SVar101.str = param_4;
    SVar104.bridgeObject = pcVar11;
    SVar104.str = param_3;
    Swift::String::append(SVar101,SVar104);
    uVar83 = 0xd000000000000010;
    puVar9 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457f58(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
    *puVar9 = uVar83;
    _swift_willThrow();
    return extraout_x8;
  }
  lVar15 = ((long)puVar12 - (long)param_2.unknown) * 8;
  uVar2 = lVar15 - 8;
  if ((long)uVar2 < 0) {
    return 0;
  }
  _Var10.unknown = param_2.unknown;
  if ((long)param_2.unknown <= (long)puVar12) {
    _Var10.unknown = puVar12;
  }
  uVar1 = uVar2;
  if (6 < uVar2) {
    uVar1 = 7;
  }
  if ((ulong)((long)_Var10.unknown - (long)param_2.unknown) <=
      ~uVar1 + (long)puVar12 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100433cac);
    (*pcVar8)();
  }
  if (uVar2 < 0x38) {
    uVar13 = 0;
    _Var10.unknown = param_2.unknown;
    uVar16 = uVar2;
  }
  else {
    uVar1 = (uVar2 >> 3) + 1;
    if (uVar2 < 0xf8) {
      uVar13 = 0;
      uVar19 = 0;
      uVar45 = uVar2;
    }
    else {
      uVar19 = uVar1 & 0x1fffffffffffffe0;
      lVar37 = lVar15 + -0x78;
      uVar21 = (undefined1)lVar37;
      uVar22 = (undefined1)((ulong)lVar37 >> 8);
      uVar23 = (undefined1)((ulong)lVar37 >> 0x10);
      uVar24 = (undefined1)((ulong)lVar37 >> 0x18);
      uVar25 = (undefined1)((ulong)lVar37 >> 0x20);
      uVar26 = (undefined1)((ulong)lVar37 >> 0x28);
      uVar27 = (undefined1)((ulong)lVar37 >> 0x30);
      uVar28 = (undefined1)((ulong)lVar37 >> 0x38);
      lVar37 = lVar15 + -0x80;
      uVar29 = (undefined1)lVar37;
      uVar30 = (undefined1)((ulong)lVar37 >> 8);
      uVar31 = (undefined1)((ulong)lVar37 >> 0x10);
      uVar32 = (undefined1)((ulong)lVar37 >> 0x18);
      uVar33 = (undefined1)((ulong)lVar37 >> 0x20);
      uVar34 = (undefined1)((ulong)lVar37 >> 0x28);
      uVar35 = (undefined1)((ulong)lVar37 >> 0x30);
      uVar36 = (undefined1)((ulong)lVar37 >> 0x38);
      lVar39 = lVar15 + -0x68;
      lVar40 = lVar15 + -0x70;
      lVar41 = lVar15 + -0x58;
      lVar47 = lVar15 + -0x60;
      lVar42 = lVar15 + -0x48;
      lVar43 = lVar15 + -0x50;
      lVar44 = lVar15 + -0x38;
      lVar46 = lVar15 + -0x40;
      lVar48 = lVar15 + -0x28;
      lVar49 = lVar15 + -0x30;
      lVar37 = lVar15 + -0x18;
      uVar50 = (undefined1)lVar37;
      uVar51 = (undefined1)((ulong)lVar37 >> 8);
      uVar52 = (undefined1)((ulong)lVar37 >> 0x10);
      uVar53 = (undefined1)((ulong)lVar37 >> 0x18);
      uVar54 = (undefined1)((ulong)lVar37 >> 0x20);
      uVar55 = (undefined1)((ulong)lVar37 >> 0x28);
      uVar56 = (undefined1)((ulong)lVar37 >> 0x30);
      uVar57 = (undefined1)((ulong)lVar37 >> 0x38);
      lVar37 = lVar15 + -0x20;
      uVar58 = (undefined1)lVar37;
      uVar59 = (undefined1)((ulong)lVar37 >> 8);
      uVar60 = (undefined1)((ulong)lVar37 >> 0x10);
      uVar61 = (undefined1)((ulong)lVar37 >> 0x18);
      uVar62 = (undefined1)((ulong)lVar37 >> 0x20);
      uVar63 = (undefined1)((ulong)lVar37 >> 0x28);
      uVar64 = (undefined1)((ulong)lVar37 >> 0x30);
      uVar65 = (undefined1)((ulong)lVar37 >> 0x38);
      lVar15 = lVar15 + -0x10;
      uVar16 = uVar2 + uVar19 * -8;
      puVar9 = (undefined8 *)(param_2.unknown + param_1 + 0x10);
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
      bVar81 = 0;
      uVar83 = 0;
      uVar92 = 0;
      uVar13 = uVar19;
      uVar45 = uVar2;
      do {
        uVar5 = puVar9[-1];
        uVar4 = puVar9[-2];
        uVar7 = puVar9[1];
        uVar6 = *puVar9;
        bVar66 = (byte)uVar4 & -(uVar45 == 0) | bVar66;
        bVar67 = (byte)((ulong)uVar4 >> 8) & -(lVar15 == 0) | bVar67;
        bVar68 = (byte)((ulong)uVar4 >> 0x10) &
                 -(CONCAT17(uVar57,CONCAT16(uVar56,CONCAT15(uVar55,CONCAT14(uVar54,CONCAT13(uVar53,
                                                  CONCAT12(uVar52,CONCAT11(uVar51,uVar50))))))) == 0
                  ) | bVar68;
        bVar69 = (byte)((ulong)uVar4 >> 0x18) &
                 -(CONCAT17(uVar65,CONCAT16(uVar64,CONCAT15(uVar63,CONCAT14(uVar62,CONCAT13(uVar61,
                                                  CONCAT12(uVar60,CONCAT11(uVar59,uVar58))))))) == 0
                  ) | bVar69;
        bVar70 = (byte)((ulong)uVar4 >> 0x20) & -(lVar48 == 0) | bVar70;
        bVar71 = (byte)((ulong)uVar4 >> 0x28) & -(lVar49 == 0) | bVar71;
        bVar72 = (byte)((ulong)uVar4 >> 0x30) & -(lVar44 == 0) | bVar72;
        bVar73 = (byte)((ulong)uVar4 >> 0x38) & -(lVar46 == 0) | bVar73;
        bVar74 = (byte)uVar5 & -(lVar42 == 0) | bVar74;
        bVar75 = (byte)((ulong)uVar5 >> 8) & -(lVar43 == 0) | bVar75;
        bVar76 = (byte)((ulong)uVar5 >> 0x10) & -(lVar41 == 0) | bVar76;
        bVar77 = (byte)((ulong)uVar5 >> 0x18) & -(lVar47 == 0) | bVar77;
        bVar78 = (byte)((ulong)uVar5 >> 0x20) & -(lVar39 == 0) | bVar78;
        bVar79 = (byte)((ulong)uVar5 >> 0x28) & -(lVar40 == 0) | bVar79;
        bVar80 = (byte)((ulong)uVar5 >> 0x30) &
                 -(CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,CONCAT13(uVar24,
                                                  CONCAT12(uVar23,CONCAT11(uVar22,uVar21))))))) == 0
                  ) | bVar80;
        bVar81 = (byte)((ulong)uVar5 >> 0x38) &
                 -(CONCAT17(uVar36,CONCAT16(uVar35,CONCAT15(uVar34,CONCAT14(uVar33,CONCAT13(uVar32,
                                                  CONCAT12(uVar31,CONCAT11(uVar30,uVar29))))))) == 0
                  ) | bVar81;
        bVar82 = (byte)uVar6 & -(uVar45 == 0x80) | (byte)uVar83;
        bVar84 = (byte)((ulong)uVar6 >> 8) & -(lVar15 == 0x80) | (byte)((ulong)uVar83 >> 8);
        bVar85 = (byte)((ulong)uVar6 >> 0x10) &
                 -(CONCAT17(uVar57,CONCAT16(uVar56,CONCAT15(uVar55,CONCAT14(uVar54,CONCAT13(uVar53,
                                                  CONCAT12(uVar52,CONCAT11(uVar51,uVar50))))))) ==
                  0x80) | (byte)((ulong)uVar83 >> 0x10);
        bVar86 = (byte)((ulong)uVar6 >> 0x18) &
                 -(CONCAT17(uVar65,CONCAT16(uVar64,CONCAT15(uVar63,CONCAT14(uVar62,CONCAT13(uVar61,
                                                  CONCAT12(uVar60,CONCAT11(uVar59,uVar58))))))) ==
                  0x80) | (byte)((ulong)uVar83 >> 0x18);
        bVar87 = (byte)((ulong)uVar6 >> 0x20) & -(lVar48 == 0x80) | (byte)((ulong)uVar83 >> 0x20);
        bVar88 = (byte)((ulong)uVar6 >> 0x28) & -(lVar49 == 0x80) | (byte)((ulong)uVar83 >> 0x28);
        bVar89 = (byte)((ulong)uVar6 >> 0x30) & -(lVar44 == 0x80) | (byte)((ulong)uVar83 >> 0x30);
        bVar90 = (byte)((ulong)uVar6 >> 0x38) & -(lVar46 == 0x80) | (byte)((ulong)uVar83 >> 0x38);
        uVar83 = CONCAT17(bVar90,CONCAT16(bVar89,CONCAT15(bVar88,CONCAT14(bVar87,CONCAT13(bVar86,
                                                  CONCAT12(bVar85,CONCAT11(bVar84,bVar82)))))));
        bVar91 = (byte)uVar7 & -(lVar42 == 0x80) | (byte)uVar92;
        bVar93 = (byte)((ulong)uVar7 >> 8) & -(lVar43 == 0x80) | (byte)((ulong)uVar92 >> 8);
        bVar94 = (byte)((ulong)uVar7 >> 0x10) & -(lVar41 == 0x80) | (byte)((ulong)uVar92 >> 0x10);
        bVar95 = (byte)((ulong)uVar7 >> 0x18) & -(lVar47 == 0x80) | (byte)((ulong)uVar92 >> 0x18);
        bVar96 = (byte)((ulong)uVar7 >> 0x20) & -(lVar39 == 0x80) | (byte)((ulong)uVar92 >> 0x20);
        bVar97 = (byte)((ulong)uVar7 >> 0x28) & -(lVar40 == 0x80) | (byte)((ulong)uVar92 >> 0x28);
        bVar98 = (byte)((ulong)uVar7 >> 0x30) &
                 -(CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,CONCAT13(uVar24,
                                                  CONCAT12(uVar23,CONCAT11(uVar22,uVar21))))))) ==
                  0x80) | (byte)((ulong)uVar92 >> 0x30);
        bVar99 = (byte)((ulong)uVar7 >> 0x38) &
                 -(CONCAT17(uVar36,CONCAT16(uVar35,CONCAT15(uVar34,CONCAT14(uVar33,CONCAT13(uVar32,
                                                  CONCAT12(uVar31,CONCAT11(uVar30,uVar29))))))) ==
                  0x80) | (byte)((ulong)uVar92 >> 0x38);
        uVar92 = CONCAT17(bVar99,CONCAT16(bVar98,CONCAT15(bVar97,CONCAT14(bVar96,CONCAT13(bVar95,
                                                  CONCAT12(bVar94,CONCAT11(bVar93,bVar91)))))));
        uVar45 = uVar45 - 0x100;
        lVar15 = lVar15 + -0x100;
        lVar37 = CONCAT17(uVar57,CONCAT16(uVar56,CONCAT15(uVar55,CONCAT14(uVar54,CONCAT13(uVar53,
                                                  CONCAT12(uVar52,CONCAT11(uVar51,uVar50))))))) +
                 -0x100;
        uVar50 = (undefined1)lVar37;
        uVar51 = (undefined1)((ulong)lVar37 >> 8);
        uVar52 = (undefined1)((ulong)lVar37 >> 0x10);
        uVar53 = (undefined1)((ulong)lVar37 >> 0x18);
        uVar54 = (undefined1)((ulong)lVar37 >> 0x20);
        uVar55 = (undefined1)((ulong)lVar37 >> 0x28);
        uVar56 = (undefined1)((ulong)lVar37 >> 0x30);
        uVar57 = (undefined1)((ulong)lVar37 >> 0x38);
        lVar37 = CONCAT17(uVar65,CONCAT16(uVar64,CONCAT15(uVar63,CONCAT14(uVar62,CONCAT13(uVar61,
                                                  CONCAT12(uVar60,CONCAT11(uVar59,uVar58))))))) +
                 -0x100;
        uVar58 = (undefined1)lVar37;
        uVar59 = (undefined1)((ulong)lVar37 >> 8);
        uVar60 = (undefined1)((ulong)lVar37 >> 0x10);
        uVar61 = (undefined1)((ulong)lVar37 >> 0x18);
        uVar62 = (undefined1)((ulong)lVar37 >> 0x20);
        uVar63 = (undefined1)((ulong)lVar37 >> 0x28);
        uVar64 = (undefined1)((ulong)lVar37 >> 0x30);
        uVar65 = (undefined1)((ulong)lVar37 >> 0x38);
        lVar48 = lVar48 + -0x100;
        lVar49 = lVar49 + -0x100;
        lVar44 = lVar44 + -0x100;
        lVar46 = lVar46 + -0x100;
        lVar42 = lVar42 + -0x100;
        lVar43 = lVar43 + -0x100;
        lVar41 = lVar41 + -0x100;
        lVar47 = lVar47 + -0x100;
        lVar39 = lVar39 + -0x100;
        lVar40 = lVar40 + -0x100;
        puVar9 = puVar9 + 4;
        lVar37 = CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,CONCAT13(uVar24,
                                                  CONCAT12(uVar23,CONCAT11(uVar22,uVar21))))))) +
                 -0x100;
        uVar21 = (undefined1)lVar37;
        uVar22 = (undefined1)((ulong)lVar37 >> 8);
        uVar23 = (undefined1)((ulong)lVar37 >> 0x10);
        uVar24 = (undefined1)((ulong)lVar37 >> 0x18);
        uVar25 = (undefined1)((ulong)lVar37 >> 0x20);
        uVar26 = (undefined1)((ulong)lVar37 >> 0x28);
        uVar27 = (undefined1)((ulong)lVar37 >> 0x30);
        uVar28 = (undefined1)((ulong)lVar37 >> 0x38);
        lVar37 = CONCAT17(uVar36,CONCAT16(uVar35,CONCAT15(uVar34,CONCAT14(uVar33,CONCAT13(uVar32,
                                                  CONCAT12(uVar31,CONCAT11(uVar30,uVar29))))))) +
                 -0x100;
        uVar29 = (undefined1)lVar37;
        uVar30 = (undefined1)((ulong)lVar37 >> 8);
        uVar31 = (undefined1)((ulong)lVar37 >> 0x10);
        uVar32 = (undefined1)((ulong)lVar37 >> 0x18);
        uVar33 = (undefined1)((ulong)lVar37 >> 0x20);
        uVar34 = (undefined1)((ulong)lVar37 >> 0x28);
        uVar35 = (undefined1)((ulong)lVar37 >> 0x30);
        uVar36 = (undefined1)((ulong)lVar37 >> 0x38);
        uVar13 = uVar13 - 0x20;
      } while (uVar13 != 0);
      bVar82 = bVar82 | bVar66;
      bVar84 = bVar84 | bVar67;
      bVar85 = bVar85 | bVar68;
      bVar86 = bVar86 | bVar69;
      bVar87 = bVar87 | bVar70;
      bVar88 = bVar88 | bVar71;
      bVar89 = bVar89 | bVar72;
      bVar90 = bVar90 | bVar73;
      bVar91 = bVar91 | bVar74;
      bVar93 = bVar93 | bVar75;
      bVar94 = bVar94 | bVar76;
      bVar95 = bVar95 | bVar77;
      bVar96 = bVar96 | bVar78;
      bVar97 = bVar97 | bVar79;
      bVar98 = bVar98 | bVar80;
      bVar99 = bVar99 | bVar81;
      auVar38[1] = bVar84;
      auVar38[0] = bVar82;
      auVar38[2] = bVar85;
      auVar38[3] = bVar86;
      auVar38[4] = bVar87;
      auVar38[5] = bVar88;
      auVar38[6] = bVar89;
      auVar38[7] = bVar90;
      auVar38[8] = bVar91;
      auVar38[9] = bVar93;
      auVar38[10] = bVar94;
      auVar38[0xb] = bVar95;
      auVar38[0xc] = bVar96;
      auVar38[0xd] = bVar97;
      auVar38[0xe] = bVar98;
      auVar38[0xf] = bVar99;
      auVar3[1] = bVar84;
      auVar3[0] = bVar82;
      auVar3[2] = bVar85;
      auVar3[3] = bVar86;
      auVar3[4] = bVar87;
      auVar3[5] = bVar88;
      auVar3[6] = bVar89;
      auVar3[7] = bVar90;
      auVar3[8] = bVar91;
      auVar3[9] = bVar93;
      auVar3[10] = bVar94;
      auVar3[0xb] = bVar95;
      auVar3[0xc] = bVar96;
      auVar3[0xd] = bVar97;
      auVar3[0xe] = bVar98;
      auVar3[0xf] = bVar99;
      auVar38 = NEON_ext(auVar38,auVar3,8,1);
      uVar13 = CONCAT17(bVar90 | auVar38[7],
                        CONCAT16(bVar89 | auVar38[6],
                                 CONCAT15(bVar88 | auVar38[5],
                                          CONCAT14(bVar87 | auVar38[4],
                                                   CONCAT13(bVar86 | auVar38[3],
                                                            CONCAT12(bVar85 | auVar38[2],
                                                                     CONCAT11(bVar84 | auVar38[1],
                                                                              bVar82 | auVar38[0])))
                                                  ))));
      uVar13 = uVar13 | uVar13 >> 0x20;
      uVar13 = uVar13 | uVar13 >> 0x10;
      uVar13 = (ulong)((uint)uVar13 | (uint)(uVar13 >> 8));
      if (uVar1 == uVar19) {
        return uVar13;
      }
      uVar45 = uVar16;
      if ((uVar1 & 0x18) == 0) {
        _Var10.unknown = param_2.unknown + uVar19;
        goto LAB_100433c64;
      }
    }
    uVar20 = uVar1 & 0x1ffffffffffffff8;
    uVar16 = uVar2 + uVar20 * -8;
    _Var10.unknown = param_2.unknown + uVar20;
    lVar15 = uVar45 - 0x30;
    uVar21 = (undefined1)lVar15;
    uVar22 = (undefined1)((ulong)lVar15 >> 8);
    uVar23 = (undefined1)((ulong)lVar15 >> 0x10);
    uVar24 = (undefined1)((ulong)lVar15 >> 0x18);
    uVar25 = (undefined1)((ulong)lVar15 >> 0x20);
    uVar26 = (undefined1)((ulong)lVar15 >> 0x28);
    uVar27 = (undefined1)((ulong)lVar15 >> 0x30);
    uVar28 = (undefined1)((ulong)lVar15 >> 0x38);
    lVar15 = uVar45 - 0x38;
    uVar29 = (undefined1)lVar15;
    uVar30 = (undefined1)((ulong)lVar15 >> 8);
    uVar31 = (undefined1)((ulong)lVar15 >> 0x10);
    uVar32 = (undefined1)((ulong)lVar15 >> 0x18);
    uVar33 = (undefined1)((ulong)lVar15 >> 0x20);
    uVar34 = (undefined1)((ulong)lVar15 >> 0x28);
    uVar35 = (undefined1)((ulong)lVar15 >> 0x30);
    uVar36 = (undefined1)((ulong)lVar15 >> 0x38);
    lVar37 = uVar45 - 0x20;
    lVar39 = uVar45 - 0x28;
    lVar40 = uVar45 - 0x10;
    lVar41 = uVar45 - 0x18;
    lVar47 = uVar45 - 8;
    uVar13 = uVar13 & 0xff;
    lVar15 = uVar19 - uVar20;
    puVar14 = (ulong *)(param_2.unknown + param_1 + uVar19);
    do {
      uVar2 = *puVar14 &
              CONCAT17(-(CONCAT17(uVar36,CONCAT16(uVar35,CONCAT15(uVar34,CONCAT14(uVar33,CONCAT13(
                                                  uVar32,CONCAT12(uVar31,CONCAT11(uVar30,uVar29)))))
                                                 )) == 0),
                       CONCAT16(-(CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,
                                                  CONCAT13(uVar24,CONCAT12(uVar23,CONCAT11(uVar22,
                                                  uVar21))))))) == 0),
                                CONCAT15(-(lVar39 == 0),
                                         CONCAT14(-(lVar37 == 0),
                                                  CONCAT13(-(lVar41 == 0),
                                                           CONCAT12(-(lVar40 == 0),
                                                                    CONCAT11(-(lVar47 == 0),
                                                                             -(uVar45 == 0))))))));
      uVar13 = CONCAT17((byte)(uVar2 >> 0x38) | (byte)(uVar13 >> 0x38),
                        CONCAT16((byte)(uVar2 >> 0x30) | (byte)(uVar13 >> 0x30),
                                 CONCAT15((byte)(uVar2 >> 0x28) | (byte)(uVar13 >> 0x28),
                                          CONCAT14((byte)(uVar2 >> 0x20) | (byte)(uVar13 >> 0x20),
                                                   CONCAT13((byte)(uVar2 >> 0x18) |
                                                            (byte)(uVar13 >> 0x18),
                                                            CONCAT12((byte)(uVar2 >> 0x10) |
                                                                     (byte)(uVar13 >> 0x10),
                                                                     CONCAT11((byte)(uVar2 >> 8) |
                                                                              (byte)(uVar13 >> 8),
                                                                              (byte)uVar2 |
                                                                              (byte)uVar13)))))));
      lVar40 = lVar40 + -0x40;
      lVar41 = lVar41 + -0x40;
      uVar45 = uVar45 - 0x40;
      lVar47 = lVar47 + -0x40;
      lVar37 = lVar37 + -0x40;
      lVar39 = lVar39 + -0x40;
      lVar42 = CONCAT17(uVar28,CONCAT16(uVar27,CONCAT15(uVar26,CONCAT14(uVar25,CONCAT13(uVar24,
                                                  CONCAT12(uVar23,CONCAT11(uVar22,uVar21))))))) +
               -0x40;
      uVar21 = (undefined1)lVar42;
      uVar22 = (undefined1)((ulong)lVar42 >> 8);
      uVar23 = (undefined1)((ulong)lVar42 >> 0x10);
      uVar24 = (undefined1)((ulong)lVar42 >> 0x18);
      uVar25 = (undefined1)((ulong)lVar42 >> 0x20);
      uVar26 = (undefined1)((ulong)lVar42 >> 0x28);
      uVar27 = (undefined1)((ulong)lVar42 >> 0x30);
      uVar28 = (undefined1)((ulong)lVar42 >> 0x38);
      lVar42 = CONCAT17(uVar36,CONCAT16(uVar35,CONCAT15(uVar34,CONCAT14(uVar33,CONCAT13(uVar32,
                                                  CONCAT12(uVar31,CONCAT11(uVar30,uVar29))))))) +
               -0x40;
      uVar29 = (undefined1)lVar42;
      uVar30 = (undefined1)((ulong)lVar42 >> 8);
      uVar31 = (undefined1)((ulong)lVar42 >> 0x10);
      uVar32 = (undefined1)((ulong)lVar42 >> 0x18);
      uVar33 = (undefined1)((ulong)lVar42 >> 0x20);
      uVar34 = (undefined1)((ulong)lVar42 >> 0x28);
      uVar35 = (undefined1)((ulong)lVar42 >> 0x30);
      uVar36 = (undefined1)((ulong)lVar42 >> 0x38);
      lVar15 = lVar15 + 8;
      puVar14 = puVar14 + 1;
    } while (lVar15 != 0);
    uVar13 = uVar13 | uVar13 >> 0x20;
    uVar13 = uVar13 | uVar13 >> 0x10;
    uVar13 = (ulong)((uint)uVar13 | (uint)(uVar13 >> 8));
    if (uVar1 == uVar20) {
      return uVar13;
    }
  }
LAB_100433c64:
  lVar15 = -uVar16;
  pbVar17 = _Var10.unknown + param_1;
  do {
    uVar18 = (uint)*pbVar17;
    if (lVar15 != 0) {
      uVar18 = 0;
    }
    uVar13 = (ulong)(uVar18 | (uint)uVar13);
    lVar15 = lVar15 + 8;
    pbVar17 = pbVar17 + 1;
  } while (lVar15 != 8);
  return uVar13;
}

