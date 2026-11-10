// rea decompile_all
// name: FUN_10006b440
// address: 0x10006b440
// body: available
// range: 0x10006b440-0x10006bbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10006b440(long param_1)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  long lVar7;
  undefined *puVar8;
  Set<undefined> SVar9;
  _StringGuts _Var10;
  code *pcVar11;
  _StringGuts _Var12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  long unaff_x20;
  __int64 minimumCapacity;
  long lVar19;
  undefined8 *puVar20;
  code *pcVar21;
  long lVar22;
  ulong uVar23;
  long *plVar24;
  undefined8 uVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined *local_98;
  undefined8 local_90;
  undefined *local_88;
  
  _swift_bridgeObjectRetain();
  pcVar4 = (code *)(param_1 + 0x20);
  FUN_100178bc8();
  puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b9708();
  lVar7 = *(long *)(unaff_x20 + 0x10);
  lVar19 = *(long *)(lVar7 + 0x10);
  if (lVar19 != 0) {
    lVar14 = lVar7;
    _swift_bridgeObjectRetain();
    plVar24 = (long *)(lVar14 + 0x28);
    do {
      uVar23 = plVar24[-1];
      pcVar21 = (code *)*plVar24;
      _swift_bridgeObjectRetain(pcVar21);
      puVar8 = puVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar17 = uVar23;
      pcVar11 = pcVar21;
      local_98 = puVar6;
      FUN_10000ea44();
      uVar15 = (ulong)~(uint)pcVar11 & 1;
      lVar14 = *(long *)(puVar6 + 0x10) + uVar15;
      if (SCARRY8(*(long *)(puVar6 + 0x10),uVar15)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbb4);
        (*pcVar4)();
      }
      if (*(long *)(puVar6 + 0x18) < lVar14) {
        FUN_100171f44(lVar14,puVar8);
        uVar17 = uVar23;
        pcVar4 = pcVar21;
        FUN_10000ea44();
        if (((uint)pcVar11 & 1) != ((uint)pcVar4 & 1)) goto LAB_10006bbdc;
LAB_10006b568:
        if (((ulong)pcVar11 & 1) != 0) goto LAB_10006b4c4;
LAB_10006b570:
        *(ulong *)(local_98 + (uVar17 >> 6) * 8 + 0x40) =
             *(ulong *)(local_98 + (uVar17 >> 6) * 8 + 0x40) | 1L << (uVar17 & 0x3f);
        puVar16 = (ulong *)(*(long *)(local_98 + 0x30) + uVar17 * 0x10);
        *puVar16 = uVar23;
        puVar16[1] = (ulong)pcVar21;
        *(undefined8 *)(*(long *)(local_98 + 0x38) + uVar17 * 8) = 0;
        if (SCARRY8(*(long *)(local_98 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbc0);
          (*pcVar4)();
        }
        *(long *)(local_98 + 0x10) = *(long *)(local_98 + 0x10) + 1;
        puVar6 = local_98;
      }
      else {
        pcVar4 = pcVar11;
        if (((ulong)puVar8 & 1) != 0) goto LAB_10006b568;
        FUN_1001706d8();
        if (((ulong)pcVar11 & 1) == 0) goto LAB_10006b570;
LAB_10006b4c4:
        puVar6 = local_98;
        *(undefined8 *)(*(long *)(local_98 + 0x38) + uVar17 * 8) = 0;
        _swift_bridgeObjectRelease(pcVar21);
      }
      plVar24 = plVar24 + 2;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    _swift_bridgeObjectRelease(lVar7);
  }
  if (DAT_100759cf0 != -1) {
    pcVar4 = FUN_10016c8fc;
    _swift_once(&DAT_100759cf0);
  }
  lVar19 = DAT_100782cf0;
  puVar16 = (ulong *)(DAT_100782cf0 + 0x40);
  uVar17 = 1L << ((ulong)*(byte *)(DAT_100782cf0 + 0x20) & 0x3f);
  uVar23 = 0xffffffffffffffff;
  if ((long)uVar17 < 0x40) {
    uVar23 = ~(-1L << (uVar17 & 0x3f));
  }
  uVar23 = uVar23 & *puVar16;
  uVar17 = uVar17 + 0x3f >> 6;
  _swift_bridgeObjectRetain();
  pcVar21 = (code *)0x0;
  lVar14 = 0;
  do {
    lVar22 = lVar14;
    if (uVar23 == 0) {
      lVar22 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbb8);
        (*pcVar4)();
      }
      if ((long)uVar17 <= lVar22) {
LAB_10006b9a8:
        _swift_release(lVar19);
        uVar25 = *(undefined8 *)(param_1 + 0x10);
        _swift_bridgeObjectRelease(param_1);
        lVar19 = *(long *)(lVar7 + 0x10);
        if (lVar19 != 0) {
          dVar27 = (double)NEON_ucvtf(uVar25);
          lVar14 = lVar7;
          _swift_bridgeObjectRetain();
          plVar24 = (long *)(lVar14 + 0x28);
          do {
            uVar23 = plVar24[-1];
            pcVar11 = (code *)*plVar24;
            lVar14 = *(long *)(puVar6 + 0x10);
            _swift_bridgeObjectRetain(pcVar11);
            if (lVar14 == 0) {
              dVar26 = 0.0;
            }
            else {
              _swift_bridgeObjectRetain(puVar6);
              uVar17 = uVar23;
              pcVar4 = pcVar11;
              FUN_10000ea44();
              dVar26 = 0.0;
              if (((ulong)pcVar4 & 1) != 0) {
                dVar26 = *(double *)(*(long *)(puVar6 + 0x38) + uVar17 * 8);
              }
              _swift_bridgeObjectRelease(puVar6);
            }
            puVar8 = puVar6;
            _swift_isUniquelyReferenced_nonNull_native();
            uVar17 = uVar23;
            pcVar13 = pcVar11;
            local_98 = puVar6;
            FUN_10000ea44();
            uVar15 = (ulong)~(uint)pcVar13 & 1;
            lVar14 = *(long *)(puVar6 + 0x10) + uVar15;
            if (SCARRY8(*(long *)(puVar6 + 0x10),uVar15)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbbc);
              (*pcVar4)();
            }
            if (*(long *)(puVar6 + 0x18) < lVar14) {
              FUN_100171f44(lVar14,puVar8);
              uVar17 = uVar23;
              pcVar4 = pcVar11;
              FUN_10000ea44();
              if (((uint)pcVar13 & 1) != ((uint)pcVar4 & 1)) {
LAB_10006bbdc:
                Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbec);
                (*pcVar4)();
              }
            }
            else {
              pcVar4 = pcVar13;
              if (((ulong)puVar8 & 1) == 0) {
                FUN_1001706d8();
              }
            }
            puVar6 = local_98;
            if (((ulong)pcVar13 & 1) == 0) {
              *(ulong *)(local_98 + (uVar17 >> 6) * 8 + 0x40) =
                   *(ulong *)(local_98 + (uVar17 >> 6) * 8 + 0x40) | 1L << (uVar17 & 0x3f);
              puVar16 = (ulong *)(*(long *)(local_98 + 0x30) + uVar17 * 0x10);
              *puVar16 = uVar23;
              puVar16[1] = (ulong)pcVar11;
              *(double *)(*(long *)(local_98 + 0x38) + uVar17 * 8) = dVar26 / dVar27;
              if (SCARRY8(*(long *)(local_98 + 0x10),1)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbc4);
                (*pcVar4)();
              }
              *(long *)(local_98 + 0x10) = *(long *)(local_98 + 0x10) + 1;
            }
            else {
              *(double *)(*(long *)(local_98 + 0x38) + uVar17 * 8) = dVar26 / dVar27;
              _swift_bridgeObjectRelease(pcVar11);
            }
            plVar24 = plVar24 + 2;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
          _swift_bridgeObjectRelease(lVar7);
        }
        puVar8 = puVar6;
        _swift_bridgeObjectRetain(puVar6);
        FUN_10006bbf4();
        _swift_bridgeObjectRelease_n(puVar6,2);
        puVar6 = (undefined *)0x6e776f646b72616d;
        if (pcVar4 != (code *)0x0) {
          puVar6 = puVar8;
        }
        pcVar11 = (code *)0xe800000000000000;
        if (pcVar4 != (code *)0x0) {
          pcVar11 = pcVar4;
        }
        FUN_100009ecc(pcVar21,0);
        auVar28._8_8_ = pcVar11;
        auVar28._0_8_ = puVar6;
        return auVar28;
      }
      uVar23 = puVar16[lVar22];
      if (uVar23 == 0) {
        lVar22 = lVar14 + 2;
        if ((long)uVar17 <= lVar22) goto LAB_10006b9a8;
        uVar23 = puVar16[lVar22];
        if (uVar23 == 0) {
          lVar22 = lVar14 + 3;
          if ((long)uVar17 <= lVar22) goto LAB_10006b9a8;
          uVar23 = puVar16[lVar22];
          if (uVar23 == 0) {
            lVar22 = lVar14 + 4;
            if ((long)uVar17 <= lVar22) goto LAB_10006b9a8;
            uVar23 = puVar16[lVar22];
            if (uVar23 == 0) {
              lVar22 = lVar14 + 5;
              if ((long)uVar17 <= lVar22) goto LAB_10006b9a8;
              uVar23 = puVar16[lVar22];
              if (uVar23 == 0) {
                lVar22 = lVar14 + 6;
                if ((long)uVar17 <= lVar22) goto LAB_10006b9a8;
                uVar23 = puVar16[lVar22];
                if (uVar23 == 0) {
                  lVar14 = lVar14 + 0xf;
                  do {
                    lVar22 = lVar14;
                    if ((long)uVar17 <= lVar22 + -8) goto LAB_10006b9a8;
                    uVar23 = *(ulong *)(lVar19 + lVar22 * 8);
                    lVar14 = lVar22 + 1;
                  } while (uVar23 == 0);
                  lVar22 = lVar22 + -8;
                }
              }
            }
          }
        }
      }
    }
    lVar14 = lVar22;
    uVar15 = (uVar23 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar23 & 0x5555555555555555) << 1;
    uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
    uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | lVar14 << 6;
    puVar20 = (undefined8 *)(*(long *)(lVar19 + 0x30) + uVar15 * 0x10);
    _Var1.unknown = (undefined *)*puVar20;
    _Var2.unknown = (undefined *)puVar20[1];
    lVar18 = *(long *)(*(long *)(lVar19 + 0x38) + uVar15 * 8);
    minimumCapacity = *(__int64 *)(param_1 + 0x10);
    _swift_bridgeObjectRetain(_Var2.unknown);
    _swift_bridgeObjectRetain(lVar18);
    _swift_bridgeObjectRetain(param_1);
    SVar9 = Swift::Set::init(minimumCapacity);
    lVar22 = *(long *)(param_1 + 0x10);
    puVar20 = (undefined8 *)(param_1 + 0x28);
    local_88 = SVar9.unknown;
    if (lVar22 == 0) {
      _swift_bridgeObjectRelease(param_1);
    }
    else {
      do {
        uVar25 = puVar20[-1];
        uVar3 = *puVar20;
        _swift_bridgeObjectRetain(uVar3);
        FUN_1001b5588(&local_98,uVar25,uVar3);
        _swift_bridgeObjectRelease(local_90);
        puVar20 = puVar20 + 2;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      _swift_bridgeObjectRelease(param_1);
      SVar9.unknown = local_88;
    }
    lVar22 = lVar18;
    FUN_10006bfac(lVar18,SVar9.unknown);
    _swift_bridgeObjectRelease(lVar18);
    lVar18 = *(long *)(lVar22 + 0x10);
    _swift_release(lVar22);
    dVar27 = 0.1;
    if (((_Var1.unknown != (undefined *)0x6e6f736a) ||
        (_Var2.unknown != (undefined *)0xe400000000000000)) &&
       (bVar5 = Swift::_stringCompareWithSmolCheck(_Var1,_Var2,(_StringComparisonResult)0x6a),
       !bVar5)) {
      dVar27 = 1.5;
    }
    FUN_100009ecc(pcVar21,0);
    puVar8 = puVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    _Var10.unknown = _Var1.unknown;
    pcVar4 = (code *)_Var2.unknown;
    local_98 = puVar6;
    FUN_10000ea44();
    uVar15 = (ulong)~(uint)pcVar4 & 1;
    lVar22 = *(long *)(puVar6 + 0x10) + uVar15;
    if (SCARRY8(*(long *)(puVar6 + 0x10),uVar15)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbac);
      (*pcVar4)();
    }
    if (*(long *)(puVar6 + 0x18) < lVar22) {
      FUN_100171f44(lVar22,puVar8);
      puVar6 = local_98;
      _Var10.unknown = _Var1.unknown;
      _Var12.unknown = _Var2.unknown;
      FUN_10000ea44();
      if (((uint)pcVar4 & 1) != ((uint)_Var12.unknown & 1)) goto LAB_10006bbdc;
joined_r0x00010006b9a0:
      uVar15 = (ulong)pcVar4 & 1;
      pcVar4 = (code *)_Var12.unknown;
      if (uVar15 != 0) goto LAB_10006b650;
LAB_10006b93c:
      *(ulong *)(puVar6 + ((ulong)_Var10.unknown >> 6) * 8 + 0x40) =
           *(ulong *)(puVar6 + ((ulong)_Var10.unknown >> 6) * 8 + 0x40) |
           1L << ((ulong)_Var10.unknown & 0x3f);
      puVar20 = (undefined8 *)(*(long *)(puVar6 + 0x30) + (long)_Var10.unknown * 0x10);
      *puVar20 = _Var1.unknown;
      puVar20[1] = _Var2.unknown;
      *(undefined8 *)(*(long *)(puVar6 + 0x38) + (long)_Var10.unknown * 8) = 0;
      lVar22 = *(long *)(puVar6 + 0x10);
      _swift_retain(puVar6);
      if (SCARRY8(lVar22,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10006bbb0);
        (*pcVar4)();
      }
      *(long *)(puVar6 + 0x10) = lVar22 + 1;
      _swift_bridgeObjectRetain(_Var2.unknown);
    }
    else {
      if (((ulong)puVar8 & 1) == 0) {
        _Var12.unknown = pcVar4;
        FUN_1001706d8();
        puVar6 = local_98;
        goto joined_r0x00010006b9a0;
      }
      if (((ulong)pcVar4 & 1) == 0) goto LAB_10006b93c;
LAB_10006b650:
      _swift_retain(puVar6);
    }
    uVar23 = uVar23 - 1 & uVar23;
    lVar22 = *(long *)(puVar6 + 0x38);
    _swift_release(puVar6);
    *(double *)(lVar22 + (long)_Var10.unknown * 8) =
         dVar27 * (double)lVar18 + *(double *)(lVar22 + (long)_Var10.unknown * 8);
    _swift_bridgeObjectRelease(_Var2.unknown);
    pcVar21 = FUN_10006bbec;
  } while( true );
}

