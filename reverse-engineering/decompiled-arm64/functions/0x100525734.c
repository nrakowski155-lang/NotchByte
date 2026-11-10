// rea decompile_all
// name: FUN_100525734
// address: 0x100525734
// body: available
// range: 0x100525734-0x10052652f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x000100526510) */

char * FUN_100525734(void)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  NSString *self;
  NSString *pNVar6;
  ID IVar7;
  undefined *puVar8;
  ID IVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 *puVar13;
  char *pcVar14;
  void *pvVar15;
  char *pcVar16;
  ulong uVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  undefined *puVar35;
  undefined8 *puVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  char *local_120;
  char *local_118;
  char *local_d8;
  char *local_d0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  String local_80;
  
  self = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_allocWithZone(&_OBJC_CLASS___NSRegularExpression);
  IVar9 = 0xd00000000000003e;
  FUN_10008d3a8(0xd00000000000003e,0x80000001005c8c50,1);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar7 = _objc_msgSend((ID)self,"length");
  puVar8 = (undefined *)_objc_msgSend(IVar9,"matchesInString:options:range:",pNVar6,2,0,IVar7);
  FUN_10000f128(0,&DAT_10077e4b0,&PTR__OBJC_CLASS___NSTextCheckingResult_100746c80);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)puVar8 >> 0x3e == 0) {
    uVar30 = *(ulong *)(((ulong)puVar8 & 0xffffffffffffff8) + 0x10);
    puVar35 = PTR___type_metadata_for_Swift_String_100701480;
    local_d8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar8 & 0xffffffffffffff8);
    if ((long)puVar8 < 0) {
      _Var1.unknown = puVar8;
    }
    uVar30 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    puVar35 = PTR___type_metadata_for_Swift_String_100701480;
    local_d8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  }
  PTR___type_metadata_for_Swift_String_100701480 = puVar35;
  PTR___swiftEmptyDictionarySingleton_1007028f0 = local_d8;
  if (uVar30 == 0) {
    _swift_bridgeObjectRelease(puVar8);
    local_d8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  }
  else {
    uVar31 = 0;
    do {
      if (((ulong)puVar8 & 0xc000000000000001) == 0) {
        if (*(ulong *)(((ulong)puVar8 & 0xffffffffffffff8) + 0x10) <= uVar31) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100525cfc);
          (*pcVar4)();
        }
        uVar23 = *(ulong *)(puVar8 + uVar31 * 8 + 0x20);
      }
      else {
        uVar23 = uVar31;
        FUN_10051f78c(uVar31,puVar8);
      }
      bVar5 = SCARRY8(uVar31,1);
      uVar31 = uVar31 + 1;
      if (bVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100525cf8);
        (*pcVar4)();
      }
      IVar9 = _objc_msgSend(uVar23,"numberOfRanges");
      if (IVar9 == 3) {
        pcVar14 = "rangeAtIndex:";
        IVar9 = _objc_msgSend(uVar23,"rangeAtIndex:",2);
        _objc_msgSend((ID)self,"substringWithRange:",IVar9,pcVar14);
        local_80 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        pvVar15 = local_80.bridgeObject;
        uVar10 = 0;
        local_90 = 0x3b;
        local_88 = 0xe100000000000000;
        FUN_10051fa00();
        puVar36 = &local_90;
        (extension_Foundation)::Swift::StringProtocol::_components
                  (puVar36,puVar35,puVar35,uVar10,uVar10);
        _swift_bridgeObjectRelease(pvVar15);
        lVar34 = puVar36[2];
        pcVar14 = PTR___swiftEmptyDictionarySingleton_1007028f0;
        if (lVar34 != 0) {
          puVar13 = puVar36 + 5;
          do {
            local_80.bridgeObject = (void *)*puVar13;
            local_80.str = (char *)puVar13[-1];
            local_90 = 0x3a;
            local_88 = 0xe100000000000000;
            puVar11 = &local_90;
            (extension_Foundation)::Swift::StringProtocol::_components
                      (puVar11,puVar35,puVar35,uVar10,uVar10);
            if (puVar11[2] == 2) {
              uVar25 = puVar11[4];
              uVar33 = puVar11[5];
              uVar2 = puVar11[6];
              uVar29 = puVar11[7];
              _swift_bridgeObjectRetain(uVar33);
              _swift_bridgeObjectRetain(uVar29);
              _swift_bridgeObjectRelease(puVar11);
              pcVar16 = pcVar14;
              _swift_isUniquelyReferenced_nonNull_native();
              local_80.str = pcVar14;
              uVar32 = uVar25;
              uVar19 = uVar33;
              FUN_10000e920();
              uVar22 = (ulong)~(uint)uVar19 & 1;
              lVar28 = *(long *)(pcVar14 + 0x10) + uVar22;
              if (SCARRY8(*(long *)(pcVar14 + 0x10),uVar22)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x100525cf0);
                (*pcVar4)();
              }
              if (*(long *)(pcVar14 + 0x18) < lVar28) {
                FUN_100524140(lVar28,pcVar16);
                uVar32 = uVar25;
                uVar22 = uVar33;
                FUN_10000e920();
                if (((uint)uVar19 & 1) != ((uint)uVar22 & 1)) goto LAB_100526500;
                pcVar14 = local_80.str;
              }
              else if (((ulong)pcVar16 & 1) == 0) {
                FUN_10052389c();
                pcVar14 = local_80.str;
              }
              else {
                pcVar14 = local_80.str;
              }
              if ((uVar19 & 1) == 0) {
                *(ulong *)(pcVar14 + (uVar32 >> 6) * 8 + 0x40) =
                     *(ulong *)(pcVar14 + (uVar32 >> 6) * 8 + 0x40) | 1L << (uVar32 & 0x3f);
                puVar24 = (ulong *)(*(long *)(pcVar14 + 0x30) + uVar32 * 0x10);
                *puVar24 = uVar25;
                puVar24[1] = uVar33;
                puVar11 = (undefined8 *)(*(long *)(pcVar14 + 0x38) + uVar32 * 0x10);
                *puVar11 = uVar2;
                puVar11[1] = uVar29;
                if (SCARRY8(*(long *)(pcVar14 + 0x10),1)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x100525cf4);
                  (*pcVar4)();
                }
                *(long *)(pcVar14 + 0x10) = *(long *)(pcVar14 + 0x10) + 1;
                puVar35 = PTR___type_metadata_for_Swift_String_100701480;
              }
              else {
                puVar11 = (undefined8 *)(*(long *)(pcVar14 + 0x38) + uVar32 * 0x10);
                _swift_bridgeObjectRelease(puVar11[1]);
                *puVar11 = uVar2;
                puVar11[1] = uVar29;
                _swift_bridgeObjectRelease(uVar33);
                puVar35 = PTR___type_metadata_for_Swift_String_100701480;
              }
            }
            else {
              _swift_bridgeObjectRelease();
            }
            puVar13 = puVar13 + 2;
            lVar34 = lVar34 + -1;
          } while (lVar34 != 0);
        }
        _swift_bridgeObjectRelease(puVar36);
        if (*(long *)(pcVar14 + 0x10) == 0) {
          _swift_bridgeObjectRelease(pcVar14);
        }
        else {
          pcVar16 = "rangeAtIndex:";
          IVar9 = _objc_msgSend(uVar23,"rangeAtIndex:",1);
          _objc_msgSend((ID)self,"substringWithRange:",IVar9,pcVar16);
          SVar37 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          pcVar16 = local_d8;
          _swift_isUniquelyReferenced_nonNull_native();
          local_80.str = local_d8;
          SVar38 = SVar37;
          FUN_10000e920();
          pcVar12 = SVar38.str;
          uVar23 = (ulong)~(uint)SVar38.bridgeObject & 1;
          lVar34 = *(long *)(local_d8 + 0x10) + uVar23;
          if (SCARRY8(*(long *)(local_d8 + 0x10),uVar23)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100525d00);
            (*pcVar4)();
          }
          if (*(long *)(local_d8 + 0x18) < lVar34) {
            FUN_100524478(lVar34,pcVar16,&DAT_10077e6e8);
            SVar39 = SVar37;
            FUN_10000e920();
            pcVar12 = SVar39.str;
            if (((uint)SVar38.bridgeObject & 1) != ((uint)SVar39.bridgeObject & 1)) {
LAB_100526500:
              Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100526510);
              (*pcVar4)();
            }
          }
          else if (((ulong)pcVar16 & 1) == 0) {
            FUN_100523a6c(&DAT_10077e6e8);
          }
          local_d8 = local_80.str;
          if (((ulong)SVar38.bridgeObject & 1) == 0) {
            *(ulong *)(local_80.str + ((ulong)pcVar12 >> 6) * 8 + 0x40) =
                 *(ulong *)(local_80.str + ((ulong)pcVar12 >> 6) * 8 + 0x40) |
                 1L << ((ulong)pcVar12 & 0x3f);
            *(String *)(*(long *)(local_80.str + 0x30) + (long)pcVar12 * 0x10) = SVar37;
            *(char **)(*(long *)(local_80.str + 0x38) + (long)pcVar12 * 8) = pcVar14;
            if (SCARRY8(*(long *)(local_80.str + 0x10),1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100525d04);
              (*pcVar4)();
            }
            *(long *)(local_80.str + 0x10) = *(long *)(local_80.str + 0x10) + 1;
          }
          else {
            lVar34 = *(long *)(local_80.str + 0x38);
            _swift_bridgeObjectRelease(*(undefined8 *)(lVar34 + (long)pcVar12 * 8));
            *(char **)(lVar34 + (long)pcVar12 * 8) = pcVar14;
            _swift_bridgeObjectRelease(SVar37.bridgeObject);
          }
        }
      }
    } while (uVar31 != uVar30);
    _swift_bridgeObjectRelease(puVar8);
  }
  puVar24 = (ulong *)(local_d8 + 0x40);
  uVar31 = 1L << ((ulong)(byte)local_d8[0x20] & 0x3f);
  uVar30 = 0xffffffffffffffff;
  if ((long)uVar31 < 0x40) {
    uVar30 = ~(-1L << (uVar31 & 0x3f));
  }
  uVar30 = uVar30 & *puVar24;
  uVar31 = uVar31 + 0x3f >> 6;
  local_120 = (char *)0x80000001005c8c10;
  local_118 = (char *)0x80000001005c8c30;
  _swift_bridgeObjectRetain();
  lVar34 = 0;
  local_d0 = PTR___swiftEmptyDictionarySingleton_1007028f0;
joined_r0x000100525dd0:
  lVar28 = lVar34;
  if (uVar30 == 0) {
    lVar28 = lVar34 + 1;
    if (SCARRY8(lVar34,1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264fc);
      (*pcVar4)();
    }
    if ((long)uVar31 <= lVar28) {
LAB_1005264ac:
      _swift_release(local_d8);
      _swift_bridgeObjectRelease(local_d8);
      return local_d0;
    }
    uVar30 = puVar24[lVar28];
    if (uVar30 == 0) {
      lVar28 = lVar34 + 2;
      if ((long)uVar31 <= lVar28) goto LAB_1005264ac;
      uVar30 = puVar24[lVar28];
      if (uVar30 == 0) {
        lVar28 = lVar34 + 3;
        if ((long)uVar31 <= lVar28) goto LAB_1005264ac;
        uVar30 = puVar24[lVar28];
        if (uVar30 == 0) {
          lVar28 = lVar34 + 4;
          if ((long)uVar31 <= lVar28) goto LAB_1005264ac;
          uVar30 = puVar24[lVar28];
          if (uVar30 == 0) {
            lVar28 = lVar34 + 5;
            if ((long)uVar31 <= lVar28) goto LAB_1005264ac;
            uVar30 = puVar24[lVar28];
            if (uVar30 == 0) {
              lVar28 = lVar34 + 6;
              if ((long)uVar31 <= lVar28) goto LAB_1005264ac;
              uVar30 = puVar24[lVar28];
              if (uVar30 == 0) {
                puVar21 = (ulong *)(local_d8 + lVar34 * 8 + 0x78);
                lVar34 = lVar34 + 7;
                do {
                  lVar28 = lVar34;
                  if ((long)uVar31 <= lVar28) goto LAB_1005264ac;
                  uVar30 = *puVar21;
                  puVar21 = puVar21 + 1;
                  lVar34 = lVar28 + 1;
                } while (uVar30 == 0);
              }
            }
          }
        }
      }
    }
  }
  uVar23 = (uVar30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar30 & 0x5555555555555555) << 1;
  uVar23 = (uVar23 & 0xcccccccccccccccc) >> 2 | (uVar23 & 0x3333333333333333) << 2;
  uVar23 = (uVar23 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar23 = (uVar23 & 0xff00ff00ff00ff00) >> 8 | (uVar23 & 0xff00ff00ff00ff) << 8;
  uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
  uVar23 = LZCOUNT(uVar23 >> 0x20 | uVar23 << 0x20) | lVar28 << 6;
  local_80 = *(String *)(*(long *)(local_d8 + 0x30) + uVar23 * 0x10);
  puVar36 = *(undefined8 **)(*(long *)(local_d8 + 0x38) + uVar23 * 8);
  local_90 = 0x20;
  local_88 = 0xe100000000000000;
  local_a0 = 0x2c;
  uStack_98 = 0xe100000000000000;
  pNVar6 = self;
  FUN_10051fa00();
  _swift_bridgeObjectRetain(puVar36);
  puVar8 = PTR___type_metadata_for_Swift_String_100701480;
  local_80 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_90,&local_a0,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,pNVar6,pNVar6,pNVar6);
  pvVar15 = local_80.bridgeObject;
  local_90 = 0x2c;
  local_88 = 0xe100000000000000;
  puVar13 = &local_90;
  (extension_Foundation)::Swift::StringProtocol::_components(puVar13,puVar8,puVar8,pNVar6,pNVar6);
  _swift_bridgeObjectRelease(pvVar15);
  uVar23 = puVar13[2];
  if (uVar23 != 0) {
    _swift_bridgeObjectRetain(puVar13);
    uVar25 = 0;
LAB_100526000:
    uVar33 = 0;
    if ((ulong)puVar13[2] <= uVar25) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264f0);
      (*pcVar4)();
    }
    uVar32 = puVar13[uVar25 * 2 + 4];
    pcVar14 = (char *)(puVar13 + uVar25 * 2 + 4)[1];
    uVar19 = uVar33;
    FUN_1001ac1c4(0x69742d736a6c682e,0xeb00000000656c74,puVar13);
    if ((uVar19 & 1) != 0) {
      uVar19 = 0;
      FUN_1001ac1c4(0x75662d736a6c682e,0xee006e6f6974636e,puVar13);
      if ((uVar19 & 1) != 0) {
        uVar32 = 0xd000000000000018;
        pcVar14 = local_118;
        goto LAB_100526078;
      }
    }
    _swift_bridgeObjectRetain(pcVar14);
LAB_100526078:
    FUN_1001ac1c4(0x69742d736a6c682e,0xeb00000000656c74,puVar13);
    if ((uVar33 & 1) != 0) {
      uVar33 = 0;
      FUN_1001ac1c4(0x6c632d736a6c682e,0xeb00000000737361,puVar13);
      if ((uVar33 & 1) != 0) {
        _swift_bridgeObjectRelease(pcVar14);
        uVar32 = 0xd000000000000015;
        pcVar14 = local_120;
      }
    }
    pcVar16 = PTR___swiftEmptyDictionarySingleton_1007028f0;
    if (*(long *)(local_d0 + 0x10) != 0) {
      _swift_bridgeObjectRetain(pcVar14);
      _swift_bridgeObjectRetain(local_d0);
      uVar33 = uVar32;
      pcVar12 = pcVar14;
      FUN_10000e920();
      pcVar16 = PTR___swiftEmptyDictionarySingleton_1007028f0;
      if (((ulong)pcVar12 & 1) != 0) {
        pcVar16 = *(char **)(*(long *)(local_d0 + 0x38) + uVar33 * 8);
        _swift_bridgeObjectRetain(pcVar16);
      }
      _swift_bridgeObjectRelease(pcVar14);
      _swift_bridgeObjectRelease(local_d0);
    }
    uVar25 = uVar25 + 1;
    uVar19 = 1L << ((ulong)*(byte *)(puVar36 + 4) & 0x3f);
    uVar33 = 0xffffffffffffffff;
    if ((long)uVar19 < 0x40) {
      uVar33 = ~(-1L << (uVar19 & 0x3f));
    }
    uVar33 = uVar33 & puVar36[8];
    uVar19 = uVar19 + 0x3f >> 6;
    _swift_bridgeObjectRetain(puVar36);
    lVar34 = 0;
    do {
      lVar27 = lVar34;
      if (uVar33 == 0) {
        if (SCARRY8(lVar34,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264ac);
          (*pcVar4)();
        }
        if ((long)uVar19 <= lVar34 + 1) goto LAB_1005263c0;
        uVar33 = puVar36[lVar34 + 9];
        lVar27 = lVar34 + 1;
        if (uVar33 == 0) {
          if ((long)uVar19 <= lVar34 + 2) goto LAB_1005263c0;
          uVar33 = puVar36[lVar34 + 10];
          lVar27 = lVar34 + 2;
          if (uVar33 == 0) {
            if ((long)uVar19 <= lVar34 + 3) goto LAB_1005263c0;
            uVar33 = puVar36[lVar34 + 0xb];
            lVar27 = lVar34 + 3;
            if (uVar33 == 0) {
              if ((long)uVar19 <= lVar34 + 4) goto LAB_1005263c0;
              uVar33 = puVar36[lVar34 + 0xc];
              lVar27 = lVar34 + 4;
              if (uVar33 == 0) {
                if ((long)uVar19 <= lVar34 + 5) goto LAB_1005263c0;
                uVar33 = puVar36[lVar34 + 0xd];
                lVar27 = lVar34 + 5;
                if (uVar33 == 0) {
                  if ((long)uVar19 <= lVar34 + 6) goto LAB_1005263c0;
                  uVar33 = puVar36[lVar34 + 0xe];
                  lVar27 = lVar34 + 6;
                  if (uVar33 == 0) {
                    puVar21 = puVar36 + lVar34 + 0xf;
                    lVar34 = lVar34 + 7;
                    do {
                      lVar27 = lVar34;
                      if ((long)uVar19 <= lVar27) goto LAB_1005263c0;
                      uVar33 = *puVar21;
                      puVar21 = puVar21 + 1;
                      lVar34 = lVar27 + 1;
                    } while (uVar33 == 0);
                  }
                }
              }
            }
          }
        }
      }
      lVar34 = lVar27;
      if (pcVar16 == (char *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264f8);
        (*pcVar4)();
      }
      uVar22 = (uVar33 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar33 & 0x5555555555555555) << 1;
      uVar22 = (uVar22 & 0xcccccccccccccccc) >> 2 | (uVar22 & 0x3333333333333333) << 2;
      uVar22 = (uVar22 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar22 = (uVar22 & 0xff00ff00ff00ff00) >> 8 | (uVar22 & 0xff00ff00ff00ff) << 8;
      uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
      uVar20 = lVar34 << 10 | LZCOUNT(uVar22 >> 0x20 | uVar22 << 0x20) << 4;
      puVar21 = (ulong *)(puVar36[6] + uVar20);
      uVar22 = *puVar21;
      uVar3 = puVar21[1];
      puVar11 = (undefined8 *)(puVar36[7] + uVar20);
      uVar10 = *puVar11;
      uVar2 = puVar11[1];
      _swift_bridgeObjectRetain(uVar3);
      _swift_bridgeObjectRetain(uVar2);
      pcVar12 = pcVar16;
      _swift_isUniquelyReferenced_nonNull_native();
      local_80.str = pcVar16;
      uVar20 = uVar22;
      uVar17 = uVar3;
      FUN_10000e920();
      uVar26 = (ulong)~(uint)uVar17 & 1;
      lVar27 = *(long *)(pcVar16 + 0x10) + uVar26;
      if (SCARRY8(*(long *)(pcVar16 + 0x10),uVar26)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264a4);
        (*pcVar4)();
      }
      if (*(long *)(pcVar16 + 0x18) < lVar27) {
        FUN_100524140(lVar27,pcVar12);
        uVar20 = uVar22;
        uVar26 = uVar3;
        FUN_10000e920();
        if (((uint)uVar17 & 1) != ((uint)uVar26 & 1)) goto LAB_100526500;
        pcVar16 = local_80.str;
joined_r0x0001005263b8:
        if ((uVar17 & 1) == 0) goto LAB_100526330;
LAB_100526178:
        puVar11 = (undefined8 *)(*(long *)(pcVar16 + 0x38) + uVar20 * 0x10);
        uVar29 = puVar11[1];
        *puVar11 = uVar10;
        puVar11[1] = uVar2;
        _swift_bridgeObjectRelease(uVar3);
        _swift_bridgeObjectRelease(uVar29);
      }
      else {
        if (((ulong)pcVar12 & 1) == 0) {
          FUN_10052389c();
          pcVar16 = local_80.str;
          goto joined_r0x0001005263b8;
        }
        pcVar16 = local_80.str;
        if ((uVar17 & 1) != 0) goto LAB_100526178;
LAB_100526330:
        *(ulong *)(pcVar16 + (uVar20 >> 6) * 8 + 0x40) =
             *(ulong *)(pcVar16 + (uVar20 >> 6) * 8 + 0x40) | 1L << (uVar20 & 0x3f);
        puVar21 = (ulong *)(*(long *)(pcVar16 + 0x30) + uVar20 * 0x10);
        *puVar21 = uVar22;
        puVar21[1] = uVar3;
        puVar11 = (undefined8 *)(*(long *)(pcVar16 + 0x38) + uVar20 * 0x10);
        *puVar11 = uVar10;
        puVar11[1] = uVar2;
        if (SCARRY8(*(long *)(pcVar16 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264a8);
          (*pcVar4)();
        }
        *(long *)(pcVar16 + 0x10) = *(long *)(pcVar16 + 0x10) + 1;
      }
      uVar33 = uVar33 - 1 & uVar33;
    } while( true );
  }
  _swift_bridgeObjectRelease(puVar13);
  goto LAB_100526478;
LAB_1005263c0:
  _swift_release(puVar36);
  if (pcVar16 == (char *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100526500);
    (*pcVar4)();
  }
  _swift_bridgeObjectRetain(pcVar16);
  pcVar12 = local_d0;
  _swift_isUniquelyReferenced_nonNull_native(local_d0);
  local_80.str = local_d0;
  uVar33 = uVar32;
  pcVar18 = pcVar14;
  FUN_100523534(uVar32,pcVar14,pcVar12,&DAT_10077e6e8);
  local_d0 = local_80.str;
  if (((ulong)pcVar18 & 1) == 0) {
    *(ulong *)(local_80.str + (uVar33 >> 6) * 8 + 0x40) =
         *(ulong *)(local_80.str + (uVar33 >> 6) * 8 + 0x40) | 1L << (uVar33 & 0x3f);
    puVar21 = (ulong *)(*(long *)(local_80.str + 0x30) + uVar33 * 0x10);
    *puVar21 = uVar32;
    puVar21[1] = (ulong)pcVar14;
    *(char **)(*(long *)(local_80.str + 0x38) + uVar33 * 8) = pcVar16;
    if (SCARRY8(*(long *)(local_80.str + 0x10),1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005264f4);
      (*pcVar4)();
    }
    *(long *)(local_80.str + 0x10) = *(long *)(local_80.str + 0x10) + 1;
    pcVar14 = pcVar16;
  }
  else {
    lVar34 = *(long *)(local_80.str + 0x38);
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar34 + uVar33 * 8));
    *(char **)(lVar34 + uVar33 * 8) = pcVar16;
    _swift_bridgeObjectRelease(pcVar16);
  }
  _swift_bridgeObjectRelease(pcVar14);
  if (uVar25 == uVar23) goto LAB_100526464;
  goto LAB_100526000;
LAB_100526464:
  _swift_bridgeObjectRelease(puVar36);
  _swift_bridgeObjectRelease(puVar13);
  puVar36 = puVar13;
LAB_100526478:
  uVar30 = uVar30 - 1 & uVar30;
  _swift_bridgeObjectRelease(puVar36);
  lVar34 = lVar28;
  goto joined_r0x000100525dd0;
}

