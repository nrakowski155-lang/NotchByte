// rea decompile_all
// name: FUN_10039424c
// address: 0x10039424c
// body: available
// range: 0x10039424c-0x100394853 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039424c(Hasher param_1,Hasher param_2)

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
  String *pSVar13;
  code *pcVar14;
  ulong uVar15;
  __uint64 _Var16;
  ulong uVar17;
  __uint64 _Var18;
  undefined8 uVar19;
  char cVar20;
  __uint64 _Var21;
  char *pcVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *puVar26;
  char *pcVar27;
  undefined *puVar28;
  Hasher HVar29;
  void *pvVar30;
  void *pvVar31;
  char *pcVar32;
  char *pcVar33;
  void *pvVar34;
  void *pvVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  ulong in_stack_fffffffffffffe30;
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
  
  _Var21 = *(__uint64 *)(param_2.unknown + 0x10);
  pcVar8 = (code *)param_2.unknown;
  Swift::Hasher::_combine(_Var21,param_2);
  if (_Var21 != 0) {
    _swift_bridgeObjectRetain(param_2.unknown);
    _Var16 = 0;
    do {
      pSVar13 = (String *)(param_2.unknown + _Var16 * 0x48 + 0x20);
      pvVar30 = pSVar13->bridgeObject;
      HVar29.unknown = pSVar13->str;
      SVar36 = *pSVar13;
      pvVar34 = pSVar13[1].bridgeObject;
      pcVar32 = pSVar13[1].str;
      pvVar31 = pSVar13[2].bridgeObject;
      pcVar14 = (code *)pSVar13[2].str;
      pvVar35 = pSVar13[3].bridgeObject;
      pcVar33 = pSVar13[3].str;
      local_80 = *(byte *)&pSVar13[4].str;
      local_c0 = (code *)HVar29.unknown;
      pvStack_b8 = pvVar30;
      local_b0 = pcVar32;
      pvStack_a8 = pvVar34;
      local_a0 = pcVar14;
      pvStack_98 = pvVar31;
      local_90 = pcVar33;
      pvStack_88 = pvVar35;
      if (local_80 < 4) {
        if (local_80 < 2) {
          if (local_80 == 0) {
            Swift::Hasher::_combine(0,(Hasher)pcVar8);
            FUN_10034dfbc(param_1.unknown,HVar29.unknown,pvVar30,pcVar32,pvVar34);
            if (pcVar14 == (code *)0x0) {
              Swift::Hasher::_combine(0,HVar29);
              pcVar8 = (code *)HVar29.unknown;
              goto LAB_1003942c4;
            }
            Swift::Hasher::_combine(1,HVar29);
            goto LAB_100394734;
          }
          _Var10 = 1;
        }
        else {
          if (local_80 != 2) {
            _Var10 = 3;
            goto LAB_10039471c;
          }
          _Var10 = 2;
        }
LAB_1003946e0:
        Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
        _swift_bridgeObjectRetain(pvStack_b8);
        Swift::String::hash(param_1,SVar36);
LAB_1003946fc:
        pcVar8 = FUN_100341668;
        FUN_10033aa7c(&local_c0);
      }
      else if (local_80 < 6) {
        if (local_80 == 4) {
          Swift::Hasher::_combine(4,(Hasher)pcVar8);
          _Var10 = *(__uint64 *)(HVar29.unknown + 0x10);
          Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
          if (_Var10 != 0) {
            _swift_bridgeObjectRetain(local_c0);
            _Var18 = 0;
            do {
              pcVar14 = (code *)(HVar29.unknown + _Var18 * 0x48 + 0x20);
              uStack_f8 = *(undefined8 *)(pcVar14 + 0x18);
              local_100 = *(undefined8 *)(pcVar14 + 0x10);
              puStack_e8 = *(undefined **)(pcVar14 + 0x28);
              local_f0 = *(char **)(pcVar14 + 0x20);
              pvStack_d8 = *(void **)(pcVar14 + 0x38);
              local_e0 = *(char **)(pcVar14 + 0x30);
              local_d0 = *(ushort *)(pcVar14 + 0x40);
              uStack_108 = *(undefined8 *)(pcVar14 + 8);
              local_110 = *(undefined **)pcVar14;
              if ((local_d0 >> 8 & 1) == 0) {
                _Var9 = 1;
              }
              else {
                _Var9 = *(__uint64 *)(local_110 + 0x10);
              }
              Swift::Hasher::_combine(_Var9,(Hasher)pcVar8);
              uVar6 = local_d0;
              pvVar31 = pvStack_d8;
              pcVar32 = local_e0;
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
                uVar17 = 0;
                puVar23 = (undefined8 *)(puVar1 + 0x30);
                do {
                  if ((uVar6 & 0x100) == 0) {
                    if (uVar17 != 0) {
                      _swift_unknownObjectRetain(puVar1);
                      FUN_10033b8cc(pcVar33);
                      Swift::_StringGuts::grow(0x16,_Var12);
                      _swift_bridgeObjectRelease(0xe000000000000000);
                      SVar36 = Swift::CustomStringConvertible::get_description();
                      SVar40.bridgeObject = pvVar31;
                      SVar40.str = pcVar32;
                      Swift::String::append(SVar36,SVar40);
                      _swift_bridgeObjectRelease(SVar36.bridgeObject);
                      SVar36.bridgeObject = (void *)0xee0073646e756f62;
                      SVar36.str = (char *)0x20666f2074756f20;
                      SVar41.bridgeObject = pvVar31;
                      SVar41.str = pcVar32;
                      Swift::String::append(SVar36,SVar41);
                      SVar39.bridgeObject = (void *)0x2;
                      SVar39.str = (char *)0xb;
                      Swift::_assertionFailure
                                ((StaticString)0x1005a93e0,SVar39,(StaticString)0x207865646e69,
                                 0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100394854);
                      (*pcVar8)();
                    }
                    _swift_unknownObjectRetain(puVar1);
                    FUN_10033b8cc(pcVar33,_Var12.unknown,pcVar32,pvVar31,cVar5);
                    uVar15 = 1;
                    pvVar35 = pvVar31;
                    uVar19 = uVar2;
                    pcVar22 = pcVar32;
                    uVar24 = uVar3;
                    uVar25 = uVar4;
                    puVar26 = puVar1;
                    pcVar27 = pcVar33;
                    puVar28 = _Var12.unknown;
                    cVar20 = cVar5;
                  }
                  else {
                    if (*(ulong *)(puVar1 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x100394778);
                      (*pcVar8)();
                    }
                    puVar26 = (undefined *)puVar23[-2];
                    uVar19 = puVar23[-1];
                    uVar24 = *puVar23;
                    uVar25 = puVar23[1];
                    pcVar27 = (char *)puVar23[2];
                    puVar28 = (undefined *)puVar23[3];
                    pcVar22 = (char *)puVar23[4];
                    pvVar35 = (void *)puVar23[5];
                    cVar20 = *(char *)(puVar23 + 6);
                    _swift_unknownObjectRetain(puVar26);
                    FUN_10033b8cc(pcVar27,puVar28,pcVar22,pvVar35,cVar20);
                    uVar15 = *(ulong *)(puVar1 + 0x10);
                  }
                  if (uVar15 <= uVar17) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100394774);
                    (*pcVar8)();
                  }
                  HVar11.unknown = puVar26;
                  FUN_10034dfbc(param_1.unknown,puVar26,uVar19,uVar24,uVar25);
                  if (cVar20 == '\0') {
                    Swift::Hasher::_combine(0,HVar11);
                    _swift_bridgeObjectRetain(puVar28);
                    SVar38.bridgeObject = puVar28;
                    SVar38.str = pcVar27;
                    Swift::String::hash(param_1,SVar38);
                    FUN_10033b964(pcVar27,puVar28,pcVar22,pvVar35,0);
                  }
                  else if (cVar20 == '\x01') {
                    Swift::Hasher::_combine(1,HVar11);
                    _swift_bridgeObjectRetain(puVar28);
                    SVar37.bridgeObject = puVar28;
                    SVar37.str = pcVar27;
                    Swift::String::hash(param_1,SVar37);
                    FUN_10033b964(pcVar27,puVar28,pcVar22,pvVar35,1);
                  }
                  else {
                    Swift::Hasher::_combine(2,HVar11);
                    FUN_10034dfbc(param_1.unknown,pcVar27,puVar28,pcVar22,pvVar35);
                  }
                  _swift_unknownObjectRelease(puVar26);
                  FUN_10033b964(pcVar27,puVar28,pcVar22,pvVar35,cVar20);
                  if ((uVar6 & 0x100) == 0) {
                    if (uVar17 == 0) goto LAB_100394414;
                  }
                  else if (uVar17 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_100394414;
                  puVar23 = puVar23 + 9;
                  uVar17 = uVar17 + 1;
                } while( true );
              }
              FUN_10033c8e8(&local_110,FUN_10033b85c);
              FUN_10033c8e8(&local_110,FUN_10033b85c);
LAB_100394414:
              _Var18 = _Var18 + 1;
              in_stack_fffffffffffffe30 =
                   CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe30 >> 0x10),uVar7),cVar5) &
                   0xffffffffffff01ff;
              FUN_10033b8f4(puVar1,uVar2,uVar3,uVar4,pcVar33,_Var12.unknown,pcVar32,pvVar31,
                            in_stack_fffffffffffffe30);
              pcVar8 = FUN_10033b8f4;
              FUN_10033c8e8(&local_110);
            } while (_Var18 != _Var10);
            goto LAB_1003946fc;
          }
        }
        else {
          _Var10 = 5;
LAB_10039471c:
          Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
          pcVar14 = (code *)HVar29.unknown;
          pvVar31 = pvVar30;
          pcVar33 = pcVar32;
          pvVar35 = pvVar34;
LAB_100394734:
          FUN_10034dfbc(param_1.unknown,pcVar14,pvVar31,pcVar33,pvVar35);
          pcVar8 = pcVar14;
        }
      }
      else {
        if (local_80 == 6) {
          _Var10 = 6;
          goto LAB_1003946e0;
        }
        if (local_80 == 7) {
          Swift::Hasher::_combine(7,(Hasher)pcVar8);
          FUN_10034dfbc(param_1.unknown,HVar29.unknown,pvVar30,pcVar32,pvVar34);
          pcVar8 = (code *)HVar29.unknown;
        }
        else {
          Swift::Hasher::_combine(8,(Hasher)pcVar8);
          FUN_10034dfbc(param_1.unknown,HVar29.unknown,pvVar30,pcVar32,pvVar34);
          pcVar8 = (code *)HVar29.unknown;
        }
      }
LAB_1003942c4:
      _Var16 = _Var16 + 1;
    } while (_Var16 != _Var21);
    _swift_bridgeObjectRelease(param_2.unknown);
  }
  return;
}

