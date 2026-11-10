// rea decompile_all
// name: FUN_100381468
// address: 0x100381468
// body: available
// range: 0x100381468-0x100381d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100381468(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *puVar10;
  void *pvVar11;
  code *pcVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  _StringGuts _Var19;
  char *pcVar20;
  void *pvVar21;
  ulong uVar22;
  ulong uVar23;
  undefined *puVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  undefined8 *local_80;
  
  uVar23 = *(ulong *)(param_1 + 0x10);
  if (0x20 < uVar23) {
    Swift::_StringGuts::grow(0x3f,param_2);
    SVar25.bridgeObject = (void *)0x80000001005bf470;
    SVar25.str = (char *)0xd000000000000024;
    SVar31.bridgeObject = param_4;
    SVar31.str = param_3;
    Swift::String::append(SVar25,SVar31);
    SVar26 = Swift::CustomStringConvertible::get_description();
    SVar32.bridgeObject = param_4;
    SVar32.str = param_3;
    Swift::String::append(SVar26,SVar32);
    _swift_bridgeObjectRelease(SVar26.bridgeObject);
    SVar27.bridgeObject = (void *)0xea00000000002079;
    SVar27.str = (char *)0x6c6e6f2074756220;
    SVar33.bridgeObject = param_4;
    SVar33.str = param_3;
    Swift::String::append(SVar27,SVar33);
    SVar26 = Swift::CustomStringConvertible::get_description();
    SVar34.bridgeObject = param_4;
    SVar34.str = param_3;
    Swift::String::append(SVar26,SVar34);
    _swift_bridgeObjectRelease(SVar26.bridgeObject);
    SVar28.bridgeObject = (void *)0xed00002e6465776f;
    SVar28.str = (char *)0x6c6c612065726120;
    SVar35.bridgeObject = param_4;
    SVar35.str = param_3;
    Swift::String::append(SVar28,SVar35);
    uVar17 = 0;
    puVar18 = (undefined8 *)0xe000000000000000;
    FUN_100457cbc(0,0xe000000000000000,0xd00000000000001b,0x80000001005bf430,0x27);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar18,0,0);
    *puVar18 = uVar17;
    _swift_willThrow();
    goto LAB_100381cd4;
  }
  if (uVar23 == 0) {
    return param_1;
  }
  lVar1 = param_1 + 0x20;
  lVar13 = param_1;
  _swift_bridgeObjectRetain();
  local_80 = (undefined8 *)(lVar13 + 0x98);
  uVar22 = 0;
  while( true ) {
    if (*(ulong *)(param_1 + 0x10) <= uVar22) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x100381d10);
      (*pcVar12)();
    }
    uVar2 = uVar22 + 1;
    if (uVar2 == uVar23) {
      _swift_bridgeObjectRelease(param_1);
      return param_1;
    }
    if (*(ulong *)(param_1 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x100381d14);
      (*pcVar12)();
    }
    puVar3 = (ulong *)(lVar1 + uVar22 * 0x20);
    uVar4 = *puVar3;
    uVar8 = puVar3[1];
    uVar5 = puVar3[2];
    uVar9 = puVar3[3];
    uVar14 = *(ulong *)(lVar1 + uVar2 * 0x20);
    if (3 < (long)uVar4) break;
    if (1 < (long)uVar4) {
      if (uVar4 == 2) {
        if (uVar14 != 2) goto LAB_100381780;
      }
      else {
        if (uVar4 != 3) goto LAB_100381724;
        if (uVar14 != 3) goto LAB_100381780;
      }
      goto LAB_1003819dc;
    }
    if (uVar4 == 0) {
      if (uVar14 == 0) goto LAB_1003819dc;
    }
    else if (uVar4 == 1) {
      if (uVar14 == 1) goto LAB_1003819dc;
    }
    else {
LAB_100381724:
      if (uVar14 < 8) {
        _swift_unknownObjectRetain();
      }
      else {
        uVar14 = uVar4;
        FUN_10034dfa0(uVar4,uVar8);
        if ((uVar14 & 1) != 0) goto LAB_1003819dc;
        FUN_1003838b0(uVar4,uVar8,uVar5,uVar9);
      }
    }
LAB_100381780:
    uVar14 = uVar22 + 2;
    if (uVar14 != uVar23) {
      if (uVar23 <= uVar14) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100381d18);
        (*pcVar12)();
      }
      if (*(ulong *)(param_1 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100381d1c);
        (*pcVar12)();
      }
      uVar14 = *(ulong *)(lVar1 + uVar14 * 0x20);
      if ((long)uVar4 < 4) {
        if ((long)uVar4 < 2) {
          if (uVar4 == 0) {
            if (uVar14 != 0) goto LAB_100381890;
          }
          else if (uVar4 == 1) {
            if (uVar14 != 1) {
LAB_100381890:
              puVar18 = local_80;
              for (uVar22 = uVar22 + 3; uVar22 != uVar23; uVar22 = uVar22 + 1) {
                if (uVar23 <= uVar22) {
                    /* WARNING: Does not return */
                  pcVar12 = (code *)SoftwareBreakpoint(1,0x100381d08);
                  (*pcVar12)();
                }
                if (*(ulong *)(param_1 + 0x10) <= uVar22) {
                    /* WARNING: Does not return */
                  pcVar12 = (code *)SoftwareBreakpoint(1,0x100381d0c);
                  (*pcVar12)();
                }
                uVar14 = puVar18[-3];
                if ((long)uVar4 < 4) {
                  if ((long)uVar4 < 2) {
                    if (uVar4 == 0) {
                      if (uVar14 == 0) goto LAB_1003819dc;
                    }
                    else if (uVar4 == 1) {
                      if (uVar14 == 1) goto LAB_1003819dc;
                    }
                    else {
LAB_100381980:
                      if ((7 < uVar14) &&
                         (uVar15 = uVar4,
                         FUN_10034dfa0(uVar4,uVar8,uVar5,uVar9,uVar14,puVar18[-2],puVar18[-1],
                                       *puVar18), (uVar15 & 1) != 0)) goto LAB_1003819b8;
                    }
                  }
                  else if (uVar4 == 2) {
                    if (uVar14 == 2) goto LAB_1003819dc;
                  }
                  else {
                    if (uVar4 != 3) goto LAB_100381980;
                    if (uVar14 == 3) goto LAB_1003819dc;
                  }
                }
                else if ((long)uVar4 < 6) {
                  if (uVar4 == 4) {
                    if (uVar14 == 4) goto LAB_1003819dc;
                  }
                  else {
                    if (uVar4 != 5) goto LAB_100381980;
                    if (uVar14 == 5) goto LAB_1003819dc;
                  }
                }
                else if (uVar4 == 6) {
                  if (uVar14 == 6) goto LAB_1003819dc;
                }
                else {
                  if (uVar4 != 7) goto LAB_100381980;
                  if (uVar14 == 7) goto LAB_1003819dc;
                }
                puVar18 = puVar18 + 4;
              }
              goto LAB_100381618;
            }
          }
          else {
LAB_100381860:
            if ((uVar14 < 8) || (uVar14 = uVar4, FUN_10034dfa0(uVar4,uVar8), (uVar14 & 1) == 0))
            goto LAB_100381890;
LAB_1003819b8:
            FUN_1003838a0(uVar4,uVar8);
          }
        }
        else if (uVar4 == 2) {
          if (uVar14 != 2) goto LAB_100381890;
        }
        else {
          if (uVar4 != 3) goto LAB_100381860;
          if (uVar14 != 3) goto LAB_100381890;
        }
      }
      else if ((long)uVar4 < 6) {
        if (uVar4 == 4) {
          if (uVar14 != 4) goto LAB_100381890;
        }
        else {
          if (uVar4 != 5) goto LAB_100381860;
          if (uVar14 != 5) goto LAB_100381890;
        }
      }
      else if (uVar4 == 6) {
        if (uVar14 != 6) goto LAB_100381890;
      }
      else {
        if (uVar4 != 7) goto LAB_100381860;
        if (uVar14 != 7) goto LAB_100381890;
      }
      goto LAB_1003819dc;
    }
LAB_100381618:
    FUN_1003838a0(uVar4,uVar8);
    local_80 = local_80 + 4;
    uVar22 = uVar2;
  }
  if ((long)uVar4 < 6) {
    if (uVar4 == 4) {
      if (uVar14 != 4) goto LAB_100381780;
    }
    else {
      if (uVar4 != 5) goto LAB_100381724;
      if (uVar14 != 5) goto LAB_100381780;
    }
  }
  else if (uVar4 == 6) {
    if (uVar14 != 6) goto LAB_100381780;
  }
  else {
    if (uVar4 != 7) goto LAB_100381724;
    if (uVar14 != 7) goto LAB_100381780;
  }
LAB_1003819dc:
  pcVar6 = (char *)*puVar3;
  puVar10 = (undefined *)puVar3[1];
  pcVar7 = (char *)puVar3[2];
  pvVar11 = (void *)puVar3[3];
  _Var19.unknown = puVar10;
  pcVar20 = pcVar7;
  pvVar21 = pvVar11;
  FUN_1003838b0(pcVar6);
  _swift_bridgeObjectRelease(param_1);
  Swift::_StringGuts::grow(0x30,_Var19);
  _swift_bridgeObjectRelease(0xe000000000000000);
  if ((long)pcVar6 < 4) {
    if ((long)pcVar6 < 2) {
      puVar24 = (undefined *)0xea00000000006874;
      if (pcVar6 == (char *)0x0) {
        pcVar16 = (char *)0x7541726576726573;
      }
      else {
        if (pcVar6 != (char *)0x1) goto LAB_100381b6c;
        pcVar16 = (char *)0x7541746e65696c63;
      }
    }
    else if (pcVar6 == (char *)0x2) {
      uVar23 = 0x65646f63;
LAB_100381b34:
      pcVar16 = (char *)(uVar23 | 0x6e67695300000000);
      puVar24 = (undefined *)0xeb00000000676e69;
    }
    else {
      if (pcVar6 != (char *)0x3) goto LAB_100381b6c;
      puVar24 = (undefined *)0xef6e6f6974636574;
      pcVar16 = (char *)0x6f72506c69616d65;
    }
  }
  else if ((long)pcVar6 < 6) {
    if (pcVar6 == (char *)0x4) {
      puVar24 = (undefined *)0xec000000676e6970;
      pcVar16 = (char *)0x6d617453656d6974;
    }
    else {
      if (pcVar6 == (char *)0x5) {
        uVar23 = 0x7073636f;
        goto LAB_100381b34;
      }
LAB_100381b6c:
      pcVar16 = pcVar6;
      _swift_unknownObjectRetain();
      puVar24 = puVar10;
      FUN_1004474c0();
      pcVar20 = pcVar7;
      pvVar21 = pvVar11;
      FUN_1003838a0(pcVar6,puVar10);
    }
  }
  else if (pcVar6 == (char *)0x6) {
    puVar24 = (undefined *)0xeb00000000656761;
    pcVar16 = (char *)0x735579654b796e61;
  }
  else {
    if (pcVar6 != (char *)0x7) goto LAB_100381b6c;
    puVar24 = (undefined *)0x80000001005bf450;
    pcVar16 = (char *)0xd000000000000017;
  }
  SVar26.bridgeObject = puVar24;
  SVar26.str = pcVar16;
  SVar36.bridgeObject = pvVar21;
  SVar36.str = pcVar20;
  Swift::String::append(SVar26,SVar36);
  _swift_bridgeObjectRelease(puVar24);
  SVar29.bridgeObject = (void *)0x80000001005bf410;
  SVar29.str = (char *)0xd000000000000011;
  SVar37.bridgeObject = pvVar21;
  SVar37.str = pcVar20;
  Swift::String::append(SVar29,SVar37);
  SVar26 = Swift::CustomStringConvertible::get_description();
  SVar38.bridgeObject = pvVar21;
  SVar38.str = pcVar20;
  Swift::String::append(SVar26,SVar38);
  _swift_bridgeObjectRelease(SVar26.bridgeObject);
  SVar30.bridgeObject = (void *)0xef20746120646e6f;
  SVar30.str = (char *)0x63657320646e6120;
  SVar39.bridgeObject = pvVar21;
  SVar39.str = pcVar20;
  Swift::String::append(SVar30,SVar39);
  SVar26 = Swift::CustomStringConvertible::get_description();
  SVar40.bridgeObject = pvVar21;
  SVar40.str = pcVar20;
  Swift::String::append(SVar26,SVar40);
  _swift_bridgeObjectRelease(SVar26.bridgeObject);
  uVar17 = 0x746163696c707564;
  puVar18 = (undefined8 *)0xea00000000002065;
  FUN_100377378(0x746163696c707564,0xea00000000002065,0xd00000000000001b,0x80000001005bf430,0x2e);
  _swift_bridgeObjectRelease();
  FUN_100341530();
  _swift_allocError(&DAT_100731d78,puVar18,0,0);
  *puVar18 = uVar17;
  _swift_willThrow();
  FUN_1003838a0(pcVar6,puVar10,pcVar7,pvVar11);
LAB_100381cd4:
  _swift_bridgeObjectRelease(param_1);
  return param_1;
}

