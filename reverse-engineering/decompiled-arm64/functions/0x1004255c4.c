// rea decompile_all
// name: FUN_1004255c4
// address: 0x1004255c4
// body: available
// range: 0x1004255c4-0x1004258af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004255c4(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  code *pcVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  ulong extraout_x8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  _StringGuts _Var12;
  byte *pbVar13;
  ulong uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  byte bVar17;
  undefined1 uVar18;
  byte bVar19;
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
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  byte bVar39;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  undefined8 uVar40;
  byte bVar47;
  byte bVar48;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  undefined8 uVar49;
  byte bVar56;
  byte bVar57;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  undefined8 uVar58;
  byte bVar65;
  byte bVar66;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  undefined8 uVar67;
  byte bVar74;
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
  byte bVar93;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  undefined8 uVar94;
  byte bVar101;
  byte bVar102;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  undefined8 uVar103;
  byte bVar110;
  long lVar111;
  long lVar112;
  long lVar113;
  long lVar114;
  long lVar115;
  long lVar116;
  long lVar117;
  undefined8 uVar118;
  ulong uVar119;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  String SVar128;
  String SVar129;
  String SVar130;
  String SVar131;
  String SVar132;
  
  puVar8 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar8,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x1004258ac);
    (*pcVar6)();
  }
  if ((long)puVar8 - (long)param_2.unknown < 9) {
    lVar10 = ((long)puVar8 - (long)param_2.unknown) * 8;
    uVar37 = lVar10 - 8;
    if ((long)uVar37 < 0) {
      uVar9 = 0;
    }
    else {
      _Var12.unknown = param_2.unknown;
      if ((long)param_2.unknown <= (long)puVar8) {
        _Var12.unknown = puVar8;
      }
      uVar9 = uVar37;
      if (6 < uVar37) {
        uVar9 = 7;
      }
      if ((ulong)((long)_Var12.unknown - (long)param_2.unknown) <=
          ~uVar9 + (long)puVar8 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004258b0);
        (*pcVar6)();
      }
      if (uVar37 < 0x38) {
        uVar9 = 0;
        uVar11 = uVar37;
        _Var12.unknown = param_2.unknown;
      }
      else {
        uVar1 = (uVar37 >> 3) + 1;
        uVar14 = uVar1 & 0x1ffffffffffffff8;
        uVar11 = uVar37 + uVar14 * -8;
        _Var12.unknown = param_2.unknown + uVar14;
        lVar111 = lVar10 + -0x38;
        bVar17 = (byte)lVar111;
        uVar18 = (undefined1)((ulong)lVar111 >> 8);
        uVar20 = (undefined1)((ulong)lVar111 >> 0x10);
        uVar21 = (undefined1)((ulong)lVar111 >> 0x18);
        uVar22 = (undefined1)((ulong)lVar111 >> 0x20);
        uVar23 = (undefined1)((ulong)lVar111 >> 0x28);
        uVar24 = (undefined1)((ulong)lVar111 >> 0x30);
        uVar25 = (undefined1)((ulong)lVar111 >> 0x38);
        lVar111 = lVar10 + -0x40;
        bVar19 = (byte)lVar111;
        uVar26 = (undefined1)((ulong)lVar111 >> 8);
        uVar27 = (undefined1)((ulong)lVar111 >> 0x10);
        uVar28 = (undefined1)((ulong)lVar111 >> 0x18);
        uVar29 = (undefined1)((ulong)lVar111 >> 0x20);
        uVar30 = (undefined1)((ulong)lVar111 >> 0x28);
        uVar31 = (undefined1)((ulong)lVar111 >> 0x30);
        uVar32 = (undefined1)((ulong)lVar111 >> 0x38);
        uVar33 = lVar10 - 0x28;
        uVar34 = lVar10 - 0x30;
        uVar35 = lVar10 - 0x18;
        uVar36 = lVar10 - 0x20;
        uVar38 = lVar10 - 0x10;
        uVar40 = 0;
        uVar49 = 0;
        uVar58 = 0;
        uVar67 = 0;
        uVar76 = 0;
        uVar85 = 0;
        uVar94 = 0;
        uVar103 = 0;
        puVar7 = (undefined8 *)(param_2.unknown + param_1);
        uVar9 = uVar14;
        do {
          lVar10 = -(ulong)(0x3f < CONCAT17(uVar25,CONCAT16(uVar24,CONCAT15(uVar23,CONCAT14(uVar22,
                                                  CONCAT13(uVar21,CONCAT12(uVar20,CONCAT11(uVar18,
                                                  bVar17))))))));
          lVar111 = -(ulong)(0x3f < CONCAT17(uVar32,CONCAT16(uVar31,CONCAT15(uVar30,CONCAT14(uVar29,
                                                  CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,
                                                  bVar19))))))));
          lVar112 = -(ulong)(0x3f < uVar33);
          lVar113 = -(ulong)(0x3f < uVar34);
          lVar114 = -(ulong)(0x3f < uVar35);
          lVar115 = -(ulong)(0x3f < uVar36);
          lVar116 = -(ulong)(0x3f < uVar37);
          lVar117 = -(ulong)(0x3f < uVar38);
          uVar118 = *puVar7;
          uVar15 = (undefined1)((ulong)uVar118 >> 8);
          uVar16 = (undefined1)((ulong)uVar118 >> 0x28);
          uVar119 = CONCAT26(0,(uint6)CONCAT14(uVar15,(uint)CONCAT12(uVar15,(ushort)(byte)uVar118))
                               & 0xffff0000ffff);
          auVar5[8] = (char)((ulong)uVar118 >> 0x10);
          auVar5._0_8_ = uVar119;
          auVar5._9_3_ = 0;
          auVar5[0xc] = (char)((ulong)uVar118 >> 0x18);
          auVar124._0_8_ = uVar119 & 0xffffffff;
          auVar124[8] = uVar15;
          auVar124._9_7_ = 0;
          auVar122._0_8_ = (ulong)auVar5._8_5_ & 0xffffffff;
          auVar122._8_5_ = auVar5._8_5_ >> 0x20;
          auVar122._13_3_ = 0;
          uVar119 = CONCAT35(0,CONCAT14(uVar16,(uint)(byte)((ulong)uVar118 >> 0x20)));
          auVar4[8] = (char)((ulong)uVar118 >> 0x30);
          auVar4._0_8_ = uVar119;
          auVar4._9_3_ = 0;
          auVar4[0xc] = (char)((ulong)uVar118 >> 0x38);
          auVar126._0_8_ = uVar119 & 0xffffffff;
          auVar126[8] = uVar16;
          auVar126._9_7_ = 0;
          auVar120._0_8_ = (ulong)auVar4._8_5_ & 0xffffffff;
          auVar120._8_5_ = auVar4._8_5_ >> 0x20;
          auVar120._13_3_ = 0;
          auVar121._1_7_ = 0;
          auVar121[0] = bVar17 & 0x38;
          auVar121[8] = bVar19 & 0x38;
          auVar121._9_7_ = 0;
          auVar121 = NEON_ushl(auVar120,auVar121,8);
          auVar127._1_7_ = 0;
          auVar127[0] = (byte)uVar33 & 0x38;
          auVar127[8] = (byte)uVar34 & 0x38;
          auVar127._9_7_ = 0;
          auVar127 = NEON_ushl(auVar126,auVar127,8);
          auVar123._1_7_ = 0;
          auVar123[0] = (byte)uVar35 & 0x38;
          auVar123[8] = (byte)uVar36 & 0x38;
          auVar123._9_7_ = 0;
          auVar123 = NEON_ushl(auVar122,auVar123,8);
          auVar125._1_7_ = 0;
          auVar125[0] = (byte)uVar37 & 0x38;
          auVar125[8] = (byte)uVar38 & 0x38;
          auVar125._9_7_ = 0;
          auVar125 = NEON_ushl(auVar124,auVar125,8);
          bVar93 = auVar121[0] & ~(byte)lVar10 | (byte)uVar94;
          bVar95 = auVar121[1] & ~(byte)((ulong)lVar10 >> 8) | (byte)((ulong)uVar94 >> 8);
          bVar96 = auVar121[2] & ~(byte)((ulong)lVar10 >> 0x10) | (byte)((ulong)uVar94 >> 0x10);
          bVar97 = auVar121[3] & ~(byte)((ulong)lVar10 >> 0x18) | (byte)((ulong)uVar94 >> 0x18);
          bVar98 = auVar121[4] & ~(byte)((ulong)lVar10 >> 0x20) | (byte)((ulong)uVar94 >> 0x20);
          bVar99 = auVar121[5] & ~(byte)((ulong)lVar10 >> 0x28) | (byte)((ulong)uVar94 >> 0x28);
          bVar100 = auVar121[6] & ~(byte)((ulong)lVar10 >> 0x30) | (byte)((ulong)uVar94 >> 0x30);
          bVar101 = auVar121[7] & ~(byte)((ulong)lVar10 >> 0x38) | (byte)((ulong)uVar94 >> 0x38);
          uVar94 = CONCAT17(bVar101,CONCAT16(bVar100,CONCAT15(bVar99,CONCAT14(bVar98,CONCAT13(bVar97
                                                  ,CONCAT12(bVar96,CONCAT11(bVar95,bVar93)))))));
          bVar102 = auVar121[8] & ~(byte)lVar111 | (byte)uVar103;
          bVar104 = auVar121[9] & ~(byte)((ulong)lVar111 >> 8) | (byte)((ulong)uVar103 >> 8);
          bVar105 = auVar121[10] & ~(byte)((ulong)lVar111 >> 0x10) | (byte)((ulong)uVar103 >> 0x10);
          bVar106 = auVar121[0xb] & ~(byte)((ulong)lVar111 >> 0x18) | (byte)((ulong)uVar103 >> 0x18)
          ;
          bVar107 = auVar121[0xc] & ~(byte)((ulong)lVar111 >> 0x20) | (byte)((ulong)uVar103 >> 0x20)
          ;
          bVar108 = auVar121[0xd] & ~(byte)((ulong)lVar111 >> 0x28) | (byte)((ulong)uVar103 >> 0x28)
          ;
          bVar109 = auVar121[0xe] & ~(byte)((ulong)lVar111 >> 0x30) | (byte)((ulong)uVar103 >> 0x30)
          ;
          bVar110 = auVar121[0xf] & ~(byte)((ulong)lVar111 >> 0x38) | (byte)((ulong)uVar103 >> 0x38)
          ;
          uVar103 = CONCAT17(bVar110,CONCAT16(bVar109,CONCAT15(bVar108,CONCAT14(bVar107,CONCAT13(
                                                  bVar106,CONCAT12(bVar105,CONCAT11(bVar104,bVar102)
                                                                  ))))));
          bVar75 = auVar127[0] & ~(byte)lVar112 | (byte)uVar76;
          bVar77 = auVar127[1] & ~(byte)((ulong)lVar112 >> 8) | (byte)((ulong)uVar76 >> 8);
          bVar78 = auVar127[2] & ~(byte)((ulong)lVar112 >> 0x10) | (byte)((ulong)uVar76 >> 0x10);
          bVar79 = auVar127[3] & ~(byte)((ulong)lVar112 >> 0x18) | (byte)((ulong)uVar76 >> 0x18);
          bVar80 = auVar127[4] & ~(byte)((ulong)lVar112 >> 0x20) | (byte)((ulong)uVar76 >> 0x20);
          bVar81 = auVar127[5] & ~(byte)((ulong)lVar112 >> 0x28) | (byte)((ulong)uVar76 >> 0x28);
          bVar82 = auVar127[6] & ~(byte)((ulong)lVar112 >> 0x30) | (byte)((ulong)uVar76 >> 0x30);
          bVar83 = auVar127[7] & ~(byte)((ulong)lVar112 >> 0x38) | (byte)((ulong)uVar76 >> 0x38);
          uVar76 = CONCAT17(bVar83,CONCAT16(bVar82,CONCAT15(bVar81,CONCAT14(bVar80,CONCAT13(bVar79,
                                                  CONCAT12(bVar78,CONCAT11(bVar77,bVar75)))))));
          bVar84 = auVar127[8] & ~(byte)lVar113 | (byte)uVar85;
          bVar86 = auVar127[9] & ~(byte)((ulong)lVar113 >> 8) | (byte)((ulong)uVar85 >> 8);
          bVar87 = auVar127[10] & ~(byte)((ulong)lVar113 >> 0x10) | (byte)((ulong)uVar85 >> 0x10);
          bVar88 = auVar127[0xb] & ~(byte)((ulong)lVar113 >> 0x18) | (byte)((ulong)uVar85 >> 0x18);
          bVar89 = auVar127[0xc] & ~(byte)((ulong)lVar113 >> 0x20) | (byte)((ulong)uVar85 >> 0x20);
          bVar90 = auVar127[0xd] & ~(byte)((ulong)lVar113 >> 0x28) | (byte)((ulong)uVar85 >> 0x28);
          bVar91 = auVar127[0xe] & ~(byte)((ulong)lVar113 >> 0x30) | (byte)((ulong)uVar85 >> 0x30);
          bVar92 = auVar127[0xf] & ~(byte)((ulong)lVar113 >> 0x38) | (byte)((ulong)uVar85 >> 0x38);
          uVar85 = CONCAT17(bVar92,CONCAT16(bVar91,CONCAT15(bVar90,CONCAT14(bVar89,CONCAT13(bVar88,
                                                  CONCAT12(bVar87,CONCAT11(bVar86,bVar84)))))));
          bVar57 = auVar123[0] & ~(byte)lVar114 | (byte)uVar58;
          bVar59 = auVar123[1] & ~(byte)((ulong)lVar114 >> 8) | (byte)((ulong)uVar58 >> 8);
          bVar60 = auVar123[2] & ~(byte)((ulong)lVar114 >> 0x10) | (byte)((ulong)uVar58 >> 0x10);
          bVar61 = auVar123[3] & ~(byte)((ulong)lVar114 >> 0x18) | (byte)((ulong)uVar58 >> 0x18);
          bVar62 = auVar123[4] & ~(byte)((ulong)lVar114 >> 0x20) | (byte)((ulong)uVar58 >> 0x20);
          bVar63 = auVar123[5] & ~(byte)((ulong)lVar114 >> 0x28) | (byte)((ulong)uVar58 >> 0x28);
          bVar64 = auVar123[6] & ~(byte)((ulong)lVar114 >> 0x30) | (byte)((ulong)uVar58 >> 0x30);
          bVar65 = auVar123[7] & ~(byte)((ulong)lVar114 >> 0x38) | (byte)((ulong)uVar58 >> 0x38);
          uVar58 = CONCAT17(bVar65,CONCAT16(bVar64,CONCAT15(bVar63,CONCAT14(bVar62,CONCAT13(bVar61,
                                                  CONCAT12(bVar60,CONCAT11(bVar59,bVar57)))))));
          bVar66 = auVar123[8] & ~(byte)lVar115 | (byte)uVar67;
          bVar68 = auVar123[9] & ~(byte)((ulong)lVar115 >> 8) | (byte)((ulong)uVar67 >> 8);
          bVar69 = auVar123[10] & ~(byte)((ulong)lVar115 >> 0x10) | (byte)((ulong)uVar67 >> 0x10);
          bVar70 = auVar123[0xb] & ~(byte)((ulong)lVar115 >> 0x18) | (byte)((ulong)uVar67 >> 0x18);
          bVar71 = auVar123[0xc] & ~(byte)((ulong)lVar115 >> 0x20) | (byte)((ulong)uVar67 >> 0x20);
          bVar72 = auVar123[0xd] & ~(byte)((ulong)lVar115 >> 0x28) | (byte)((ulong)uVar67 >> 0x28);
          bVar73 = auVar123[0xe] & ~(byte)((ulong)lVar115 >> 0x30) | (byte)((ulong)uVar67 >> 0x30);
          bVar74 = auVar123[0xf] & ~(byte)((ulong)lVar115 >> 0x38) | (byte)((ulong)uVar67 >> 0x38);
          uVar67 = CONCAT17(bVar74,CONCAT16(bVar73,CONCAT15(bVar72,CONCAT14(bVar71,CONCAT13(bVar70,
                                                  CONCAT12(bVar69,CONCAT11(bVar68,bVar66)))))));
          bVar39 = auVar125[0] & ~(byte)lVar116 | (byte)uVar40;
          bVar41 = auVar125[1] & ~(byte)((ulong)lVar116 >> 8) | (byte)((ulong)uVar40 >> 8);
          bVar42 = auVar125[2] & ~(byte)((ulong)lVar116 >> 0x10) | (byte)((ulong)uVar40 >> 0x10);
          bVar43 = auVar125[3] & ~(byte)((ulong)lVar116 >> 0x18) | (byte)((ulong)uVar40 >> 0x18);
          bVar44 = auVar125[4] & ~(byte)((ulong)lVar116 >> 0x20) | (byte)((ulong)uVar40 >> 0x20);
          bVar45 = auVar125[5] & ~(byte)((ulong)lVar116 >> 0x28) | (byte)((ulong)uVar40 >> 0x28);
          bVar46 = auVar125[6] & ~(byte)((ulong)lVar116 >> 0x30) | (byte)((ulong)uVar40 >> 0x30);
          bVar47 = auVar125[7] & ~(byte)((ulong)lVar116 >> 0x38) | (byte)((ulong)uVar40 >> 0x38);
          uVar40 = CONCAT17(bVar47,CONCAT16(bVar46,CONCAT15(bVar45,CONCAT14(bVar44,CONCAT13(bVar43,
                                                  CONCAT12(bVar42,CONCAT11(bVar41,bVar39)))))));
          bVar48 = auVar125[8] & ~(byte)lVar117 | (byte)uVar49;
          bVar50 = auVar125[9] & ~(byte)((ulong)lVar117 >> 8) | (byte)((ulong)uVar49 >> 8);
          bVar51 = auVar125[10] & ~(byte)((ulong)lVar117 >> 0x10) | (byte)((ulong)uVar49 >> 0x10);
          bVar52 = auVar125[0xb] & ~(byte)((ulong)lVar117 >> 0x18) | (byte)((ulong)uVar49 >> 0x18);
          bVar53 = auVar125[0xc] & ~(byte)((ulong)lVar117 >> 0x20) | (byte)((ulong)uVar49 >> 0x20);
          bVar54 = auVar125[0xd] & ~(byte)((ulong)lVar117 >> 0x28) | (byte)((ulong)uVar49 >> 0x28);
          bVar55 = auVar125[0xe] & ~(byte)((ulong)lVar117 >> 0x30) | (byte)((ulong)uVar49 >> 0x30);
          bVar56 = auVar125[0xf] & ~(byte)((ulong)lVar117 >> 0x38) | (byte)((ulong)uVar49 >> 0x38);
          uVar49 = CONCAT17(bVar56,CONCAT16(bVar55,CONCAT15(bVar54,CONCAT14(bVar53,CONCAT13(bVar52,
                                                  CONCAT12(bVar51,CONCAT11(bVar50,bVar48)))))));
          uVar35 = uVar35 - 0x40;
          uVar36 = uVar36 - 0x40;
          uVar37 = uVar37 - 0x40;
          uVar38 = uVar38 - 0x40;
          uVar33 = uVar33 - 0x40;
          uVar34 = uVar34 - 0x40;
          lVar10 = CONCAT17(uVar25,CONCAT16(uVar24,CONCAT15(uVar23,CONCAT14(uVar22,CONCAT13(uVar21,
                                                  CONCAT12(uVar20,CONCAT11(uVar18,bVar17))))))) +
                   -0x40;
          bVar17 = (byte)lVar10;
          uVar18 = (undefined1)((ulong)lVar10 >> 8);
          uVar20 = (undefined1)((ulong)lVar10 >> 0x10);
          uVar21 = (undefined1)((ulong)lVar10 >> 0x18);
          uVar22 = (undefined1)((ulong)lVar10 >> 0x20);
          uVar23 = (undefined1)((ulong)lVar10 >> 0x28);
          uVar24 = (undefined1)((ulong)lVar10 >> 0x30);
          uVar25 = (undefined1)((ulong)lVar10 >> 0x38);
          lVar10 = CONCAT17(uVar32,CONCAT16(uVar31,CONCAT15(uVar30,CONCAT14(uVar29,CONCAT13(uVar28,
                                                  CONCAT12(uVar27,CONCAT11(uVar26,bVar19))))))) +
                   -0x40;
          bVar19 = (byte)lVar10;
          uVar26 = (undefined1)((ulong)lVar10 >> 8);
          uVar27 = (undefined1)((ulong)lVar10 >> 0x10);
          uVar28 = (undefined1)((ulong)lVar10 >> 0x18);
          uVar29 = (undefined1)((ulong)lVar10 >> 0x20);
          uVar30 = (undefined1)((ulong)lVar10 >> 0x28);
          uVar31 = (undefined1)((ulong)lVar10 >> 0x30);
          uVar32 = (undefined1)((ulong)lVar10 >> 0x38);
          uVar9 = uVar9 - 8;
          puVar7 = puVar7 + 1;
        } while (uVar9 != 0);
        bVar17 = bVar39 | bVar75 | bVar57 | bVar93;
        bVar19 = bVar41 | bVar77 | bVar59 | bVar95;
        bVar39 = bVar42 | bVar78 | bVar60 | bVar96;
        bVar41 = bVar43 | bVar79 | bVar61 | bVar97;
        bVar42 = bVar44 | bVar80 | bVar62 | bVar98;
        bVar43 = bVar45 | bVar81 | bVar63 | bVar99;
        bVar44 = bVar46 | bVar82 | bVar64 | bVar100;
        bVar45 = bVar47 | bVar83 | bVar65 | bVar101;
        bVar46 = bVar48 | bVar84 | bVar66 | bVar102;
        bVar47 = bVar50 | bVar86 | bVar68 | bVar104;
        bVar48 = bVar51 | bVar87 | bVar69 | bVar105;
        bVar50 = bVar52 | bVar88 | bVar70 | bVar106;
        bVar51 = bVar53 | bVar89 | bVar71 | bVar107;
        bVar52 = bVar54 | bVar90 | bVar72 | bVar108;
        bVar53 = bVar55 | bVar91 | bVar73 | bVar109;
        bVar54 = bVar56 | bVar92 | bVar74 | bVar110;
        auVar2[1] = bVar19;
        auVar2[0] = bVar17;
        auVar2[2] = bVar39;
        auVar2[3] = bVar41;
        auVar2[4] = bVar42;
        auVar2[5] = bVar43;
        auVar2[6] = bVar44;
        auVar2[7] = bVar45;
        auVar2[8] = bVar46;
        auVar2[9] = bVar47;
        auVar2[10] = bVar48;
        auVar2[0xb] = bVar50;
        auVar2[0xc] = bVar51;
        auVar2[0xd] = bVar52;
        auVar2[0xe] = bVar53;
        auVar2[0xf] = bVar54;
        auVar3[1] = bVar19;
        auVar3[0] = bVar17;
        auVar3[2] = bVar39;
        auVar3[3] = bVar41;
        auVar3[4] = bVar42;
        auVar3[5] = bVar43;
        auVar3[6] = bVar44;
        auVar3[7] = bVar45;
        auVar3[8] = bVar46;
        auVar3[9] = bVar47;
        auVar3[10] = bVar48;
        auVar3[0xb] = bVar50;
        auVar3[0xc] = bVar51;
        auVar3[0xd] = bVar52;
        auVar3[0xe] = bVar53;
        auVar3[0xf] = bVar54;
        auVar125 = NEON_ext(auVar2,auVar3,8,1);
        uVar9 = CONCAT17(bVar45 | auVar125[7],
                         CONCAT16(bVar44 | auVar125[6],
                                  CONCAT15(bVar43 | auVar125[5],
                                           CONCAT14(bVar42 | auVar125[4],
                                                    CONCAT13(bVar41 | auVar125[3],
                                                             CONCAT12(bVar39 | auVar125[2],
                                                                      CONCAT11(bVar19 | auVar125[1],
                                                                               bVar17 | auVar125[0])
                                                                     ))))));
        if (uVar1 == uVar14) {
          return uVar9;
        }
      }
      pbVar13 = _Var12.unknown + param_1;
      do {
        uVar37 = 0;
        if (uVar11 < 0x40) {
          uVar37 = (ulong)*pbVar13 << (uVar11 & 0x38);
        }
        uVar9 = uVar37 | uVar9;
        uVar11 = uVar11 - 8;
        pbVar13 = pbVar13 + 1;
      } while (uVar11 != 0xfffffffffffffff8);
    }
  }
  else {
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar128 = Swift::CustomStringConvertible::get_description();
    SVar130.bridgeObject = param_4;
    SVar130.str = param_3;
    Swift::String::append(SVar128,SVar130);
    _swift_bridgeObjectRelease(SVar128.bridgeObject);
    SVar128.bridgeObject = (void *)0xec00000020612073;
    SVar128.str = (char *)0x6120736574796220;
    SVar131.bridgeObject = param_4;
    SVar131.str = param_3;
    Swift::String::append(SVar128,SVar131);
    SVar129.bridgeObject = (void *)0xe300000000000000;
    SVar129.str = (char *)0x746e49;
    SVar132.bridgeObject = param_4;
    SVar132.str = param_3;
    Swift::String::append(SVar129,SVar132);
    uVar40 = 0xd000000000000010;
    puVar7 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457cbc(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
    *puVar7 = uVar40;
    _swift_willThrow();
    uVar9 = extraout_x8;
  }
  return uVar9;
}

