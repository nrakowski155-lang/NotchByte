// rea decompile_all
// name: FUN_100276cfc
// address: 0x100276cfc
// body: available
// range: 0x100276cfc-0x100277bab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100277b3c to 0x100407478 FUN_100407478 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010027784c) */
/* WARNING: Removing unreachable block (ram,0x000100277828) */
/* WARNING: Removing unreachable block (ram,0x000100277860) */
/* WARNING: Removing unreachable block (ram,0x000100277a54) */
/* WARNING: Removing unreachable block (ram,0x000100276df0) */

void FUN_100276cfc(void)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  code *pcVar8;
  bool bVar9;
  JSONDecoder *pJVar10;
  JSONDecoder *pJVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  NSDataBase64DecodingOptions NVar14;
  NSDataBase64DecodingOptions base64Encoded;
  undefined *puVar15;
  undefined *puVar16;
  long *plVar17;
  undefined1 *puVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  undefined *puVar30;
  char *pcVar31;
  ulong uVar32;
  ulong uVar33;
  long unaff_x22;
  _StringGuts _Var34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  long lVar40;
  long lVar41;
  undefined8 *puVar42;
  undefined8 uVar43;
  undefined1 *puVar44;
  undefined8 uVar45;
  UnsafeMutableBufferPointer<__int8> initializing;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  String SVar50;
  tuple2 tVar51;
  String SVar52;
  String SVar53;
  ulong local_f8;
  undefined *local_f0;
  undefined *local_98;
  
  uVar27 = *(undefined8 *)(unaff_x22 + 0x3c8);
  lVar37 = *(long *)(unaff_x22 + 0x3c0);
  uVar48 = *(undefined8 *)(unaff_x22 + 0x3b8);
  puVar42 = *(undefined8 **)(unaff_x22 + 0x3a8);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x308);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x300);
  uVar38 = *(undefined8 *)(unaff_x22 + 0x2f0);
  puVar44 = *(undefined1 **)(unaff_x22 + 0x2e8);
  uVar46 = *(undefined8 *)(unaff_x22 + 0x2c0);
  FUN_10009c0cc(*(undefined8 *)(unaff_x22 + 0x2c8),unaff_x22 + 0x120);
  pJVar10 = Foundation::JSONDecoder::typeMetadataAccessor();
  pJVar11 = pJVar10;
  _swift_allocObject(pJVar10,*(undefined4 *)(pJVar10 + 0x30),*(undefined2 *)(pJVar10 + 0x34));
  pJVar11 = Foundation::JSONDecoder::init(pJVar11);
  (**(code **)(lVar37 + 0x68))
            (uVar27,*(undefined4 *)
                     PTR___enum_case_for_Foundation_JSONDecoder_DateDecodingStrategy_secondsSince1970_Foundation_JSONDecoder_DateDecodingStrategy_Type___>_Foundation_JSONDecoder_DateDecodingStrategy_1006fd2b0
             ,uVar48);
  Foundation::JSONDecoder::set_dateDecodingStrategy(pJVar11,(DateDecodingStrategy)(__int8)uVar27);
  puVar28 = (undefined8 *)(unaff_x22 + 0xf8);
  *puVar28 = pJVar11;
  *(JSONDecoder **)(unaff_x22 + 0x110) = pJVar10;
  *(undefined ***)(unaff_x22 + 0x118) = &PTR_PTR_10071f1d0;
  FUN_100009f08(puVar28);
  FUN_10009c110(unaff_x22 + 0x120,puVar28);
  puVar18 = puVar44;
  FUN_10025bed0(puVar42,uVar46,puVar44,puVar44,uVar38,uVar22,uVar26);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x3b0);
  _Var34.unknown = *(undefined **)(unaff_x22 + 0x3a8);
  lVar37 = *(long *)(unaff_x22 + 0x398);
  pcVar31 = *(char **)(unaff_x22 + 0x2e8);
  FUN_1000863a4(uVar46,puVar44);
  (**(code **)(lVar37 + 0x20))(uVar22);
  if (puVar42[2] != 0) {
    _swift_bridgeObjectRetain(puVar42);
    lVar37 = 0x676c61;
    _Var34.unknown = (undefined *)0xe300000000000000;
    FUN_10000e920();
    if (((ulong)_Var34.unknown & 1) == 0) {
      _swift_bridgeObjectRelease(puVar42);
    }
    else {
      uVar29 = *(ulong *)(puVar42[7] + lVar37 * 8);
      uVar32 = uVar29 & 0x1fffffffffffffff;
      _swift_retain(uVar32);
      _swift_bridgeObjectRelease(puVar42);
      if (uVar29 >> 0x3d == 3) {
        pcVar31 = (char *)0x3635325345;
        _Var1.unknown = *(undefined **)(uVar32 + 0x10);
        _Var2.unknown = *(undefined **)(uVar32 + 0x18);
        _swift_bridgeObjectRetain(_Var2.unknown);
        _swift_release(uVar32);
        if (_Var1.unknown == (undefined *)0x3635325345 && _Var2.unknown == &DAT_e500000000000000) {
          _swift_bridgeObjectRelease(_Var2.unknown);
        }
        else {
          puVar18 = &DAT_e500000000000000;
          _Var34.unknown = _Var2.unknown;
          bVar9 = Swift::_stringCompareWithSmolCheck(_Var1,_Var2,(_StringComparisonResult)0x45);
          _swift_bridgeObjectRelease(_Var2.unknown);
          if (!bVar9) goto LAB_100276ef4;
        }
        puVar13 = puVar42;
        FUN_10024ff30();
        _swift_bridgeObjectRelease(puVar42);
        puVar12 = PTR___swiftEmptyArrayStorage_1007028e8;
        if (puVar13 != (undefined8 *)0x0) {
          lVar37 = puVar13[2];
          if (lVar37 != 0) {
            FUN_100250b20(0,lVar37,0);
            puVar42 = puVar13 + 5;
            do {
              base64Encoded.unknown = (undefined *)puVar42[-1];
              puVar15 = (undefined *)*puVar42;
              _swift_bridgeObjectRetain(puVar15);
              pcVar31 = (char *)0x0;
              NVar14.unknown = base64Encoded.unknown;
              _Var34.unknown = puVar15;
              Foundation::Data::_init(base64Encoded);
              if (0xe < (ulong)_Var34.unknown >> 0x3c) {
                uVar46 = *(undefined8 *)(unaff_x22 + 0x3b0);
                lVar37 = *(long *)(unaff_x22 + 0x398);
                uVar22 = *(undefined8 *)(unaff_x22 + 0x2e8);
                Swift::_StringGuts::grow(0x1b,_Var34);
                _swift_bridgeObjectRelease(0xe000000000000000);
                SVar50.bridgeObject = puVar15;
                SVar50.str = base64Encoded.unknown;
                SVar53.bridgeObject = puVar18;
                SVar53.str = pcVar31;
                Swift::String::append(SVar50,SVar53);
                FUN_100235eec();
                _swift_allocError(&DAT_10071e1c0,base64Encoded.unknown,0,0);
                *(undefined8 *)(base64Encoded.unknown + 0x58) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x50) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x68) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x60) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x70) = 0;
                *(undefined8 *)(unaff_x22 + 0x178) = 0;
                *(undefined8 *)(unaff_x22 + 0x170) = 0;
                *(undefined8 *)(unaff_x22 + 0x188) = 0;
                *(undefined8 *)(unaff_x22 + 0x180) = 0;
                *(undefined8 *)(unaff_x22 + 400) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x90) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x88) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x98) = 0;
                *base64Encoded.unknown = 10;
                *(undefined8 *)(base64Encoded.unknown + 8) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x10) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x18) = 0xd000000000000019;
                *(undefined8 *)(base64Encoded.unknown + 0x20) = 0x80000001005aa700;
                *(undefined8 *)(base64Encoded.unknown + 0x48) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x40) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x38) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x30) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x28) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x80) = 0;
                *(undefined8 *)(base64Encoded.unknown + 0x78) = 0;
                FUN_100235f2c(unaff_x22 + 0x170);
                _swift_willThrow();
                _swift_bridgeObjectRelease(puVar15);
                _swift_release(puVar12);
                (**(code **)(lVar37 + 8))(uVar46,uVar22);
                FUN_10015b450(puVar28);
                _swift_bridgeObjectRelease(puVar13);
                goto LAB_100277080;
              }
              _swift_bridgeObjectRelease(puVar15);
              uVar29 = *(ulong *)(puVar12 + 0x10);
              if (*(ulong *)(puVar12 + 0x18) >> 1 <= uVar29) {
                FUN_100250b20(1 < *(ulong *)(puVar12 + 0x18),uVar29 + 1,1);
              }
              *(ulong *)(puVar12 + 0x10) = uVar29 + 1;
              *(undefined **)(puVar12 + uVar29 * 0x10 + 0x20) = NVar14.unknown;
              *(undefined **)((long)(puVar12 + uVar29 * 0x10 + 0x20) + 8) = _Var34.unknown;
              puVar42 = puVar42 + 2;
              lVar37 = lVar37 + -1;
            } while (lVar37 != 0);
            _swift_bridgeObjectRelease(puVar13);
            local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
            lVar37 = *(long *)(puVar12 + 0x10);
            lVar35 = *(long *)(unaff_x22 + 0x360);
            if (lVar37 == 0) {
              _swift_release(puVar12);
              uVar29 = (ulong)*(byte *)(lVar35 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar35 + 0x50) ^ 0xffffffffffffffff);
              local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            else {
              lVar23 = *(long *)(unaff_x22 + 0x350);
              FUN_100250ae0(0,lVar37,0);
              lVar40 = 0;
              do {
                puVar42 = *(undefined8 **)(puVar12 + lVar40 * 0x10 + 0x20);
                uVar29 = *(ulong *)((long)(puVar12 + lVar40 * 0x10 + 0x20) + 8);
                uVar7 = (uint)(uVar29 >> 0x20);
                uVar20 = uVar7 >> 0x1e;
                if (uVar7 >> 0x1e < 2) {
                  if (uVar20 == 0) {
                    uVar32 = uVar29 >> 0x30 & 0xff;
                  }
                  else {
                    iVar21 = (int)((ulong)puVar42 >> 0x20);
                    if (SBORROW4(iVar21,(int)puVar42)) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277ba0);
                      (*pcVar8)();
                    }
                    uVar32 = (ulong)(iVar21 - (int)puVar42);
LAB_100277444:
                    FUN_10008645c(puVar42,uVar29);
                    FUN_10008645c(puVar42,uVar29);
                  }
                  puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
                  if (uVar32 != 0) {
                    if (0 < (long)uVar32) {
                      puVar15 = &DAT_100770150;
                      FUN_1001be828();
                      _swift_allocObject();
                      puVar16 = puVar15;
                      _malloc_size();
                      *(ulong *)(puVar15 + 0x10) = uVar32;
                      *(long *)(puVar15 + 0x18) = (long)puVar16 * 2 + -0x40;
                    }
                    initializing.unknown = *(undefined **)(unaff_x22 + 0x358);
                    uVar46 = *(undefined8 *)(unaff_x22 + 0x348);
                    tVar51 = Foundation::Data::_copyContents(initializing,(Data)(puVar15 + 0x20));
                    (**(code **)(lVar23 + 8))(initializing.unknown,uVar46);
                    if (tVar51._._depth._depth != uVar32) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b94);
                      (*pcVar8)();
                    }
                  }
                }
                else {
                  puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
                  if (uVar20 == 2) {
                    uVar32 = puVar42[3] - puVar42[2];
                    if (SBORROW8(puVar42[3],puVar42[2])) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b9c);
                      (*pcVar8)();
                    }
                    goto LAB_100277444;
                  }
                }
                puVar28 = puVar42;
                FUN_1000863a4(puVar42,uVar29);
                FUN_10043af40();
                uVar46 = *puVar28;
                uVar3 = *(undefined1 *)(puVar28 + 1);
                uVar19 = *(long *)(puVar15 + 0x10) << 1 | 1;
                local_f0 = puVar15 + 0x20;
                uVar32 = 0;
                puVar16 = puVar15;
                FUN_10042def4();
                uVar33 = uVar19 >> 1;
                if (uVar32 == uVar33) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b50);
                  (*pcVar8)();
                }
                if ((long)uVar33 <= (long)uVar32) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b54);
                  (*pcVar8)();
                }
                puVar28 = (undefined8 *)(local_f0 + uVar32 * 0x60);
                uVar22 = *puVar28;
                uVar4 = *(undefined1 *)(puVar28 + 1);
                bVar5 = *(byte *)(puVar28 + 3);
                uVar27 = puVar28[5];
                uVar26 = puVar28[4];
                uVar48 = puVar28[7];
                uVar38 = puVar28[6];
                uVar36 = uVar32 + 1;
                if ((bVar5 & 1) == 0) {
                  puVar30 = (undefined *)puVar28[8];
                  if (puVar30 == (undefined *)0x0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100277bac);
                    (*pcVar8)();
                  }
                  local_f0 = (undefined *)puVar28[9];
                  uVar32 = puVar28[10];
                  local_f8 = puVar28[0xb];
                  _swift_unknownObjectRetain(uVar26);
                  _swift_unknownObjectRetain(puVar30);
                  _swift_unknownObjectRelease(puVar16);
                  _swift_release(puVar15);
                  lVar41 = 0;
                }
                else {
                  lVar41 = puVar28[2];
                  uVar25 = uVar33;
                  if (uVar36 != uVar33) {
                    plVar17 = (long *)(local_f0 + uVar32 * 0x60 + 0x70);
                    uVar24 = uVar36;
                    do {
                      if (uVar33 == uVar24) {
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b4c);
                        (*pcVar8)();
                      }
                      uVar25 = uVar24;
                      if (*plVar17 <= lVar41) break;
                      uVar24 = uVar24 + 1;
                      plVar17 = plVar17 + 0xc;
                      uVar25 = uVar33;
                    } while (uVar33 != uVar24);
                    if ((long)uVar25 <= (long)uVar32) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b78);
                      (*pcVar8)();
                    }
                    if ((long)uVar25 < 0) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b7c);
                      (*pcVar8)();
                    }
                  }
                  lVar6 = uVar25 - uVar36;
                  if (SBORROW8(uVar25,uVar36)) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b80);
                    (*pcVar8)();
                  }
                  if (lVar6 < 0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b84);
                    (*pcVar8)();
                  }
                  if (SBORROW8(uVar33,uVar36)) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b88);
                    (*pcVar8)();
                  }
                  if (((lVar6 == 0) || ((long)(uVar33 - uVar36) < 0)) ||
                     (uVar24 = uVar33, lVar6 <= (long)(uVar33 - uVar36))) {
                    uVar24 = uVar36 + lVar6;
                    if (SCARRY8(uVar36,lVar6)) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b98);
                      (*pcVar8)();
                    }
                    if ((long)uVar33 < (long)uVar24) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b8c);
                      (*pcVar8)();
                    }
                  }
                  if ((long)uVar24 <= (long)uVar32) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b90);
                    (*pcVar8)();
                  }
                  if (uVar36 != uVar25) {
                    plVar17 = (long *)(local_f0 + uVar32 * 0x60 + 0x70);
                    uVar32 = uVar36;
                    do {
                      if ((long)uVar25 <= (long)uVar32) {
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b44);
                        (*pcVar8)();
                      }
                      if (*plVar17 <= lVar41) {
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b48);
                        (*pcVar8)();
                      }
                      uVar32 = uVar32 + 1;
                      plVar17 = plVar17 + 0xc;
                    } while (uVar25 != uVar32);
                    if (*(long *)(local_f0 + uVar36 * 0x60 + 0x10) != lVar41 + 1) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100277ba4);
                      (*pcVar8)();
                    }
                  }
                  local_f8 = uVar19 & 1 | uVar25 << 1;
                  _swift_unknownObjectRetain(uVar26);
                  _swift_release(puVar15);
                  uVar32 = uVar36;
                  puVar30 = puVar16;
                  uVar36 = uVar24;
                }
                *(undefined8 *)(unaff_x22 + 0x98) = uVar22;
                *(undefined1 *)(unaff_x22 + 0xa0) = uVar4;
                *(undefined **)(unaff_x22 + 0xa8) = puVar30;
                *(undefined **)(unaff_x22 + 0xb0) = local_f0;
                *(ulong *)(unaff_x22 + 0xb8) = uVar32;
                *(ulong *)(unaff_x22 + 0xc0) = local_f8;
                *(long *)(unaff_x22 + 200) = lVar41;
                *(byte *)(unaff_x22 + 0xd0) = bVar5 ^ 1;
                *(undefined8 *)(unaff_x22 + 0xe0) = uVar27;
                *(undefined8 *)(unaff_x22 + 0xd8) = uVar26;
                *(undefined8 *)(unaff_x22 + 0xf0) = uVar48;
                *(undefined8 *)(unaff_x22 + 0xe8) = uVar38;
                if (SBORROW8(uVar33,uVar36)) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b58);
                  (*pcVar8)();
                }
                if (uVar33 != uVar36) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1,0x100277b5c);
                  (*pcVar8)();
                }
                FUN_100343048(*(undefined8 *)(unaff_x22 + 0x370),unaff_x22 + 0x98,uVar46,uVar3);
                FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0x370),*(undefined8 *)(unaff_x22 + 0x378),
                              FUN_100344010);
                FUN_1000863a4(puVar42,uVar29);
                uVar32 = *(ulong *)(local_98 + 0x10);
                if (*(ulong *)(local_98 + 0x18) >> 1 <= uVar32) {
                  FUN_100250ae0(1 < *(ulong *)(local_98 + 0x18),uVar32 + 1,1);
                }
                lVar40 = lVar40 + 1;
                uVar46 = *(undefined8 *)(unaff_x22 + 0x378);
                *(ulong *)(local_98 + 0x10) = uVar32 + 1;
                uVar29 = (ulong)*(byte *)(lVar35 + 0x50) + 0x20 &
                         ((ulong)*(byte *)(lVar35 + 0x50) ^ 0xffffffffffffffff);
                FUN_100014e4c(uVar46,local_98 + *(long *)(lVar35 + 0x48) * uVar32 + uVar29,
                              FUN_100344010);
              } while (lVar40 != lVar37);
              _swift_release(puVar12);
            }
            *(undefined **)(unaff_x22 + 0x3d8) = local_98;
            *(ulong *)(unaff_x22 + 0x3d0) = uVar29;
            uVar26 = *(undefined8 *)(unaff_x22 + 0x3b0);
            uVar22 = *(undefined8 *)(unaff_x22 + 0x3a0);
            lVar37 = *(long *)(unaff_x22 + 0x398);
            uVar27 = *(undefined8 *)(unaff_x22 + 0x2e8);
            uVar32 = (ulong)(*(long *)(local_98 + 0x10) != 0);
            puVar12 = local_98 + uVar29;
            uVar46 = 1;
            puVar15 = local_98;
            FUN_10027876c(1,local_98,puVar12,uVar32,*(long *)(local_98 + 0x10) << 1 | 1);
            _swift_bridgeObjectRetain(local_98);
            FUN_100279968(puVar15,puVar12,uVar32);
            *(undefined **)(unaff_x22 + 0x3e0) = puVar15;
            _swift_unknownObjectRelease(uVar46);
            (**(code **)(lVar37 + 0x10))(uVar22,uVar26,uVar27);
            puVar12 = &DAT_100771180;
            FUN_1001be828(&DAT_100771180);
            uVar32 = unaff_x22 + 0x1c0;
            _swift_dynamicCast(uVar32,uVar22,uVar27,puVar12,6);
            uVar46 = *(undefined8 *)(unaff_x22 + 0x390);
            if ((uVar32 & 1) == 0) {
              *(undefined8 *)(unaff_x22 + 0x1e0) = 0;
              *(undefined8 *)(unaff_x22 + 0x1d8) = 0;
              *(undefined8 *)(unaff_x22 + 0x1d0) = 0;
              *(undefined8 *)(unaff_x22 + 0x1c8) = 0;
              *(undefined8 *)(unaff_x22 + 0x1c0) = 0;
              FUN_10024dacc(unaff_x22 + 0x1c0,&DAT_100771188);
              Foundation::Date::init();
            }
            else {
              FUN_10009c110(unaff_x22 + 0x1c0,unaff_x22 + 0x198);
              uVar22 = *(undefined8 *)(unaff_x22 + 0x1b0);
              lVar37 = *(long *)(unaff_x22 + 0x1b8);
              FUN_10003655c(unaff_x22 + 0x198,uVar22);
              (**(code **)(lVar37 + 0x10))(uVar46,uVar22,lVar37);
              FUN_100009f08(unaff_x22 + 0x198);
            }
            uVar27 = *(undefined8 *)(unaff_x22 + 0x390);
            uVar46 = *(undefined8 *)(unaff_x22 + 0x340);
            uVar22 = *(undefined8 *)(unaff_x22 + 0x328);
            uVar26 = *(undefined8 *)(unaff_x22 + 0x2e0);
            uVar3 = *(undefined1 *)(unaff_x22 + 0x418);
            lVar37 = 0x60;
            _swift_task_alloc();
            uVar38 = *(undefined8 *)(unaff_x22 + 0x2e8);
            uVar39 = *(undefined8 *)(unaff_x22 + 0x300);
            uVar48 = *(undefined8 *)(unaff_x22 + 0x2f8);
            uVar45 = *(undefined8 *)(unaff_x22 + 0x310);
            uVar43 = *(undefined8 *)(unaff_x22 + 0x308);
            uVar49 = *(undefined8 *)(unaff_x22 + 0x2d8);
            uVar47 = *(undefined8 *)(unaff_x22 + 0x2d0);
            *(undefined8 *)(lVar37 + 0x18) = *(undefined8 *)(unaff_x22 + 0x2f0);
            *(undefined8 *)(lVar37 + 0x10) = uVar38;
            *(undefined8 *)(lVar37 + 0x28) = uVar39;
            *(undefined8 *)(lVar37 + 0x20) = uVar48;
            *(undefined8 *)(lVar37 + 0x38) = uVar45;
            *(undefined8 *)(lVar37 + 0x30) = uVar43;
            *(undefined8 *)(lVar37 + 0x48) = uVar49;
            *(undefined8 *)(lVar37 + 0x40) = uVar47;
            *(undefined8 *)(lVar37 + 0x50) = uVar27;
            _swift_bridgeObjectRetain(uVar26);
            FUN_1004073a8(uVar46,uVar3,uVar26,FUN_100279c34,lVar37,uVar22,&PTR_PTR_1007364a8);
            *(undefined8 *)(unaff_x22 + 1000) = 0;
            _swift_task_dealloc(lVar37);
            if (*(long *)(local_98 + 0x10) == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100277ba8);
              (*pcVar8)();
            }
            FUN_100009368(local_98 + uVar29,*(undefined8 *)(unaff_x22 + 0x368),FUN_100344010);
            plVar17 = (long *)(ulong)DAT_10077607c;
            _swift_task_alloc();
            *(long **)(unaff_x22 + 0x3f0) = plVar17;
            *plVar17 = unaff_x22;
            plVar17[1] = (long)FUN_100277bac;
            FUN_100407478(*(undefined8 *)(unaff_x22 + 0x368),0,puVar15,0,0,
                          *(undefined8 *)(unaff_x22 + 0x330));
            return;
          }
          _swift_bridgeObjectRelease(puVar13);
          puVar42 = puVar13;
        }
        if (DAT_10076ecf0 != -1) {
          puVar42 = &DAT_10076ecf0;
          _swift_once(&DAT_10076ecf0,FUN_10024e9b0);
        }
        uVar46 = *(undefined8 *)(unaff_x22 + 0x3b0);
        lVar37 = *(long *)(unaff_x22 + 0x398);
        uVar22 = *(undefined8 *)(unaff_x22 + 0x2e8);
        FUN_100235eec();
        _swift_allocError(&DAT_10071e1c0,puVar42,0,0);
        FUN_10024e6c8(&DAT_100783200);
        _swift_willThrow();
        pcVar8 = *(code **)(lVar37 + 8);
        goto LAB_100277074;
      }
      _swift_release(uVar32);
    }
  }
LAB_100276ef4:
  Swift::_StringGuts::grow(0x19,_Var34);
  _swift_bridgeObjectRelease(0xe000000000000000);
  if (puVar42[2] == 0) {
LAB_100276fa8:
    uVar26 = 0;
    uVar27 = 0;
  }
  else {
    _swift_bridgeObjectRetain(puVar42);
    lVar37 = 0x676c61;
    uVar29 = 0;
    FUN_10000e920();
    if ((uVar29 & 1) == 0) {
      _swift_bridgeObjectRelease(puVar42);
      goto LAB_100276fa8;
    }
    uVar29 = *(ulong *)(puVar42[7] + lVar37 * 8);
    uVar32 = uVar29 & 0x1fffffffffffffff;
    _swift_retain(uVar32);
    _swift_bridgeObjectRelease(puVar42);
    if (uVar29 >> 0x3d != 3) {
      _swift_release(uVar32);
      goto LAB_100276fa8;
    }
    uVar26 = *(undefined8 *)(uVar32 + 0x10);
    uVar27 = *(undefined8 *)(uVar32 + 0x18);
    _swift_bridgeObjectRetain(uVar27);
    _swift_release(uVar32);
  }
  _swift_bridgeObjectRelease(puVar42);
  uVar46 = *(undefined8 *)(unaff_x22 + 0x3b0);
  lVar37 = *(long *)(unaff_x22 + 0x398);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x2e8);
  *(undefined8 *)(unaff_x22 + 0x2a8) = uVar26;
  *(undefined8 *)(unaff_x22 + 0x2b0) = uVar27;
  puVar12 = &DAT_1007700a8;
  FUN_1001be828(&DAT_1007700a8);
  SVar50 = Swift::String::_init(unaff_x22 + 0x2a8,puVar12);
  puVar44 = SVar50.bridgeObject;
  SVar52.bridgeObject = puVar18;
  SVar52.str = pcVar31;
  Swift::String::append(SVar50,SVar52);
  _swift_bridgeObjectRelease();
  FUN_100235eec();
  _swift_allocError(&DAT_10071e1c0,puVar44,0,0);
  *(undefined8 *)(puVar44 + 0x58) = 0;
  *(undefined8 *)(puVar44 + 0x50) = 0;
  *(undefined8 *)(puVar44 + 0x68) = 0;
  *(undefined8 *)(puVar44 + 0x60) = 0;
  *(undefined8 *)(puVar44 + 0x70) = 0;
  *(undefined8 *)(unaff_x22 + 0x150) = 0;
  *(undefined8 *)(unaff_x22 + 0x148) = 0;
  *(undefined8 *)(unaff_x22 + 0x160) = 0;
  *(undefined8 *)(unaff_x22 + 0x158) = 0;
  *(undefined8 *)(unaff_x22 + 0x168) = 0;
  *(undefined8 *)(puVar44 + 0x90) = 0;
  *(undefined8 *)(puVar44 + 0x88) = 0;
  *(undefined8 *)(puVar44 + 0x98) = 0;
  *puVar44 = 10;
  *(undefined8 *)(puVar44 + 8) = 0;
  *(undefined8 *)(puVar44 + 0x10) = 0;
  *(undefined8 *)(puVar44 + 0x18) = 0xd000000000000017;
  *(undefined8 *)(puVar44 + 0x20) = 0x80000001005aa6e0;
  *(undefined8 *)(puVar44 + 0x48) = 0;
  *(undefined8 *)(puVar44 + 0x40) = 0;
  *(undefined8 *)(puVar44 + 0x38) = 0;
  *(undefined8 *)(puVar44 + 0x30) = 0;
  *(undefined8 *)(puVar44 + 0x28) = 0;
  *(undefined8 *)(puVar44 + 0x80) = 0;
  *(undefined8 *)(puVar44 + 0x78) = 0;
  FUN_100235f2c(unaff_x22 + 0x148);
  _swift_willThrow();
  pcVar8 = *(code **)(lVar37 + 8);
LAB_100277074:
  (*pcVar8)(uVar46,uVar22);
  FUN_10015b450(puVar28);
LAB_100277080:
  uVar27 = *(undefined8 *)(unaff_x22 + 0x3b0);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x3a8);
  uVar38 = *(undefined8 *)(unaff_x22 + 0x3a0);
  uVar48 = *(undefined8 *)(unaff_x22 + 0x390);
  uVar39 = *(undefined8 *)(unaff_x22 + 0x378);
  uVar43 = *(undefined8 *)(unaff_x22 + 0x370);
  uVar45 = *(undefined8 *)(unaff_x22 + 0x368);
  uVar47 = *(undefined8 *)(unaff_x22 + 0x358);
  uVar49 = *(undefined8 *)(unaff_x22 + 0x340);
  uVar46 = *(undefined8 *)(unaff_x22 + 800);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x318);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x3c8));
  _swift_task_dealloc(uVar27);
  _swift_task_dealloc(uVar26);
  _swift_task_dealloc(uVar38);
  _swift_task_dealloc(uVar48);
  _swift_task_dealloc(uVar39);
  _swift_task_dealloc(uVar43);
  _swift_task_dealloc(uVar45);
  _swift_task_dealloc(uVar47);
  _swift_task_dealloc(uVar49);
  _swift_task_dealloc(uVar46);
  _swift_task_dealloc(uVar22);
                    /* WARNING: Could not recover jumptable at 0x00010027713c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

