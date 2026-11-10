// rea decompile_all
// name: FUN_10033fafc
// address: 0x10033fafc
// body: available
// range: 0x10033fafc-0x1003401b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033fafc(Hasher param_1,Hasher param_2)

{
  undefined *puVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  undefined1 uVar5;
  code *pcVar6;
  __uint64 _Var7;
  __uint64 _Var8;
  Hasher HVar9;
  _StringGuts _Var10;
  void *pvVar11;
  char *pcVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  code *pcVar16;
  ulong uVar17;
  __uint64 _Var18;
  ulong uVar19;
  char cVar20;
  __uint64 _Var21;
  undefined8 uVar22;
  __uint64 _Var23;
  undefined *puVar24;
  char *pcVar25;
  char *pcVar26;
  undefined8 uVar27;
  undefined *puVar28;
  Hasher HVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  ulong in_stack_fffffffffffffe10;
  undefined *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  char *local_110;
  undefined *puStack_108;
  char *local_100;
  void *pvStack_f8;
  undefined2 local_f0;
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  code *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  code *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  byte local_80;
  
  _Var23 = *(__uint64 *)(param_2.unknown + 0x10);
  pcVar6 = (code *)param_2.unknown;
  Swift::Hasher::_combine(_Var23,param_2);
  if (_Var23 != 0) {
    _Var18 = 0;
    do {
      puVar15 = (undefined8 *)(param_2.unknown + _Var18 * 0x68 + 0x20);
      pvStack_98 = (void *)puVar15[9];
      local_a0 = (code *)puVar15[8];
      uStack_88 = puVar15[0xb];
      local_90 = puVar15[10];
      local_80 = *(byte *)(puVar15 + 0xc);
      uVar30 = puVar15[1];
      HVar29.unknown = (undefined *)*puVar15;
      uVar32 = puVar15[3];
      uVar31 = puVar15[2];
      pvStack_b8 = (void *)puVar15[5];
      local_c0 = (code *)puVar15[4];
      uStack_a8 = puVar15[7];
      local_b0 = puVar15[6];
      local_e0 = HVar29.unknown;
      uStack_d8 = uVar30;
      local_d0 = uVar31;
      uStack_c8 = uVar32;
      if (HVar29.unknown == (undefined *)0x0) {
        _Var7 = 0;
LAB_10033fbd0:
        Swift::Hasher::_combine(_Var7,(Hasher)pcVar6);
        HVar29.unknown = pcVar6;
      }
      else {
        if (HVar29.unknown == (undefined *)0x1) {
          _Var7 = 1;
          goto LAB_10033fbd0;
        }
        Swift::Hasher::_combine(2,(Hasher)pcVar6);
        FUN_10034dfbc(param_1.unknown,HVar29.unknown,uVar30,uVar31,uVar32);
      }
      uVar14 = uStack_88;
      uVar32 = local_90;
      pvVar11 = pvStack_98;
      pcVar6 = local_a0;
      uVar31 = uStack_a8;
      uVar30 = local_b0;
      pvVar13 = pvStack_b8;
      HVar9.unknown = local_c0;
      SVar33.bridgeObject = pvStack_b8;
      SVar33.str = (char *)local_c0;
      if (local_80 < 4) {
        if (local_80 < 2) {
          if (local_80 == 0) {
            Swift::Hasher::_combine(0,HVar29);
            FUN_10034dfbc(param_1.unknown,HVar9.unknown,pvVar13,uVar30,uVar31);
            if (pcVar6 == (code *)0x0) {
              Swift::Hasher::_combine(0,HVar9);
              pcVar6 = (code *)HVar9.unknown;
              goto LAB_10033fb6c;
            }
            Swift::Hasher::_combine(1,HVar9);
            goto LAB_100340094;
          }
          _Var7 = 1;
        }
        else {
          if (local_80 != 2) {
            _Var7 = 3;
            goto LAB_10034007c;
          }
          _Var7 = 2;
        }
LAB_100340004:
        Swift::Hasher::_combine(_Var7,HVar29);
        FUN_100341718(&local_e0,FUN_1003415a4,FUN_1003415b4);
        FUN_10033aa7c(&local_c0,FUN_1003415b4);
        Swift::String::hash(param_1,SVar33);
LAB_100340048:
        FUN_10033aa7c(&local_c0,FUN_100341668);
        pcVar6 = FUN_1003417b8;
        FUN_100341718(&local_e0,FUN_1003417b8,FUN_100341668);
      }
      else if (local_80 < 6) {
        if (local_80 == 4) {
          Swift::Hasher::_combine(4,HVar29);
          _Var7 = *(__uint64 *)(HVar9.unknown + 0x10);
          Swift::Hasher::_combine(_Var7,HVar29);
          pcVar6 = (code *)HVar29.unknown;
          if (_Var7 != 0) {
            pcVar6 = FUN_1003415b4;
            FUN_100341718(&local_e0,FUN_1003415a4,FUN_1003415b4);
            FUN_10033aa7c(&local_c0);
            _Var21 = 0;
            do {
              pcVar16 = (code *)(HVar9.unknown + _Var21 * 0x48 + 0x20);
              uStack_118 = *(undefined8 *)(pcVar16 + 0x18);
              local_120 = *(undefined8 *)(pcVar16 + 0x10);
              puStack_108 = *(undefined **)(pcVar16 + 0x28);
              local_110 = *(char **)(pcVar16 + 0x20);
              pvStack_f8 = *(void **)(pcVar16 + 0x38);
              local_100 = *(char **)(pcVar16 + 0x30);
              local_f0 = *(ushort *)(pcVar16 + 0x40);
              uStack_128 = *(undefined8 *)(pcVar16 + 8);
              local_130 = *(undefined **)pcVar16;
              if ((local_f0 >> 8 & 1) == 0) {
                _Var8 = 1;
              }
              else {
                _Var8 = *(__uint64 *)(local_130 + 0x10);
              }
              Swift::Hasher::_combine(_Var8,(Hasher)pcVar6);
              uVar4 = local_f0;
              pvVar13 = pvStack_f8;
              pcVar12 = local_100;
              _Var10.unknown = puStack_108;
              pcVar2 = local_110;
              uVar32 = uStack_118;
              uVar31 = local_120;
              uVar30 = uStack_128;
              puVar1 = local_130;
              cVar3 = (char)local_f0;
              uVar5 = local_f0._1_1_;
              if (((local_f0 & 0x100) == 0) || (*(long *)(local_130 + 0x10) != 0)) {
                FUN_10033c8e8(&local_130,FUN_10033b85c);
                FUN_10033c8e8(&local_130,FUN_10033b85c);
                uVar19 = 0;
                puVar15 = (undefined8 *)(puVar1 + 0x30);
                do {
                  if ((uVar4 & 0x100) == 0) {
                    if (uVar19 != 0) {
                      _swift_unknownObjectRetain(puVar1);
                      FUN_10033b8cc(pcVar2);
                      Swift::_StringGuts::grow(0x16,_Var10);
                      _swift_bridgeObjectRelease(0xe000000000000000);
                      SVar33 = Swift::CustomStringConvertible::get_description();
                      SVar38.bridgeObject = pvVar13;
                      SVar38.str = pcVar12;
                      Swift::String::append(SVar33,SVar38);
                      _swift_bridgeObjectRelease(SVar33.bridgeObject);
                      SVar34.bridgeObject = (void *)0xee0073646e756f62;
                      SVar34.str = (char *)0x20666f2074756f20;
                      SVar39.bridgeObject = pvVar13;
                      SVar39.str = pcVar12;
                      Swift::String::append(SVar34,SVar39);
                      SVar37.bridgeObject = (void *)0x2;
                      SVar37.str = (char *)0xb;
                      Swift::_assertionFailure
                                ((StaticString)0x1005a93e0,SVar37,(StaticString)0x207865646e69,
                                 0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1,0x1003401b8);
                      (*pcVar6)();
                    }
                    _swift_unknownObjectRetain(puVar1);
                    FUN_10033b8cc(pcVar2,_Var10.unknown,pcVar12,pvVar13,cVar3);
                    uVar17 = 1;
                    uVar22 = uVar30;
                    puVar24 = _Var10.unknown;
                    pvVar11 = pvVar13;
                    pcVar25 = pcVar12;
                    pcVar26 = pcVar2;
                    uVar14 = uVar31;
                    uVar27 = uVar32;
                    puVar28 = puVar1;
                    cVar20 = cVar3;
                  }
                  else {
                    if (*(ulong *)(puVar1 + 0x10) <= uVar19) {
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1,0x1003400dc);
                      (*pcVar6)();
                    }
                    puVar28 = (undefined *)puVar15[-2];
                    uVar22 = puVar15[-1];
                    uVar14 = *puVar15;
                    uVar27 = puVar15[1];
                    pcVar26 = (char *)puVar15[2];
                    puVar24 = (undefined *)puVar15[3];
                    pcVar25 = (char *)puVar15[4];
                    pvVar11 = (void *)puVar15[5];
                    cVar20 = *(char *)(puVar15 + 6);
                    _swift_unknownObjectRetain(puVar28);
                    FUN_10033b8cc(pcVar26,puVar24,pcVar25,pvVar11,cVar20);
                    uVar17 = *(ulong *)(puVar1 + 0x10);
                  }
                  if (uVar17 <= uVar19) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x1003400d8);
                    (*pcVar6)();
                  }
                  HVar29.unknown = puVar28;
                  FUN_10034dfbc(param_1.unknown,puVar28,uVar22,uVar14,uVar27);
                  if (cVar20 == '\0') {
                    Swift::Hasher::_combine(0,HVar29);
                    _swift_bridgeObjectRetain(puVar24);
                    SVar36.bridgeObject = puVar24;
                    SVar36.str = pcVar26;
                    Swift::String::hash(param_1,SVar36);
                    FUN_10033b964(pcVar26,puVar24,pcVar25,pvVar11,0);
                  }
                  else if (cVar20 == '\x01') {
                    Swift::Hasher::_combine(1,HVar29);
                    _swift_bridgeObjectRetain(puVar24);
                    SVar35.bridgeObject = puVar24;
                    SVar35.str = pcVar26;
                    Swift::String::hash(param_1,SVar35);
                    FUN_10033b964(pcVar26,puVar24,pcVar25,pvVar11,1);
                  }
                  else {
                    Swift::Hasher::_combine(2,HVar29);
                    FUN_10034dfbc(param_1.unknown,pcVar26,puVar24,pcVar25,pvVar11);
                  }
                  _swift_unknownObjectRelease(puVar28);
                  FUN_10033b964(pcVar26,puVar24,pcVar25,pvVar11,cVar20);
                  if ((uVar4 & 0x100) == 0) {
                    if (uVar19 == 0) goto LAB_10033fd38;
                  }
                  else if (uVar19 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_10033fd38;
                  puVar15 = puVar15 + 9;
                  uVar19 = uVar19 + 1;
                } while( true );
              }
              FUN_10033c8e8(&local_130,FUN_10033b85c);
              FUN_10033c8e8(&local_130,FUN_10033b85c);
LAB_10033fd38:
              _Var21 = _Var21 + 1;
              in_stack_fffffffffffffe10 =
                   CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe10 >> 0x10),uVar5),cVar3) &
                   0xffffffffffff01ff;
              FUN_10033b8f4(puVar1,uVar30,uVar31,uVar32,pcVar2,_Var10.unknown,pcVar12,pvVar13,
                            in_stack_fffffffffffffe10);
              pcVar6 = FUN_10033b8f4;
              FUN_10033c8e8(&local_130);
            } while (_Var21 != _Var7);
            goto LAB_100340048;
          }
        }
        else {
          _Var7 = 5;
LAB_10034007c:
          Swift::Hasher::_combine(_Var7,HVar29);
          pcVar6 = (code *)HVar9.unknown;
          pvVar11 = pvVar13;
          uVar32 = uVar30;
          uVar14 = uVar31;
LAB_100340094:
          FUN_10034dfbc(param_1.unknown,pcVar6,pvVar11,uVar32,uVar14);
        }
      }
      else {
        if (local_80 == 6) {
          _Var7 = 6;
          goto LAB_100340004;
        }
        if (local_80 == 7) {
          Swift::Hasher::_combine(7,HVar29);
          FUN_10034dfbc(param_1.unknown,HVar9.unknown,pvVar13,uVar30,uVar31);
          pcVar6 = (code *)HVar9.unknown;
        }
        else {
          Swift::Hasher::_combine(8,HVar29);
          FUN_10034dfbc(param_1.unknown,HVar9.unknown,pvVar13,uVar30,uVar31);
          pcVar6 = (code *)HVar9.unknown;
        }
      }
LAB_10033fb6c:
      _Var18 = _Var18 + 1;
    } while (_Var18 != _Var23);
  }
  return;
}

