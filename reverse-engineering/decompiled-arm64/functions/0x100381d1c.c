// rea decompile_all
// name: FUN_100381d1c
// address: 0x100381d1c
// body: available
// range: 0x100381d1c-0x100382537 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100381d1c(undefined8 param_1,char *param_2,void *param_3)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  code *pcVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  _StringGuts _Var18;
  char *pcVar19;
  char *pcVar20;
  void *pvVar21;
  long extraout_x8;
  char *pcVar22;
  long lVar23;
  ulong uVar24;
  undefined *puVar25;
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
  String SVar41;
  undefined1 auStack_c0 [8];
  ulong local_78;
  
  lVar23 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  puVar14 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar23 + 0x10))(puVar14,param_1,param_2);
  _Var18.unknown = &DAT_1007329b0;
  pcVar19 = param_2;
  Swift::Array<undefined>::_init();
  uVar24 = *(ulong *)(puVar14 + 0x10);
  if (uVar24 < 0x21) {
    if (uVar24 == 0) {
LAB_100382270:
      (**(code **)(lVar23 + 8))(param_1,param_2);
      return puVar14;
    }
    local_78 = 0;
    puVar17 = (undefined8 *)(puVar14 + 0x78);
    while( true ) {
      if (*(ulong *)(puVar14 + 0x10) <= local_78) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x100382534);
        (*pcVar13)();
      }
      uVar1 = local_78 + 1;
      if (uVar1 == uVar24) goto LAB_100382270;
      if (*(ulong *)(puVar14 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x100382538);
        (*pcVar13)();
      }
      puVar2 = (ulong *)(puVar14 + local_78 * 0x20 + 0x20);
      uVar4 = *puVar2;
      uVar8 = puVar2[1];
      uVar5 = puVar2[2];
      uVar9 = puVar2[3];
      puVar3 = (ulong *)(puVar14 + uVar1 * 0x20 + 0x20);
      uVar6 = *puVar3;
      if (3 < (long)uVar4) break;
      if (1 < (long)uVar4) {
        if (uVar4 == 2) {
          if (uVar6 != 2) goto LAB_100382074;
        }
        else {
          if (uVar4 != 3) goto LAB_100382028;
          if (uVar6 != 3) goto LAB_100382074;
        }
        goto LAB_1003821d4;
      }
      if (uVar4 == 0) {
        if (uVar6 == 0) goto LAB_1003821d4;
      }
      else if (uVar4 == 1) {
        if (uVar6 == 1) goto LAB_1003821d4;
      }
      else {
LAB_100382028:
        if (uVar6 < 8) {
          _swift_unknownObjectRetain();
        }
        else {
          uVar15 = uVar4;
          FUN_10034dfa0(uVar4,uVar8,uVar5,uVar9,uVar6,puVar3[1],puVar3[2],puVar3[3]);
          if ((uVar15 & 1) != 0) goto LAB_1003821d4;
          FUN_1003838b0(uVar4,uVar8,uVar5,uVar9);
        }
      }
LAB_100382074:
      puVar12 = puVar17;
      for (local_78 = local_78 + 2; local_78 != uVar24; local_78 = local_78 + 1) {
        if (uVar24 <= local_78) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x10038252c);
          (*pcVar13)();
        }
        if (*(ulong *)(puVar14 + 0x10) <= local_78) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x100382530);
          (*pcVar13)();
        }
        uVar6 = puVar12[-3];
        if ((long)uVar4 < 4) {
          if ((long)uVar4 < 2) {
            if (uVar4 == 0) {
              if (uVar6 == 0) goto LAB_1003821d4;
            }
            else if (uVar4 == 1) {
              if (uVar6 == 1) goto LAB_1003821d4;
            }
            else {
LAB_100382184:
              if ((7 < uVar6) &&
                 (uVar15 = uVar4,
                 FUN_10034dfa0(uVar4,uVar8,uVar5,uVar9,uVar6,puVar12[-2],puVar12[-1],*puVar12),
                 (uVar15 & 1) != 0)) {
                FUN_1003838a0(uVar4,uVar8,uVar5,uVar9);
                goto LAB_1003821d4;
              }
            }
          }
          else if (uVar4 == 2) {
            if (uVar6 == 2) goto LAB_1003821d4;
          }
          else {
            if (uVar4 != 3) goto LAB_100382184;
            if (uVar6 == 3) goto LAB_1003821d4;
          }
        }
        else if ((long)uVar4 < 6) {
          if (uVar4 == 4) {
            if (uVar6 == 4) goto LAB_1003821d4;
          }
          else {
            if (uVar4 != 5) goto LAB_100382184;
            if (uVar6 == 5) goto LAB_1003821d4;
          }
        }
        else if (uVar4 == 6) {
          if (uVar6 == 6) goto LAB_1003821d4;
        }
        else {
          if (uVar4 != 7) goto LAB_100382184;
          if (uVar6 == 7) goto LAB_1003821d4;
        }
        puVar12 = puVar12 + 4;
      }
      FUN_1003838a0(uVar4,uVar8,uVar5,uVar9);
      puVar17 = puVar17 + 4;
      local_78 = uVar1;
    }
    if ((long)uVar4 < 6) {
      if (uVar4 == 4) {
        if (uVar6 != 4) goto LAB_100382074;
      }
      else {
        if (uVar4 != 5) goto LAB_100382028;
        if (uVar6 != 5) goto LAB_100382074;
      }
    }
    else if (uVar4 == 6) {
      if (uVar6 != 6) goto LAB_100382074;
    }
    else {
      if (uVar4 != 7) goto LAB_100382028;
      if (uVar6 != 7) goto LAB_100382074;
    }
LAB_1003821d4:
    pcVar19 = (char *)*puVar2;
    puVar10 = (undefined *)puVar2[1];
    pcVar7 = (char *)puVar2[2];
    pvVar11 = (void *)puVar2[3];
    _Var18.unknown = puVar10;
    pcVar20 = pcVar7;
    pvVar21 = pvVar11;
    FUN_1003838b0(pcVar19);
    _swift_bridgeObjectRelease(puVar14);
    Swift::_StringGuts::grow(0x30,_Var18);
    _swift_bridgeObjectRelease(0xe000000000000000);
    if ((long)pcVar19 < 4) {
      if ((long)pcVar19 < 2) {
        puVar25 = (undefined *)0xea00000000006874;
        if (pcVar19 == (char *)0x0) {
          pcVar22 = (char *)0x7541726576726573;
        }
        else {
          if (pcVar19 != (char *)0x1) goto LAB_10038237c;
          pcVar22 = (char *)0x7541746e65696c63;
        }
      }
      else if (pcVar19 == (char *)0x2) {
        uVar24 = 0x65646f63;
LAB_100382344:
        pcVar22 = (char *)(uVar24 | 0x6e67695300000000);
        puVar25 = (undefined *)0xeb00000000676e69;
      }
      else {
        if (pcVar19 != (char *)0x3) goto LAB_10038237c;
        puVar25 = (undefined *)0xef6e6f6974636574;
        pcVar22 = (char *)0x6f72506c69616d65;
      }
    }
    else if ((long)pcVar19 < 6) {
      if (pcVar19 == (char *)0x4) {
        puVar25 = (undefined *)0xec000000676e6970;
        pcVar22 = (char *)0x6d617453656d6974;
      }
      else {
        if (pcVar19 == (char *)0x5) {
          uVar24 = 0x7073636f;
          goto LAB_100382344;
        }
LAB_10038237c:
        pcVar22 = pcVar19;
        _swift_unknownObjectRetain();
        puVar25 = puVar10;
        FUN_1004474c0();
        pcVar20 = pcVar7;
        pvVar21 = pvVar11;
        FUN_1003838a0(pcVar19,puVar10);
      }
    }
    else if (pcVar19 == (char *)0x6) {
      puVar25 = (undefined *)0xeb00000000656761;
      pcVar22 = (char *)0x735579654b796e61;
    }
    else {
      if (pcVar19 != (char *)0x7) goto LAB_10038237c;
      puVar25 = (undefined *)0x80000001005bf450;
      pcVar22 = (char *)0xd000000000000017;
    }
    SVar27.bridgeObject = puVar25;
    SVar27.str = pcVar22;
    SVar37.bridgeObject = pvVar21;
    SVar37.str = pcVar20;
    Swift::String::append(SVar27,SVar37);
    _swift_bridgeObjectRelease(puVar25);
    SVar30.bridgeObject = (void *)0x80000001005bf410;
    SVar30.str = (char *)0xd000000000000011;
    SVar38.bridgeObject = pvVar21;
    SVar38.str = pcVar20;
    Swift::String::append(SVar30,SVar38);
    SVar27 = Swift::CustomStringConvertible::get_description();
    SVar39.bridgeObject = pvVar21;
    SVar39.str = pcVar20;
    Swift::String::append(SVar27,SVar39);
    _swift_bridgeObjectRelease(SVar27.bridgeObject);
    SVar31.bridgeObject = (void *)0xef20746120646e6f;
    SVar31.str = (char *)0x63657320646e6120;
    SVar40.bridgeObject = pvVar21;
    SVar40.str = pcVar20;
    Swift::String::append(SVar31,SVar40);
    SVar27 = Swift::CustomStringConvertible::get_description();
    SVar41.bridgeObject = pvVar21;
    SVar41.str = pcVar20;
    Swift::String::append(SVar27,SVar41);
    _swift_bridgeObjectRelease(SVar27.bridgeObject);
    uVar16 = 0x746163696c707564;
    puVar17 = (undefined8 *)0xea00000000002065;
    FUN_100377378(0x746163696c707564,0xea00000000002065,0xd00000000000001b,0x80000001005bf430,0x2e);
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar17,0,0);
    *puVar17 = uVar16;
    _swift_willThrow();
    FUN_1003838a0(pcVar19,puVar10,pcVar7,pvVar11);
  }
  else {
    Swift::_StringGuts::grow(0x3f,_Var18);
    SVar26.bridgeObject = (void *)0x80000001005bf470;
    SVar26.str = (char *)0xd000000000000024;
    SVar32.bridgeObject = param_3;
    SVar32.str = pcVar19;
    Swift::String::append(SVar26,SVar32);
    _swift_bridgeObjectRelease(puVar14);
    SVar27 = Swift::CustomStringConvertible::get_description();
    SVar33.bridgeObject = param_3;
    SVar33.str = pcVar19;
    Swift::String::append(SVar27,SVar33);
    _swift_bridgeObjectRelease(SVar27.bridgeObject);
    SVar28.bridgeObject = (void *)0xea00000000002079;
    SVar28.str = (char *)0x6c6e6f2074756220;
    SVar34.bridgeObject = param_3;
    SVar34.str = pcVar19;
    Swift::String::append(SVar28,SVar34);
    SVar27 = Swift::CustomStringConvertible::get_description();
    SVar35.bridgeObject = param_3;
    SVar35.str = pcVar19;
    Swift::String::append(SVar27,SVar35);
    _swift_bridgeObjectRelease(SVar27.bridgeObject);
    SVar29.bridgeObject = (void *)0xed00002e6465776f;
    SVar29.str = (char *)0x6c6c612065726120;
    SVar36.bridgeObject = param_3;
    SVar36.str = pcVar19;
    Swift::String::append(SVar29,SVar36);
    uVar16 = 0;
    puVar17 = (undefined8 *)0xe000000000000000;
    FUN_100457cbc(0,0xe000000000000000,0xd00000000000001b,0x80000001005bf430,0x27);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar17,0,0);
    *puVar17 = uVar16;
    _swift_willThrow();
  }
  (**(code **)(lVar23 + 8))(param_1,param_2);
  return puVar14;
}

