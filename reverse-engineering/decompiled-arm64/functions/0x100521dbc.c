// rea decompile_all
// name: FUN_100521dbc
// address: 0x100521dbc
// body: available
// range: 0x100521dbc-0x10052307f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */

undefined * FUN_100521dbc(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  code *pcVar7;
  bool bVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined *puVar11;
  char *pcVar12;
  uint uVar13;
  ulong uVar14;
  void *pvVar15;
  _StringComparisonResult expecting;
  _StringComparisonResult expecting_00;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long *unaff_x20;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  String SVar30;
  String SVar31;
  undefined *local_f8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined *local_78;
  void *pvStack_70;
  
  puVar19 = (ulong *)(param_1 + 0x40);
  uVar20 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar25 = 0xffffffffffffffff;
  if ((long)uVar20 < 0x40) {
    uVar25 = ~(-1L << (uVar20 & 0x3f));
  }
  uVar25 = uVar25 & *puVar19;
  uVar20 = uVar20 + 0x3f >> 6;
  _swift_bridgeObjectRetain();
  lVar24 = 0;
  local_f8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  lVar28 = lVar24;
  if (uVar25 != 0) goto LAB_100521f20;
LAB_100521e44:
  lVar24 = lVar28 + 1;
  if (SCARRY8(lVar28,1)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x100523050);
    (*pcVar7)();
  }
  if ((long)uVar20 <= lVar24) {
LAB_100522ffc:
    _swift_release(param_1);
    return local_f8;
  }
  uVar25 = puVar19[lVar24];
  if (uVar25 == 0) {
    lVar24 = lVar28 + 2;
    if ((long)uVar20 <= lVar24) goto LAB_100522ffc;
    uVar25 = puVar19[lVar24];
    if (uVar25 == 0) {
      lVar24 = lVar28 + 3;
      if ((long)uVar20 <= lVar24) goto LAB_100522ffc;
      uVar25 = puVar19[lVar24];
      if (uVar25 == 0) {
        lVar24 = lVar28 + 4;
        if ((long)uVar20 <= lVar24) goto LAB_100522ffc;
        uVar25 = puVar19[lVar24];
        if (uVar25 == 0) {
          lVar24 = lVar28 + 5;
          if ((long)uVar20 <= lVar24) goto LAB_100522ffc;
          uVar25 = puVar19[lVar24];
          if (uVar25 == 0) {
            lVar24 = lVar28 + 6;
            if ((long)uVar20 <= lVar24) goto LAB_100522ffc;
            uVar25 = puVar19[lVar24];
            while (uVar25 == 0) {
              bVar8 = SCARRY8(lVar24,1);
              lVar24 = lVar24 + 1;
              if (bVar8) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1,0x100523058);
                (*pcVar7)();
              }
              if ((long)uVar20 <= lVar24) goto LAB_100522ffc;
              uVar25 = puVar19[lVar24];
            }
          }
        }
      }
    }
  }
LAB_100521f20:
  uVar16 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
  uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
  uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
  uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
  uVar25 = uVar25 - 1 & uVar25;
  uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | lVar24 << 6;
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar16 * 0x10);
  lVar28 = *(long *)(*(long *)(param_1 + 0x38) + uVar16 * 8);
  uVar3 = *puVar1;
  pvVar4 = (void *)puVar1[1];
  puVar21 = (ulong *)(lVar28 + 0x40);
  uVar22 = 1L << ((ulong)*(byte *)(lVar28 + 0x20) & 0x3f);
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar22 < 0x40) {
    uVar16 = ~(-1L << (uVar22 & 0x3f));
  }
  uVar16 = uVar16 & *puVar21;
  uVar22 = uVar22 + 0x3f >> 6;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(lVar28);
  lVar29 = 0;
  puVar11 = PTR___swiftEmptyDictionarySingleton_1007028f0;
LAB_100521fd4:
  do {
    while( true ) {
      lVar26 = lVar29;
      if (uVar16 == 0) {
        lVar26 = lVar29 + 1;
        if (SCARRY8(lVar29,1)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10052302c);
          (*pcVar7)();
        }
        if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
        uVar16 = puVar21[lVar26];
        if (uVar16 == 0) {
          lVar26 = lVar29 + 2;
          if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
          uVar16 = puVar21[lVar26];
          if (uVar16 == 0) {
            lVar26 = lVar29 + 3;
            if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
            uVar16 = puVar21[lVar26];
            if (uVar16 == 0) {
              lVar26 = lVar29 + 4;
              if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
              uVar16 = puVar21[lVar26];
              if (uVar16 == 0) {
                lVar26 = lVar29 + 5;
                if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
                uVar16 = puVar21[lVar26];
                if (uVar16 == 0) {
                  lVar26 = lVar29 + 6;
                  if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
                  uVar16 = puVar21[lVar26];
                  if (uVar16 == 0) {
                    puVar18 = (ulong *)(lVar28 + 0x78 + lVar29 * 8);
                    lVar29 = lVar29 + 7;
                    do {
                      lVar26 = lVar29;
                      if ((long)uVar22 <= lVar26) goto LAB_100522eb0;
                      uVar16 = *puVar18;
                      puVar18 = puVar18 + 1;
                      lVar29 = lVar26 + 1;
                    } while (uVar16 == 0);
                  }
                }
              }
            }
          }
        }
      }
      lVar29 = lVar26;
      uVar17 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
      uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
      uVar16 = uVar16 - 1 & uVar16;
      uVar17 = lVar29 << 10 | LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) << 4;
      plVar2 = (long *)(*(long *)(lVar28 + 0x30) + uVar17);
      lVar26 = *plVar2;
      puVar5 = (undefined1 *)plVar2[1];
      puVar18 = (ulong *)(*(long *)(lVar28 + 0x38) + uVar17);
      uVar17 = *puVar18;
      uVar9 = puVar18[1];
      puVar18 = (ulong *)PTR__NSForegroundColorAttributeName_1006fdfb8;
      if (lVar26 != 0x726f6c6f63 || puVar5 != &DAT_e500000000000000) break;
LAB_1005228d4:
      uVar27 = *puVar18;
      _swift_bridgeObjectRetain(uVar9);
      uVar14 = uVar9;
      FUN_100524cd8();
      _swift_bridgeObjectRelease(uVar9);
      puVar10 = puVar11;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar13 = (uint)puVar10;
      uVar9 = uVar27;
      local_78 = puVar11;
      FUN_10000e988();
      uVar23 = (ulong)~(uint)uVar14 & 1;
      lVar26 = *(long *)(puVar11 + 0x10) + uVar23;
      if (SCARRY8(*(long *)(puVar11 + 0x10),uVar23)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100523030);
        (*pcVar7)();
      }
      if (*(long *)(puVar11 + 0x18) < lVar26) {
        FUN_100523e00(lVar26);
        uVar9 = uVar27;
        FUN_10000e988();
        if (((uint)uVar14 & 1) != (uVar13 & 1)) {
LAB_100523068:
          FUN_100518f28(0);
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100523078);
          (*pcVar7)();
        }
      }
      else if (((ulong)puVar10 & 1) == 0) {
        FUN_1005236e0();
      }
      if ((uVar14 & 1) == 0) {
        *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) =
             *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) | 1L << (uVar9 & 0x3f);
        *(ulong *)(*(long *)(local_78 + 0x30) + uVar9 * 8) = uVar27;
        *(ulong *)(*(long *)(local_78 + 0x38) + uVar9 * 8) = uVar17;
        if (SCARRY8(*(long *)(local_78 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100523040);
          (*pcVar7)();
        }
        *(long *)(local_78 + 0x10) = *(long *)(local_78 + 0x10) + 1;
        puVar11 = local_78;
      }
      else {
LAB_100521fb0:
        puVar11 = local_78;
        lVar26 = *(long *)(local_78 + 0x38);
        _swift_unknownObjectRelease(*(undefined8 *)(lVar26 + uVar9 * 8));
        *(ulong *)(lVar26 + uVar9 * 8) = uVar17;
      }
    }
    expecting.value = (__int8)lVar26;
    bVar8 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x726f6c6f63,(_StringGuts)0xe500000000000000,expecting);
    if (bVar8) {
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x726f6c6f63,(_StringGuts)0xe500000000000000,expecting);
      puVar18 = (ulong *)PTR__NSForegroundColorAttributeName_1006fdfb8;
      if ((((((!bVar8) &&
             (puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0,
             lVar26 != 0x6965772d746e6f66 || puVar5 != (undefined1 *)0xeb00000000746867)) &&
            (bVar8 = Swift::_stringCompareWithSmolCheck
                               ((_StringGuts)0x6965772d746e6f66,(_StringGuts)0xeb00000000746867,
                                expecting), puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0,
            !bVar8)) &&
           ((lVar26 != 0x7974732d746e6f66 ||
            (puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0,
            puVar5 != (undefined1 *)0xea0000000000656c)))) &&
          (bVar8 = Swift::_stringCompareWithSmolCheck
                             ((_StringGuts)0x7974732d746e6f66,(_StringGuts)0xea0000000000656c,
                              expecting), puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0,
          !bVar8)) &&
         (((lVar26 != -0x2ffffffffffffff0 ||
           (puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70,
           puVar5 != (undefined1 *)0x80000001005a1a30)) &&
          (bVar8 = Swift::_stringCompareWithSmolCheck
                             ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a1a30,
                              expecting),
          puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70, !bVar8)))) {
        puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
      }
      goto LAB_1005228d4;
    }
    expecting_00.value = (__int8)uVar17;
    if ((lVar26 != 0x7974732d746e6f66 || puVar5 != (undefined1 *)0xea0000000000656c) &&
       (bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x7974732d746e6f66,(_StringGuts)0xea0000000000656c,expecting
                          ), !bVar8)) {
      if (lVar26 == 0x6965772d746e6f66 && puVar5 == (undefined1 *)0xeb00000000746867) {
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x726f6c6f63,(_StringGuts)0xe500000000000000,
                           (_StringComparisonResult)0x66);
        puVar18 = (ulong *)PTR__NSForegroundColorAttributeName_1006fdfb8;
        if (!bVar8) {
          puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
        }
      }
      else {
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x6965772d746e6f66,(_StringGuts)0xeb00000000746867,expecting
                          );
        if (!bVar8) {
          if ((lVar26 == -0x2ffffffffffffff0 && puVar5 == (undefined1 *)0x80000001005a1a30) ||
             (bVar8 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a1a30,
                                 expecting), bVar8)) {
            bVar8 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0x726f6c6f63,(_StringGuts)0xe500000000000000,expecting);
            puVar18 = (ulong *)PTR__NSForegroundColorAttributeName_1006fdfb8;
            if ((!bVar8) &&
               (bVar8 = Swift::_stringCompareWithSmolCheck
                                  ((_StringGuts)0x6965772d746e6f66,(_StringGuts)0xeb00000000746867,
                                   expecting), puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0
               , !bVar8)) {
              bVar8 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)0x7974732d746e6f66,(_StringGuts)0xea0000000000656c,
                                 expecting);
              puVar6 = PTR__NSFontAttributeName_1006fdfa0;
              puVar10 = PTR__NSBackgroundColorAttributeName_1006fdf70;
              puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
              if (!bVar8) {
                puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70;
              }
              if (((lVar26 != -0x2ffffffffffffff0 || puVar5 != (undefined1 *)0x80000001005a1a30) &&
                   !bVar8) &&
                 (bVar8 = Swift::_stringCompareWithSmolCheck
                                    ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a1a30
                                     ,expecting), puVar18 = (ulong *)puVar10, !bVar8)) {
                puVar18 = (ulong *)puVar6;
              }
            }
            uVar27 = *puVar18;
            _swift_bridgeObjectRetain(uVar9);
            uVar14 = uVar9;
            FUN_100524cd8();
            _swift_bridgeObjectRelease(uVar9);
            puVar10 = puVar11;
            _swift_isUniquelyReferenced_nonNull_native();
            uVar13 = (uint)puVar10;
            uVar9 = uVar27;
            local_78 = puVar11;
            FUN_10000e988();
            uVar23 = (ulong)~(uint)uVar14 & 1;
            lVar26 = *(long *)(puVar11 + 0x10) + uVar23;
            if (SCARRY8(*(long *)(puVar11 + 0x10),uVar23)) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x10052303c);
              (*pcVar7)();
            }
            if (*(long *)(puVar11 + 0x18) < lVar26) {
              FUN_100523e00(lVar26);
              uVar9 = uVar27;
              FUN_10000e988();
              if (((uint)uVar14 & 1) != (uVar13 & 1)) goto LAB_100523068;
            }
            else if (((ulong)puVar10 & 1) == 0) {
              FUN_1005236e0();
            }
            if ((uVar14 & 1) != 0) goto LAB_100521fb0;
            *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) =
                 *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) | 1L << (uVar9 & 0x3f);
            *(ulong *)(*(long *)(local_78 + 0x30) + uVar9 * 8) = uVar27;
            *(ulong *)(*(long *)(local_78 + 0x38) + uVar9 * 8) = uVar17;
            if (SCARRY8(*(long *)(local_78 + 0x10),1)) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x10052304c);
              (*pcVar7)();
            }
            *(long *)(local_78 + 0x10) = *(long *)(local_78 + 0x10) + 1;
            puVar11 = local_78;
          }
          goto LAB_100521fd4;
        }
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x726f6c6f63,(_StringGuts)0xe500000000000000,expecting);
        puVar18 = (ulong *)PTR__NSForegroundColorAttributeName_1006fdfb8;
        if (!bVar8) {
          uVar14 = 0xeb00000000746867;
          bVar8 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x6965772d746e6f66,(_StringGuts)0xeb00000000746867,
                             expecting);
          puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
          if (!bVar8) {
            uVar14 = 0;
            bVar8 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)0x7974732d746e6f66,(_StringGuts)0xea0000000000656c,
                               expecting);
            puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
            if ((!bVar8) &&
               (((lVar26 != -0x2ffffffffffffff0 ||
                 (puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70,
                 puVar5 != (undefined1 *)0x80000001005a1a30)) &&
                (uVar14 = 0,
                bVar8 = Swift::_stringCompareWithSmolCheck
                                  ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a1a30,
                                   expecting),
                puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70, !bVar8)))) {
              puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
            }
          }
        }
      }
      uVar23 = *puVar18;
      if ((uVar17 == 0x646c6f62) && (uVar9 == 0xe400000000000000)) {
LAB_100522714:
        pcVar7 = *(code **)(*unaff_x20 + 0xc0);
        _swift_bridgeObjectRetain(uVar9);
        uVar17 = uVar23;
        (*pcVar7)();
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100523060);
          (*pcVar7)();
        }
      }
      else {
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x646c6f62,(_StringGuts)0xe400000000000000,expecting_00);
        if ((bVar8) || ((uVar17 == 0x7265646c6f62 && (uVar9 == 0xe600000000000000))))
        goto LAB_100522714;
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x7265646c6f62,(_StringGuts)0xe600000000000000,expecting_00)
        ;
        if ((bVar8) || ((uVar17 == 0x303036 && (uVar9 == 0xe300000000000000)))) goto LAB_100522714;
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x303036,(_StringGuts)0xe300000000000000,expecting_00);
        if ((bVar8) || (uVar17 == 0x303037 && uVar9 == 0xe300000000000000)) goto LAB_100522714;
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x303037,(_StringGuts)0xe300000000000000,expecting_00);
        if ((bVar8) || (uVar17 == 0x303038 && uVar9 == 0xe300000000000000)) goto LAB_100522714;
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x303038,(_StringGuts)0xe300000000000000,expecting_00);
        if ((bVar8) || (uVar17 == 0x303039 && uVar9 == 0xe300000000000000)) goto LAB_100522714;
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x303039,(_StringGuts)0xe300000000000000,expecting_00);
        if (bVar8) goto LAB_100522714;
        if ((uVar17 == 0x63696c617469) && (uVar9 == 0xe600000000000000)) {
LAB_100522d70:
          pcVar7 = *(code **)(*unaff_x20 + 0xd8);
          _swift_bridgeObjectRetain(uVar9);
          uVar17 = uVar23;
          (*pcVar7)();
          if (uVar17 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100523064);
            (*pcVar7)();
          }
        }
        else {
          uVar14 = 0;
          bVar8 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x63696c617469,(_StringGuts)0xe600000000000000,
                             expecting_00);
          if ((bVar8) || ((uVar17 == 0x657571696c626f && (uVar9 == 0xe700000000000000))))
          goto LAB_100522d70;
          uVar14 = 0;
          bVar8 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0x657571696c626f,(_StringGuts)0xe700000000000000,
                             expecting_00);
          if (bVar8) goto LAB_100522d70;
          pcVar7 = *(code **)(*unaff_x20 + 0xa8);
          _swift_bridgeObjectRetain(uVar9);
          uVar17 = uVar23;
          (*pcVar7)();
          if (uVar17 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x10052307c);
            (*pcVar7)();
          }
        }
      }
      _swift_bridgeObjectRelease(uVar9);
      puVar10 = puVar11;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar13 = (uint)puVar10;
      uVar9 = uVar23;
      local_78 = puVar11;
      FUN_10000e988();
      uVar27 = (ulong)~(uint)uVar14 & 1;
      lVar26 = *(long *)(puVar11 + 0x10) + uVar27;
      if (SCARRY8(*(long *)(puVar11 + 0x10),uVar27)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100523038);
        (*pcVar7)();
      }
      if (*(long *)(puVar11 + 0x18) < lVar26) {
        FUN_100523e00(lVar26);
        uVar9 = uVar23;
        FUN_10000e988();
        if (((uint)uVar14 & 1) != (uVar13 & 1)) goto LAB_100523068;
      }
      else if (((ulong)puVar10 & 1) == 0) {
        FUN_1005236e0();
      }
      if ((uVar14 & 1) != 0) goto LAB_100521fb0;
      *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) =
           *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) | 1L << (uVar9 & 0x3f);
      *(ulong *)(*(long *)(local_78 + 0x30) + uVar9 * 8) = uVar23;
      *(ulong *)(*(long *)(local_78 + 0x38) + uVar9 * 8) = uVar17;
      if (SCARRY8(*(long *)(local_78 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100523048);
        (*pcVar7)();
      }
      *(long *)(local_78 + 0x10) = *(long *)(local_78 + 0x10) + 1;
      puVar11 = local_78;
      goto LAB_100521fd4;
    }
    uVar14 = 0;
    bVar8 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x726f6c6f63,(_StringGuts)0xe500000000000000,expecting);
    puVar18 = (ulong *)PTR__NSForegroundColorAttributeName_1006fdfb8;
    if ((!bVar8) &&
       ((uVar14 = 0xeb00000000746867, puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0,
        lVar26 != 0x6965772d746e6f66 || puVar5 != (undefined1 *)0xeb00000000746867 &&
        (bVar8 = Swift::_stringCompareWithSmolCheck
                           ((_StringGuts)0x6965772d746e6f66,(_StringGuts)0xeb00000000746867,
                            expecting), puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0,
        (lVar26 != 0x7974732d746e6f66 || puVar5 != (undefined1 *)0xea0000000000656c) && !bVar8)))) {
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x7974732d746e6f66,(_StringGuts)0xea0000000000656c,expecting);
      puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
      if ((!bVar8) &&
         (((lVar26 != -0x2ffffffffffffff0 ||
           (puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70,
           puVar5 != (undefined1 *)0x80000001005a1a30)) &&
          (uVar14 = 0,
          bVar8 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)0xd000000000000010,(_StringGuts)0x80000001005a1a30,
                             expecting),
          puVar18 = (ulong *)PTR__NSBackgroundColorAttributeName_1006fdf70, !bVar8)))) {
        puVar18 = (ulong *)PTR__NSFontAttributeName_1006fdfa0;
      }
    }
    uVar23 = *puVar18;
    if (uVar17 == 0x646c6f62 && uVar9 == 0xe400000000000000) {
LAB_100522494:
      pcVar7 = *(code **)(*unaff_x20 + 0xc0);
      _swift_bridgeObjectRetain(uVar9);
      uVar17 = uVar23;
      (*pcVar7)();
      if (uVar17 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10052305c);
        (*pcVar7)();
      }
    }
    else {
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x646c6f62,(_StringGuts)0xe400000000000000,expecting_00);
      if ((bVar8) || ((uVar17 == 0x7265646c6f62 && (uVar9 == 0xe600000000000000))))
      goto LAB_100522494;
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x7265646c6f62,(_StringGuts)0xe600000000000000,expecting_00);
      if ((bVar8) || ((uVar17 == 0x303036 && (uVar9 == 0xe300000000000000)))) goto LAB_100522494;
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x303036,(_StringGuts)0xe300000000000000,expecting_00);
      if ((bVar8) || (uVar17 == 0x303037 && uVar9 == 0xe300000000000000)) goto LAB_100522494;
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x303037,(_StringGuts)0xe300000000000000,expecting_00);
      if ((bVar8) || (uVar17 == 0x303038 && uVar9 == 0xe300000000000000)) goto LAB_100522494;
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x303038,(_StringGuts)0xe300000000000000,expecting_00);
      if ((bVar8) || (uVar17 == 0x303039 && uVar9 == 0xe300000000000000)) goto LAB_100522494;
      uVar14 = 0;
      bVar8 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)0x303039,(_StringGuts)0xe300000000000000,expecting_00);
      if (bVar8) goto LAB_100522494;
      if ((uVar17 == 0x63696c617469) && (uVar9 == 0xe600000000000000)) {
LAB_100522bdc:
        pcVar7 = *(code **)(*unaff_x20 + 0xd8);
        _swift_bridgeObjectRetain(uVar9);
        uVar17 = uVar23;
        (*pcVar7)();
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100523068);
          (*pcVar7)();
        }
      }
      else {
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x63696c617469,(_StringGuts)0xe600000000000000,expecting_00)
        ;
        if ((bVar8) || ((uVar17 == 0x657571696c626f && (uVar9 == 0xe700000000000000))))
        goto LAB_100522bdc;
        uVar14 = 0;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x657571696c626f,(_StringGuts)0xe700000000000000,
                           expecting_00);
        if (bVar8) goto LAB_100522bdc;
        pcVar7 = *(code **)(*unaff_x20 + 0xa8);
        _swift_bridgeObjectRetain(uVar9);
        uVar17 = uVar23;
        (*pcVar7)();
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x100523080);
          (*pcVar7)();
        }
      }
    }
    _swift_bridgeObjectRelease(uVar9);
    puVar10 = puVar11;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar13 = (uint)puVar10;
    uVar9 = uVar23;
    local_78 = puVar11;
    FUN_10000e988();
    uVar27 = (ulong)~(uint)uVar14 & 1;
    lVar26 = *(long *)(puVar11 + 0x10) + uVar27;
    if (SCARRY8(*(long *)(puVar11 + 0x10),uVar27)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x100523034);
      (*pcVar7)();
    }
    if (*(long *)(puVar11 + 0x18) < lVar26) {
      FUN_100523e00(lVar26);
      uVar9 = uVar23;
      FUN_10000e988();
      if (((uint)uVar14 & 1) != (uVar13 & 1)) goto LAB_100523068;
    }
    else if (((ulong)puVar10 & 1) == 0) {
      FUN_1005236e0();
    }
    if ((uVar14 & 1) != 0) goto LAB_100521fb0;
    *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) =
         *(ulong *)(local_78 + (uVar9 >> 6) * 8 + 0x40) | 1L << (uVar9 & 0x3f);
    *(ulong *)(*(long *)(local_78 + 0x30) + uVar9 * 8) = uVar23;
    *(ulong *)(*(long *)(local_78 + 0x38) + uVar9 * 8) = uVar17;
    if (SCARRY8(*(long *)(local_78 + 0x10),1)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x100523044);
      (*pcVar7)();
    }
    *(long *)(local_78 + 0x10) = *(long *)(local_78 + 0x10) + 1;
    puVar11 = local_78;
  } while( true );
LAB_100522eb0:
  _swift_release();
  if (*(long *)(puVar11 + 0x10) == 0) {
    _swift_bridgeObjectRelease(puVar11);
    pvVar15 = pvVar4;
  }
  else {
    local_88 = 0x2e;
    local_80 = 0xe100000000000000;
    local_98 = 0;
    uStack_90 = 0xe000000000000000;
    local_78 = (undefined *)uVar3;
    pvStack_70 = pvVar4;
    FUN_10051fa00();
    SVar30 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_88,&local_98,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,lVar28,lVar28,lVar28);
    pvVar15 = SVar30.bridgeObject;
    _swift_bridgeObjectRelease(pvVar4);
    puVar10 = puVar11;
    FUN_100523080();
    _swift_bridgeObjectRelease(puVar11);
    puVar11 = local_f8;
    _swift_isUniquelyReferenced_nonNull_native(local_f8);
    local_78 = local_f8;
    SVar31 = SVar30;
    FUN_100523534(SVar30.str,pvVar15,puVar11,&DAT_10077e6c0);
    pcVar12 = SVar31.str;
    local_f8 = local_78;
    if (((ulong)SVar31.bridgeObject & 1) == 0) {
      *(ulong *)(local_78 + ((ulong)pcVar12 >> 6) * 8 + 0x40) =
           *(ulong *)(local_78 + ((ulong)pcVar12 >> 6) * 8 + 0x40) | 1L << ((ulong)pcVar12 & 0x3f);
      *(String *)(*(long *)(local_78 + 0x30) + (long)pcVar12 * 0x10) = SVar30;
      *(undefined **)(*(long *)(local_78 + 0x38) + (long)pcVar12 * 8) = puVar10;
      if (SCARRY8(*(long *)(local_78 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100523054);
        (*pcVar7)();
      }
      *(long *)(local_78 + 0x10) = *(long *)(local_78 + 0x10) + 1;
      goto LAB_100522ed0;
    }
    lVar28 = *(long *)(local_78 + 0x38);
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar28 + (long)pcVar12 * 8));
    *(undefined **)(lVar28 + (long)pcVar12 * 8) = puVar10;
  }
  _swift_bridgeObjectRelease(pvVar15);
LAB_100522ed0:
  lVar28 = lVar24;
  if (uVar25 == 0) goto LAB_100521e44;
  goto LAB_100521f20;
}

