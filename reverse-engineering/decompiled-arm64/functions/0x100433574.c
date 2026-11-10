// rea decompile_all
// name: FUN_100433574
// address: 0x100433574
// body: available
// range: 0x100433574-0x10043386b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100433574(long param_1,_StringGuts param_2,char *param_3,char *param_4,void *param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  code *pcVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  char *pcVar9;
  undefined *puVar10;
  ulong extraout_x8;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  byte bVar18;
  undefined1 uVar19;
  byte bVar20;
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
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  byte bVar40;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  undefined8 uVar41;
  byte bVar48;
  byte bVar49;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  undefined8 uVar50;
  byte bVar57;
  byte bVar58;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  undefined8 uVar59;
  byte bVar66;
  byte bVar67;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  undefined8 uVar68;
  byte bVar75;
  byte bVar76;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  undefined8 uVar77;
  byte bVar84;
  byte bVar85;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  undefined8 uVar86;
  byte bVar93;
  byte bVar94;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  undefined8 uVar95;
  byte bVar102;
  byte bVar103;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  undefined8 uVar104;
  byte bVar111;
  long lVar112;
  long lVar113;
  long lVar114;
  long lVar115;
  long lVar116;
  long lVar117;
  long lVar118;
  undefined8 uVar119;
  ulong uVar120;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  String SVar129;
  String SVar130;
  String SVar131;
  String SVar132;
  String SVar133;
  
  puVar10 = (undefined *)((ulong)param_3 >> 1);
  if (SBORROW8((long)puVar10,(long)param_2.unknown)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100433868);
    (*pcVar6)();
  }
  if ((long)puVar10 - (long)param_2.unknown < 9) {
    lVar12 = ((long)puVar10 - (long)param_2.unknown) * 8;
    uVar38 = lVar12 - 8;
    if ((long)uVar38 < 0) {
      uVar11 = 0;
    }
    else {
      _Var8.unknown = param_2.unknown;
      if ((long)param_2.unknown <= (long)puVar10) {
        _Var8.unknown = puVar10;
      }
      uVar11 = uVar38;
      if (6 < uVar38) {
        uVar11 = 7;
      }
      if ((ulong)((long)_Var8.unknown - (long)param_2.unknown) <=
          ~uVar11 + (long)puVar10 * 8 + (long)param_2.unknown * -8 >> 3) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10043386c);
        (*pcVar6)();
      }
      if (uVar38 < 0x38) {
        uVar11 = 0;
        _Var8.unknown = param_2.unknown;
        uVar13 = uVar38;
      }
      else {
        uVar1 = (uVar38 >> 3) + 1;
        uVar15 = uVar1 & 0x1ffffffffffffff8;
        uVar13 = uVar38 + uVar15 * -8;
        _Var8.unknown = param_2.unknown + uVar15;
        lVar112 = lVar12 + -0x38;
        bVar18 = (byte)lVar112;
        uVar19 = (undefined1)((ulong)lVar112 >> 8);
        uVar21 = (undefined1)((ulong)lVar112 >> 0x10);
        uVar22 = (undefined1)((ulong)lVar112 >> 0x18);
        uVar23 = (undefined1)((ulong)lVar112 >> 0x20);
        uVar24 = (undefined1)((ulong)lVar112 >> 0x28);
        uVar25 = (undefined1)((ulong)lVar112 >> 0x30);
        uVar26 = (undefined1)((ulong)lVar112 >> 0x38);
        lVar112 = lVar12 + -0x40;
        bVar20 = (byte)lVar112;
        uVar27 = (undefined1)((ulong)lVar112 >> 8);
        uVar28 = (undefined1)((ulong)lVar112 >> 0x10);
        uVar29 = (undefined1)((ulong)lVar112 >> 0x18);
        uVar30 = (undefined1)((ulong)lVar112 >> 0x20);
        uVar31 = (undefined1)((ulong)lVar112 >> 0x28);
        uVar32 = (undefined1)((ulong)lVar112 >> 0x30);
        uVar33 = (undefined1)((ulong)lVar112 >> 0x38);
        uVar34 = lVar12 - 0x28;
        uVar35 = lVar12 - 0x30;
        uVar36 = lVar12 - 0x18;
        uVar37 = lVar12 - 0x20;
        uVar39 = lVar12 - 0x10;
        uVar41 = 0;
        uVar50 = 0;
        uVar59 = 0;
        uVar68 = 0;
        uVar77 = 0;
        uVar86 = 0;
        uVar95 = 0;
        uVar104 = 0;
        puVar7 = (undefined8 *)(param_2.unknown + param_1);
        uVar11 = uVar15;
        do {
          lVar12 = -(ulong)(0x3f < CONCAT17(uVar26,CONCAT16(uVar25,CONCAT15(uVar24,CONCAT14(uVar23,
                                                  CONCAT13(uVar22,CONCAT12(uVar21,CONCAT11(uVar19,
                                                  bVar18))))))));
          lVar112 = -(ulong)(0x3f < CONCAT17(uVar33,CONCAT16(uVar32,CONCAT15(uVar31,CONCAT14(uVar30,
                                                  CONCAT13(uVar29,CONCAT12(uVar28,CONCAT11(uVar27,
                                                  bVar20))))))));
          lVar113 = -(ulong)(0x3f < uVar34);
          lVar114 = -(ulong)(0x3f < uVar35);
          lVar115 = -(ulong)(0x3f < uVar36);
          lVar116 = -(ulong)(0x3f < uVar37);
          lVar117 = -(ulong)(0x3f < uVar38);
          lVar118 = -(ulong)(0x3f < uVar39);
          uVar119 = *puVar7;
          uVar16 = (undefined1)((ulong)uVar119 >> 8);
          uVar17 = (undefined1)((ulong)uVar119 >> 0x28);
          uVar120 = CONCAT26(0,(uint6)CONCAT14(uVar16,(uint)CONCAT12(uVar16,(ushort)(byte)uVar119))
                               & 0xffff0000ffff);
          auVar5[8] = (char)((ulong)uVar119 >> 0x10);
          auVar5._0_8_ = uVar120;
          auVar5._9_3_ = 0;
          auVar5[0xc] = (char)((ulong)uVar119 >> 0x18);
          auVar125._0_8_ = uVar120 & 0xffffffff;
          auVar125[8] = uVar16;
          auVar125._9_7_ = 0;
          auVar123._0_8_ = (ulong)auVar5._8_5_ & 0xffffffff;
          auVar123._8_5_ = auVar5._8_5_ >> 0x20;
          auVar123._13_3_ = 0;
          uVar120 = CONCAT35(0,CONCAT14(uVar17,(uint)(byte)((ulong)uVar119 >> 0x20)));
          auVar4[8] = (char)((ulong)uVar119 >> 0x30);
          auVar4._0_8_ = uVar120;
          auVar4._9_3_ = 0;
          auVar4[0xc] = (char)((ulong)uVar119 >> 0x38);
          auVar127._0_8_ = uVar120 & 0xffffffff;
          auVar127[8] = uVar17;
          auVar127._9_7_ = 0;
          auVar121._0_8_ = (ulong)auVar4._8_5_ & 0xffffffff;
          auVar121._8_5_ = auVar4._8_5_ >> 0x20;
          auVar121._13_3_ = 0;
          auVar122._1_7_ = 0;
          auVar122[0] = bVar18 & 0x38;
          auVar122[8] = bVar20 & 0x38;
          auVar122._9_7_ = 0;
          auVar122 = NEON_ushl(auVar121,auVar122,8);
          auVar128._1_7_ = 0;
          auVar128[0] = (byte)uVar34 & 0x38;
          auVar128[8] = (byte)uVar35 & 0x38;
          auVar128._9_7_ = 0;
          auVar128 = NEON_ushl(auVar127,auVar128,8);
          auVar124._1_7_ = 0;
          auVar124[0] = (byte)uVar36 & 0x38;
          auVar124[8] = (byte)uVar37 & 0x38;
          auVar124._9_7_ = 0;
          auVar124 = NEON_ushl(auVar123,auVar124,8);
          auVar126._1_7_ = 0;
          auVar126[0] = (byte)uVar38 & 0x38;
          auVar126[8] = (byte)uVar39 & 0x38;
          auVar126._9_7_ = 0;
          auVar126 = NEON_ushl(auVar125,auVar126,8);
          bVar94 = auVar122[0] & ~(byte)lVar12 | (byte)uVar95;
          bVar96 = auVar122[1] & ~(byte)((ulong)lVar12 >> 8) | (byte)((ulong)uVar95 >> 8);
          bVar97 = auVar122[2] & ~(byte)((ulong)lVar12 >> 0x10) | (byte)((ulong)uVar95 >> 0x10);
          bVar98 = auVar122[3] & ~(byte)((ulong)lVar12 >> 0x18) | (byte)((ulong)uVar95 >> 0x18);
          bVar99 = auVar122[4] & ~(byte)((ulong)lVar12 >> 0x20) | (byte)((ulong)uVar95 >> 0x20);
          bVar100 = auVar122[5] & ~(byte)((ulong)lVar12 >> 0x28) | (byte)((ulong)uVar95 >> 0x28);
          bVar101 = auVar122[6] & ~(byte)((ulong)lVar12 >> 0x30) | (byte)((ulong)uVar95 >> 0x30);
          bVar102 = auVar122[7] & ~(byte)((ulong)lVar12 >> 0x38) | (byte)((ulong)uVar95 >> 0x38);
          uVar95 = CONCAT17(bVar102,CONCAT16(bVar101,CONCAT15(bVar100,CONCAT14(bVar99,CONCAT13(
                                                  bVar98,CONCAT12(bVar97,CONCAT11(bVar96,bVar94)))))
                                            ));
          bVar103 = auVar122[8] & ~(byte)lVar112 | (byte)uVar104;
          bVar105 = auVar122[9] & ~(byte)((ulong)lVar112 >> 8) | (byte)((ulong)uVar104 >> 8);
          bVar106 = auVar122[10] & ~(byte)((ulong)lVar112 >> 0x10) | (byte)((ulong)uVar104 >> 0x10);
          bVar107 = auVar122[0xb] & ~(byte)((ulong)lVar112 >> 0x18) | (byte)((ulong)uVar104 >> 0x18)
          ;
          bVar108 = auVar122[0xc] & ~(byte)((ulong)lVar112 >> 0x20) | (byte)((ulong)uVar104 >> 0x20)
          ;
          bVar109 = auVar122[0xd] & ~(byte)((ulong)lVar112 >> 0x28) | (byte)((ulong)uVar104 >> 0x28)
          ;
          bVar110 = auVar122[0xe] & ~(byte)((ulong)lVar112 >> 0x30) | (byte)((ulong)uVar104 >> 0x30)
          ;
          bVar111 = auVar122[0xf] & ~(byte)((ulong)lVar112 >> 0x38) | (byte)((ulong)uVar104 >> 0x38)
          ;
          uVar104 = CONCAT17(bVar111,CONCAT16(bVar110,CONCAT15(bVar109,CONCAT14(bVar108,CONCAT13(
                                                  bVar107,CONCAT12(bVar106,CONCAT11(bVar105,bVar103)
                                                                  ))))));
          bVar76 = auVar128[0] & ~(byte)lVar113 | (byte)uVar77;
          bVar78 = auVar128[1] & ~(byte)((ulong)lVar113 >> 8) | (byte)((ulong)uVar77 >> 8);
          bVar79 = auVar128[2] & ~(byte)((ulong)lVar113 >> 0x10) | (byte)((ulong)uVar77 >> 0x10);
          bVar80 = auVar128[3] & ~(byte)((ulong)lVar113 >> 0x18) | (byte)((ulong)uVar77 >> 0x18);
          bVar81 = auVar128[4] & ~(byte)((ulong)lVar113 >> 0x20) | (byte)((ulong)uVar77 >> 0x20);
          bVar82 = auVar128[5] & ~(byte)((ulong)lVar113 >> 0x28) | (byte)((ulong)uVar77 >> 0x28);
          bVar83 = auVar128[6] & ~(byte)((ulong)lVar113 >> 0x30) | (byte)((ulong)uVar77 >> 0x30);
          bVar84 = auVar128[7] & ~(byte)((ulong)lVar113 >> 0x38) | (byte)((ulong)uVar77 >> 0x38);
          uVar77 = CONCAT17(bVar84,CONCAT16(bVar83,CONCAT15(bVar82,CONCAT14(bVar81,CONCAT13(bVar80,
                                                  CONCAT12(bVar79,CONCAT11(bVar78,bVar76)))))));
          bVar85 = auVar128[8] & ~(byte)lVar114 | (byte)uVar86;
          bVar87 = auVar128[9] & ~(byte)((ulong)lVar114 >> 8) | (byte)((ulong)uVar86 >> 8);
          bVar88 = auVar128[10] & ~(byte)((ulong)lVar114 >> 0x10) | (byte)((ulong)uVar86 >> 0x10);
          bVar89 = auVar128[0xb] & ~(byte)((ulong)lVar114 >> 0x18) | (byte)((ulong)uVar86 >> 0x18);
          bVar90 = auVar128[0xc] & ~(byte)((ulong)lVar114 >> 0x20) | (byte)((ulong)uVar86 >> 0x20);
          bVar91 = auVar128[0xd] & ~(byte)((ulong)lVar114 >> 0x28) | (byte)((ulong)uVar86 >> 0x28);
          bVar92 = auVar128[0xe] & ~(byte)((ulong)lVar114 >> 0x30) | (byte)((ulong)uVar86 >> 0x30);
          bVar93 = auVar128[0xf] & ~(byte)((ulong)lVar114 >> 0x38) | (byte)((ulong)uVar86 >> 0x38);
          uVar86 = CONCAT17(bVar93,CONCAT16(bVar92,CONCAT15(bVar91,CONCAT14(bVar90,CONCAT13(bVar89,
                                                  CONCAT12(bVar88,CONCAT11(bVar87,bVar85)))))));
          bVar58 = auVar124[0] & ~(byte)lVar115 | (byte)uVar59;
          bVar60 = auVar124[1] & ~(byte)((ulong)lVar115 >> 8) | (byte)((ulong)uVar59 >> 8);
          bVar61 = auVar124[2] & ~(byte)((ulong)lVar115 >> 0x10) | (byte)((ulong)uVar59 >> 0x10);
          bVar62 = auVar124[3] & ~(byte)((ulong)lVar115 >> 0x18) | (byte)((ulong)uVar59 >> 0x18);
          bVar63 = auVar124[4] & ~(byte)((ulong)lVar115 >> 0x20) | (byte)((ulong)uVar59 >> 0x20);
          bVar64 = auVar124[5] & ~(byte)((ulong)lVar115 >> 0x28) | (byte)((ulong)uVar59 >> 0x28);
          bVar65 = auVar124[6] & ~(byte)((ulong)lVar115 >> 0x30) | (byte)((ulong)uVar59 >> 0x30);
          bVar66 = auVar124[7] & ~(byte)((ulong)lVar115 >> 0x38) | (byte)((ulong)uVar59 >> 0x38);
          uVar59 = CONCAT17(bVar66,CONCAT16(bVar65,CONCAT15(bVar64,CONCAT14(bVar63,CONCAT13(bVar62,
                                                  CONCAT12(bVar61,CONCAT11(bVar60,bVar58)))))));
          bVar67 = auVar124[8] & ~(byte)lVar116 | (byte)uVar68;
          bVar69 = auVar124[9] & ~(byte)((ulong)lVar116 >> 8) | (byte)((ulong)uVar68 >> 8);
          bVar70 = auVar124[10] & ~(byte)((ulong)lVar116 >> 0x10) | (byte)((ulong)uVar68 >> 0x10);
          bVar71 = auVar124[0xb] & ~(byte)((ulong)lVar116 >> 0x18) | (byte)((ulong)uVar68 >> 0x18);
          bVar72 = auVar124[0xc] & ~(byte)((ulong)lVar116 >> 0x20) | (byte)((ulong)uVar68 >> 0x20);
          bVar73 = auVar124[0xd] & ~(byte)((ulong)lVar116 >> 0x28) | (byte)((ulong)uVar68 >> 0x28);
          bVar74 = auVar124[0xe] & ~(byte)((ulong)lVar116 >> 0x30) | (byte)((ulong)uVar68 >> 0x30);
          bVar75 = auVar124[0xf] & ~(byte)((ulong)lVar116 >> 0x38) | (byte)((ulong)uVar68 >> 0x38);
          uVar68 = CONCAT17(bVar75,CONCAT16(bVar74,CONCAT15(bVar73,CONCAT14(bVar72,CONCAT13(bVar71,
                                                  CONCAT12(bVar70,CONCAT11(bVar69,bVar67)))))));
          bVar40 = auVar126[0] & ~(byte)lVar117 | (byte)uVar41;
          bVar42 = auVar126[1] & ~(byte)((ulong)lVar117 >> 8) | (byte)((ulong)uVar41 >> 8);
          bVar43 = auVar126[2] & ~(byte)((ulong)lVar117 >> 0x10) | (byte)((ulong)uVar41 >> 0x10);
          bVar44 = auVar126[3] & ~(byte)((ulong)lVar117 >> 0x18) | (byte)((ulong)uVar41 >> 0x18);
          bVar45 = auVar126[4] & ~(byte)((ulong)lVar117 >> 0x20) | (byte)((ulong)uVar41 >> 0x20);
          bVar46 = auVar126[5] & ~(byte)((ulong)lVar117 >> 0x28) | (byte)((ulong)uVar41 >> 0x28);
          bVar47 = auVar126[6] & ~(byte)((ulong)lVar117 >> 0x30) | (byte)((ulong)uVar41 >> 0x30);
          bVar48 = auVar126[7] & ~(byte)((ulong)lVar117 >> 0x38) | (byte)((ulong)uVar41 >> 0x38);
          uVar41 = CONCAT17(bVar48,CONCAT16(bVar47,CONCAT15(bVar46,CONCAT14(bVar45,CONCAT13(bVar44,
                                                  CONCAT12(bVar43,CONCAT11(bVar42,bVar40)))))));
          bVar49 = auVar126[8] & ~(byte)lVar118 | (byte)uVar50;
          bVar51 = auVar126[9] & ~(byte)((ulong)lVar118 >> 8) | (byte)((ulong)uVar50 >> 8);
          bVar52 = auVar126[10] & ~(byte)((ulong)lVar118 >> 0x10) | (byte)((ulong)uVar50 >> 0x10);
          bVar53 = auVar126[0xb] & ~(byte)((ulong)lVar118 >> 0x18) | (byte)((ulong)uVar50 >> 0x18);
          bVar54 = auVar126[0xc] & ~(byte)((ulong)lVar118 >> 0x20) | (byte)((ulong)uVar50 >> 0x20);
          bVar55 = auVar126[0xd] & ~(byte)((ulong)lVar118 >> 0x28) | (byte)((ulong)uVar50 >> 0x28);
          bVar56 = auVar126[0xe] & ~(byte)((ulong)lVar118 >> 0x30) | (byte)((ulong)uVar50 >> 0x30);
          bVar57 = auVar126[0xf] & ~(byte)((ulong)lVar118 >> 0x38) | (byte)((ulong)uVar50 >> 0x38);
          uVar50 = CONCAT17(bVar57,CONCAT16(bVar56,CONCAT15(bVar55,CONCAT14(bVar54,CONCAT13(bVar53,
                                                  CONCAT12(bVar52,CONCAT11(bVar51,bVar49)))))));
          uVar36 = uVar36 - 0x40;
          uVar37 = uVar37 - 0x40;
          uVar38 = uVar38 - 0x40;
          uVar39 = uVar39 - 0x40;
          uVar34 = uVar34 - 0x40;
          uVar35 = uVar35 - 0x40;
          lVar12 = CONCAT17(uVar26,CONCAT16(uVar25,CONCAT15(uVar24,CONCAT14(uVar23,CONCAT13(uVar22,
                                                  CONCAT12(uVar21,CONCAT11(uVar19,bVar18))))))) +
                   -0x40;
          bVar18 = (byte)lVar12;
          uVar19 = (undefined1)((ulong)lVar12 >> 8);
          uVar21 = (undefined1)((ulong)lVar12 >> 0x10);
          uVar22 = (undefined1)((ulong)lVar12 >> 0x18);
          uVar23 = (undefined1)((ulong)lVar12 >> 0x20);
          uVar24 = (undefined1)((ulong)lVar12 >> 0x28);
          uVar25 = (undefined1)((ulong)lVar12 >> 0x30);
          uVar26 = (undefined1)((ulong)lVar12 >> 0x38);
          lVar12 = CONCAT17(uVar33,CONCAT16(uVar32,CONCAT15(uVar31,CONCAT14(uVar30,CONCAT13(uVar29,
                                                  CONCAT12(uVar28,CONCAT11(uVar27,bVar20))))))) +
                   -0x40;
          bVar20 = (byte)lVar12;
          uVar27 = (undefined1)((ulong)lVar12 >> 8);
          uVar28 = (undefined1)((ulong)lVar12 >> 0x10);
          uVar29 = (undefined1)((ulong)lVar12 >> 0x18);
          uVar30 = (undefined1)((ulong)lVar12 >> 0x20);
          uVar31 = (undefined1)((ulong)lVar12 >> 0x28);
          uVar32 = (undefined1)((ulong)lVar12 >> 0x30);
          uVar33 = (undefined1)((ulong)lVar12 >> 0x38);
          uVar11 = uVar11 - 8;
          puVar7 = puVar7 + 1;
        } while (uVar11 != 0);
        bVar18 = bVar40 | bVar76 | bVar58 | bVar94;
        bVar20 = bVar42 | bVar78 | bVar60 | bVar96;
        bVar40 = bVar43 | bVar79 | bVar61 | bVar97;
        bVar42 = bVar44 | bVar80 | bVar62 | bVar98;
        bVar43 = bVar45 | bVar81 | bVar63 | bVar99;
        bVar44 = bVar46 | bVar82 | bVar64 | bVar100;
        bVar45 = bVar47 | bVar83 | bVar65 | bVar101;
        bVar46 = bVar48 | bVar84 | bVar66 | bVar102;
        bVar47 = bVar49 | bVar85 | bVar67 | bVar103;
        bVar48 = bVar51 | bVar87 | bVar69 | bVar105;
        bVar49 = bVar52 | bVar88 | bVar70 | bVar106;
        bVar51 = bVar53 | bVar89 | bVar71 | bVar107;
        bVar52 = bVar54 | bVar90 | bVar72 | bVar108;
        bVar53 = bVar55 | bVar91 | bVar73 | bVar109;
        bVar54 = bVar56 | bVar92 | bVar74 | bVar110;
        bVar55 = bVar57 | bVar93 | bVar75 | bVar111;
        auVar2[1] = bVar20;
        auVar2[0] = bVar18;
        auVar2[2] = bVar40;
        auVar2[3] = bVar42;
        auVar2[4] = bVar43;
        auVar2[5] = bVar44;
        auVar2[6] = bVar45;
        auVar2[7] = bVar46;
        auVar2[8] = bVar47;
        auVar2[9] = bVar48;
        auVar2[10] = bVar49;
        auVar2[0xb] = bVar51;
        auVar2[0xc] = bVar52;
        auVar2[0xd] = bVar53;
        auVar2[0xe] = bVar54;
        auVar2[0xf] = bVar55;
        auVar3[1] = bVar20;
        auVar3[0] = bVar18;
        auVar3[2] = bVar40;
        auVar3[3] = bVar42;
        auVar3[4] = bVar43;
        auVar3[5] = bVar44;
        auVar3[6] = bVar45;
        auVar3[7] = bVar46;
        auVar3[8] = bVar47;
        auVar3[9] = bVar48;
        auVar3[10] = bVar49;
        auVar3[0xb] = bVar51;
        auVar3[0xc] = bVar52;
        auVar3[0xd] = bVar53;
        auVar3[0xe] = bVar54;
        auVar3[0xf] = bVar55;
        auVar126 = NEON_ext(auVar2,auVar3,8,1);
        uVar11 = CONCAT17(bVar46 | auVar126[7],
                          CONCAT16(bVar45 | auVar126[6],
                                   CONCAT15(bVar44 | auVar126[5],
                                            CONCAT14(bVar43 | auVar126[4],
                                                     CONCAT13(bVar42 | auVar126[3],
                                                              CONCAT12(bVar40 | auVar126[2],
                                                                       CONCAT11(bVar20 | auVar126[1]
                                                                                ,bVar18 | auVar126[0
                                                  ])))))));
        if (uVar1 == uVar15) {
          return uVar11;
        }
      }
      pbVar14 = _Var8.unknown + param_1;
      do {
        uVar38 = 0;
        if (uVar13 < 0x40) {
          uVar38 = (ulong)*pbVar14 << (uVar13 & 0x38);
        }
        uVar11 = uVar38 | uVar11;
        uVar13 = uVar13 - 8;
        pbVar14 = pbVar14 + 1;
      } while (uVar13 != 0xfffffffffffffff8);
    }
  }
  else {
    pcVar9 = param_4;
    Swift::_StringGuts::grow(0x20,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar129 = Swift::CustomStringConvertible::get_description();
    SVar131.bridgeObject = pcVar9;
    SVar131.str = param_3;
    Swift::String::append(SVar129,SVar131);
    _swift_bridgeObjectRelease(SVar129.bridgeObject);
    SVar129.bridgeObject = (void *)0xec00000020612073;
    SVar129.str = (char *)0x6120736574796220;
    SVar132.bridgeObject = pcVar9;
    SVar132.str = param_3;
    Swift::String::append(SVar129,SVar132);
    SVar130.bridgeObject = param_5;
    SVar130.str = param_4;
    SVar133.bridgeObject = pcVar9;
    SVar133.str = param_3;
    Swift::String::append(SVar130,SVar133);
    uVar41 = 0xd000000000000010;
    puVar7 = (undefined8 *)0x80000001005aa3b0;
    FUN_100457f58(0xd000000000000010,0x80000001005aa3b0,0xd000000000000014,0x80000001005aa3d0,0x1ef)
    ;
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
    *puVar7 = uVar41;
    _swift_willThrow();
    uVar11 = extraout_x8;
  }
  return uVar11;
}

