// rea decompile_all
// name: FUN_10037d7ec
// address: 0x10037d7ec
// body: available
// range: 0x10037d7ec-0x10037dedf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037d7ec(Hasher param_1,code *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  ushort uVar6;
  undefined1 uVar7;
  code *pcVar8;
  __uint64 _Var9;
  __uint64 _Var10;
  Hasher HVar11;
  _StringGuts _Var12;
  ulong uVar13;
  String *pSVar14;
  __uint64 _Var15;
  ulong uVar16;
  long lVar17;
  __uint64 _Var18;
  undefined8 uVar19;
  long lVar20;
  long *unaff_x20;
  undefined8 uVar21;
  __uint64 _Var22;
  char *pcVar23;
  __uint8 *p_Var24;
  char cVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  undefined *puVar29;
  char *pcVar30;
  undefined *puVar31;
  Hasher HVar32;
  char *pcVar33;
  void *pvVar34;
  void *pvVar35;
  void *pvVar36;
  char *pcVar37;
  void *pvVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
  String SVar44;
  ulong in_stack_fffffffffffffe20;
  undefined *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined *puStack_e8;
  char *local_e0;
  void *pvStack_d8;
  undefined2 local_d0;
  code *local_c0;
  void *pvStack_b8;
  char *local_b0;
  void *pvStack_a8;
  code *local_a0;
  void *pvStack_98;
  char *local_90;
  void *pvStack_88;
  byte local_80;
  
  if (*unaff_x20 == 0) {
    Swift::Hasher::_combine(0,(Hasher)param_2);
    lVar17 = unaff_x20[4];
    if (lVar17 == 0) goto LAB_10037dd5c;
LAB_10037d868:
    Swift::Hasher::_combine(1,(Hasher)param_2);
    _Var22 = *(__uint64 *)(lVar17 + 0x10);
    Swift::Hasher::_combine(_Var22,(Hasher)param_2);
    if (_Var22 != 0) {
      _swift_bridgeObjectRetain(lVar17);
      _Var15 = 0;
      do {
        pSVar14 = (String *)(lVar17 + 0x20 + _Var15 * 0x48);
        pvVar34 = pSVar14->bridgeObject;
        HVar32.unknown = pSVar14->str;
        SVar39 = *pSVar14;
        local_80 = *(byte *)&pSVar14[4].str;
        pvVar36 = pSVar14[2].bridgeObject;
        pcVar8 = (code *)pSVar14[2].str;
        pvVar35 = pSVar14[3].bridgeObject;
        pcVar33 = pSVar14[3].str;
        pvVar38 = pSVar14[1].bridgeObject;
        pcVar37 = pSVar14[1].str;
        local_c0 = (code *)HVar32.unknown;
        pvStack_b8 = pvVar34;
        local_b0 = pcVar37;
        pvStack_a8 = pvVar38;
        local_a0 = pcVar8;
        pvStack_98 = pvVar36;
        local_90 = pcVar33;
        pvStack_88 = pvVar35;
        if (local_80 < 4) {
          if (local_80 < 2) {
            if (local_80 == 0) {
              Swift::Hasher::_combine(0,(Hasher)param_2);
              FUN_10034dfbc(param_1.unknown,HVar32.unknown,pvVar34,pcVar37,pvVar38);
              if (pcVar8 == (code *)0x0) {
                Swift::Hasher::_combine(0,HVar32);
                param_2 = (code *)HVar32.unknown;
                goto LAB_10037d8c4;
              }
              Swift::Hasher::_combine(1,HVar32);
              goto LAB_10037dd34;
            }
            _Var10 = 1;
          }
          else {
            if (local_80 != 2) {
              _Var10 = 3;
              goto LAB_10037dd1c;
            }
            _Var10 = 2;
          }
LAB_10037dce8:
          Swift::Hasher::_combine(_Var10,(Hasher)param_2);
          _swift_bridgeObjectRetain(pvStack_b8);
          Swift::String::hash(param_1,SVar39);
          param_2 = (code *)HVar32.unknown;
LAB_10037dd04:
          FUN_10037f54c(&local_c0);
        }
        else if (local_80 < 6) {
          if (local_80 == 4) {
            Swift::Hasher::_combine(4,(Hasher)param_2);
            _Var10 = *(__uint64 *)(HVar32.unknown + 0x10);
            Swift::Hasher::_combine(_Var10,(Hasher)param_2);
            if (_Var10 != 0) {
              _swift_bridgeObjectRetain(local_c0);
              _Var18 = 0;
              do {
                pcVar8 = (code *)(HVar32.unknown + _Var18 * 0x48 + 0x20);
                uStack_f8 = *(undefined8 *)(pcVar8 + 0x18);
                local_100 = *(undefined8 *)(pcVar8 + 0x10);
                puStack_e8 = *(undefined **)(pcVar8 + 0x28);
                local_f0 = *(char **)(pcVar8 + 0x20);
                pvStack_d8 = *(void **)(pcVar8 + 0x38);
                local_e0 = *(char **)(pcVar8 + 0x30);
                local_d0 = *(ushort *)(pcVar8 + 0x40);
                uStack_108 = *(undefined8 *)(pcVar8 + 8);
                local_110 = *(undefined **)pcVar8;
                if ((local_d0 >> 8 & 1) == 0) {
                  _Var9 = 1;
                }
                else {
                  _Var9 = *(__uint64 *)(local_110 + 0x10);
                }
                Swift::Hasher::_combine(_Var9,(Hasher)param_2);
                uVar6 = local_d0;
                pvVar36 = pvStack_d8;
                pcVar37 = local_e0;
                _Var12.unknown = puStack_e8;
                pcVar33 = local_f0;
                uVar4 = uStack_f8;
                uVar3 = local_100;
                uVar2 = uStack_108;
                puVar1 = local_110;
                cVar5 = (char)local_d0;
                uVar7 = local_d0._1_1_;
                if (((local_d0 & 0x100) == 0) || (*(long *)(local_110 + 0x10) != 0)) {
                  FUN_10033c8e8(&local_110,FUN_10033b85c);
                  FUN_10033c8e8(&local_110,FUN_10033b85c);
                  uVar16 = 0;
                  puVar27 = (undefined8 *)(puVar1 + 0x30);
                  do {
                    if ((uVar6 & 0x100) == 0) {
                      if (uVar16 != 0) {
                        _swift_unknownObjectRetain(puVar1);
                        FUN_10033b8cc(pcVar33);
                        Swift::_StringGuts::grow(0x16,_Var12);
                        _swift_bridgeObjectRelease(0xe000000000000000);
                        SVar39 = Swift::CustomStringConvertible::get_description();
                        SVar43.bridgeObject = pvVar36;
                        SVar43.str = pcVar37;
                        Swift::String::append(SVar39,SVar43);
                        _swift_bridgeObjectRelease(SVar39.bridgeObject);
                        SVar39.bridgeObject = (void *)0xee0073646e756f62;
                        SVar39.str = (char *)0x20666f2074756f20;
                        SVar44.bridgeObject = pvVar36;
                        SVar44.str = pcVar37;
                        Swift::String::append(SVar39,SVar44);
                        SVar42.bridgeObject = (void *)0x2;
                        SVar42.str = (char *)0xb;
                        Swift::_assertionFailure
                                  ((StaticString)0x1005a93e0,SVar42,(StaticString)0x207865646e69,
                                   0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1,0x10037dee0);
                        (*pcVar8)();
                      }
                      _swift_unknownObjectRetain(puVar1);
                      FUN_10033b8cc(pcVar33,_Var12.unknown,pcVar37,pvVar36,cVar5);
                      uVar13 = 1;
                      uVar19 = uVar3;
                      uVar21 = uVar2;
                      pcVar23 = pcVar37;
                      pvVar35 = pvVar36;
                      uVar28 = uVar4;
                      puVar29 = puVar1;
                      pcVar30 = pcVar33;
                      puVar31 = _Var12.unknown;
                      cVar25 = cVar5;
                    }
                    else {
                      if (*(ulong *)(puVar1 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1,0x10037ddf4);
                        (*pcVar8)();
                      }
                      puVar29 = (undefined *)puVar27[-2];
                      uVar21 = puVar27[-1];
                      uVar19 = *puVar27;
                      uVar28 = puVar27[1];
                      pcVar30 = (char *)puVar27[2];
                      puVar31 = (undefined *)puVar27[3];
                      pcVar23 = (char *)puVar27[4];
                      pvVar35 = (void *)puVar27[5];
                      cVar25 = *(char *)(puVar27 + 6);
                      _swift_unknownObjectRetain(puVar29);
                      FUN_10033b8cc(pcVar30,puVar31,pcVar23,pvVar35,cVar25);
                      uVar13 = *(ulong *)(puVar1 + 0x10);
                    }
                    if (uVar13 <= uVar16) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x10037ddf0);
                      (*pcVar8)();
                    }
                    HVar11.unknown = puVar29;
                    FUN_10034dfbc(param_1.unknown,puVar29,uVar21,uVar19,uVar28);
                    if (cVar25 == '\0') {
                      Swift::Hasher::_combine(0,HVar11);
                      _swift_bridgeObjectRetain(puVar31);
                      SVar41.bridgeObject = puVar31;
                      SVar41.str = pcVar30;
                      Swift::String::hash(param_1,SVar41);
                      FUN_10033b964(pcVar30,puVar31,pcVar23,pvVar35,0);
                    }
                    else if (cVar25 == '\x01') {
                      Swift::Hasher::_combine(1,HVar11);
                      _swift_bridgeObjectRetain(puVar31);
                      SVar40.bridgeObject = puVar31;
                      SVar40.str = pcVar30;
                      Swift::String::hash(param_1,SVar40);
                      FUN_10033b964(pcVar30,puVar31,pcVar23,pvVar35,1);
                    }
                    else {
                      Swift::Hasher::_combine(2,HVar11);
                      FUN_10034dfbc(param_1.unknown,pcVar30,puVar31,pcVar23,pvVar35);
                    }
                    _swift_unknownObjectRelease(puVar29);
                    FUN_10033b964(pcVar30,puVar31,pcVar23,pvVar35,cVar25);
                    if ((uVar6 & 0x100) == 0) {
                      if (uVar16 == 0) goto LAB_10037da1c;
                    }
                    else if (uVar16 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_10037da1c;
                    puVar27 = puVar27 + 9;
                    uVar16 = uVar16 + 1;
                  } while( true );
                }
                FUN_10033c8e8(&local_110,FUN_10033b85c);
                FUN_10033c8e8(&local_110,FUN_10033b85c);
LAB_10037da1c:
                _Var18 = _Var18 + 1;
                in_stack_fffffffffffffe20 =
                     CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe20 >> 0x10),uVar7),cVar5) &
                     0xffffffffffff01ff;
                FUN_10033b8f4(puVar1,uVar2,uVar3,uVar4,pcVar33,_Var12.unknown,pcVar37,pvVar36,
                              in_stack_fffffffffffffe20);
                param_2 = FUN_10033b8f4;
                FUN_10033c8e8(&local_110);
              } while (_Var18 != _Var10);
              goto LAB_10037dd04;
            }
          }
          else {
            _Var10 = 5;
LAB_10037dd1c:
            Swift::Hasher::_combine(_Var10,(Hasher)param_2);
            pcVar8 = (code *)HVar32.unknown;
            pvVar36 = pvVar34;
            pcVar33 = pcVar37;
            pvVar35 = pvVar38;
LAB_10037dd34:
            FUN_10034dfbc(param_1.unknown,pcVar8,pvVar36,pcVar33,pvVar35);
            param_2 = pcVar8;
          }
        }
        else {
          if (local_80 == 6) {
            _Var10 = 6;
            goto LAB_10037dce8;
          }
          if (local_80 == 7) {
            Swift::Hasher::_combine(7,(Hasher)param_2);
            FUN_10034dfbc(param_1.unknown,HVar32.unknown,pvVar34,pcVar37,pvVar38);
            param_2 = (code *)HVar32.unknown;
          }
          else {
            Swift::Hasher::_combine(8,(Hasher)param_2);
            FUN_10034dfbc(param_1.unknown,HVar32.unknown,pvVar34,pcVar37,pvVar38);
            param_2 = (code *)HVar32.unknown;
          }
        }
LAB_10037d8c4:
        _Var15 = _Var15 + 1;
      } while (_Var15 != _Var22);
      _swift_bridgeObjectRelease(lVar17);
      lVar17 = unaff_x20[5];
      goto joined_r0x00010037dd68;
    }
  }
  else {
    lVar17 = unaff_x20[2];
    uVar16 = unaff_x20[3];
    lVar26 = unaff_x20[1];
    Swift::Hasher::_combine(1,(Hasher)param_2);
    uVar16 = uVar16 >> 1;
    if (SBORROW8(uVar16,lVar17)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x10037ddf8);
      (*pcVar8)();
    }
    Swift::Hasher::_combine(uVar16 - lVar17,(Hasher)param_2);
    lVar20 = uVar16 - lVar17;
    if (lVar20 != 0) {
      if ((long)uVar16 < lVar17) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x10037de00);
        (*pcVar8)();
      }
      p_Var24 = (__uint8 *)(lVar26 + lVar17);
      do {
        Swift::Hasher::_combine(*p_Var24,(Hasher)param_2);
        lVar20 = lVar20 + -1;
        p_Var24 = p_Var24 + 1;
      } while (lVar20 != 0);
    }
    lVar17 = unaff_x20[4];
    if (lVar17 != 0) goto LAB_10037d868;
LAB_10037dd5c:
    Swift::Hasher::_combine(0,(Hasher)param_2);
  }
  lVar17 = unaff_x20[5];
joined_r0x00010037dd68:
  if (lVar17 == 0) {
    Swift::Hasher::_combine(0,(Hasher)param_2);
  }
  else {
    lVar17 = unaff_x20[7];
    uVar16 = unaff_x20[8];
    lVar26 = unaff_x20[6];
    Swift::Hasher::_combine(1,(Hasher)param_2);
    uVar16 = uVar16 >> 1;
    if (SBORROW8(uVar16,lVar17)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x10037ddfc);
      (*pcVar8)();
    }
    Swift::Hasher::_combine(uVar16 - lVar17,(Hasher)param_2);
    lVar20 = uVar16 - lVar17;
    if (lVar20 != 0) {
      if ((long)uVar16 < lVar17) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x10037de04);
        (*pcVar8)();
      }
      p_Var24 = (__uint8 *)(lVar26 + lVar17);
      do {
        Swift::Hasher::_combine(*p_Var24,(Hasher)param_2);
        lVar20 = lVar20 + -1;
        p_Var24 = p_Var24 + 1;
      } while (lVar20 != 0);
    }
  }
  return;
}

