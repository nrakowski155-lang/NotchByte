// rea decompile_all
// name: FUN_1003406bc
// address: 0x1003406bc
// body: available
// range: 0x1003406bc-0x100340f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003406bc(Hasher param_1,Hasher param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char cVar6;
  ushort uVar7;
  undefined1 uVar8;
  code *pcVar9;
  __uint64 _Var10;
  Hasher HVar11;
  _StringGuts _Var12;
  char *pcVar13;
  void *pvVar14;
  __uint64 *p_Var15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  __uint64 _Var19;
  undefined *puVar20;
  long lVar21;
  __uint64 _Var22;
  undefined8 uVar23;
  long lVar24;
  char cVar25;
  __uint64 _Var26;
  __uint64 _Var27;
  __uint8 *p_Var28;
  char *pcVar29;
  ulong uVar30;
  char *pcVar31;
  void *pvVar32;
  undefined8 uVar33;
  undefined *puVar34;
  undefined8 uVar35;
  __uint64 _Var36;
  undefined *puVar37;
  __uint64 _Var38;
  ulong uVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
  String SVar44;
  String SVar45;
  ulong in_stack_fffffffffffffd70;
  undefined *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  char *local_190;
  undefined *puStack_188;
  char *local_180;
  void *pvStack_178;
  undefined2 local_170;
  __uint64 local_160;
  __uint64 _Stack_158;
  undefined *local_150;
  __uint64 _Stack_148;
  ulong local_140;
  ulong uStack_138;
  ulong local_130;
  undefined *local_128;
  __uint64 local_120;
  __uint64 _Stack_118;
  __uint64 _Stack_110;
  undefined *local_108;
  __uint64 local_100;
  __uint64 _Stack_f8;
  __uint64 _Stack_f0;
  __uint64 local_e8;
  undefined *local_e0;
  __uint64 _Stack_d8;
  __uint64 local_d0;
  __uint64 _Stack_c8;
  __uint64 local_c0;
  __uint64 _Stack_b8;
  __uint64 local_b0;
  __uint64 _Stack_a8;
  undefined *local_a0;
  __uint64 _Stack_98;
  __uint64 local_90;
  __uint64 local_88;
  __uint64 local_80;
  
  _Var26 = *(__uint64 *)(param_2.unknown + 0x10);
  HVar11.unknown = param_2.unknown;
  Swift::Hasher::_combine(_Var26,param_2);
  if (_Var26 != 0) {
    _Var22 = 0;
    do {
      p_Var15 = (__uint64 *)(param_2.unknown + _Var22 * 0xe8 + 0x20);
      _Stack_98 = p_Var15[0x19];
      local_a0 = (undefined *)p_Var15[0x18];
      local_88 = p_Var15[0x1b];
      local_90 = p_Var15[0x1a];
      local_80 = p_Var15[0x1c];
      _Stack_d8 = p_Var15[0x11];
      local_e0 = (undefined *)p_Var15[0x10];
      _Stack_c8 = p_Var15[0x13];
      local_d0 = p_Var15[0x12];
      _Stack_b8 = p_Var15[0x15];
      local_c0 = p_Var15[0x14];
      _Stack_a8 = p_Var15[0x17];
      local_b0 = p_Var15[0x16];
      _Stack_118 = p_Var15[9];
      local_120 = p_Var15[8];
      local_108 = (undefined *)p_Var15[0xb];
      _Stack_110 = p_Var15[10];
      _Stack_f8 = p_Var15[0xd];
      local_100 = p_Var15[0xc];
      local_e8 = p_Var15[0xf];
      _Stack_f0 = p_Var15[0xe];
      _Var36 = p_Var15[1];
      local_160 = *p_Var15;
      _Var38 = p_Var15[3];
      puVar37 = (undefined *)p_Var15[2];
      uVar39 = p_Var15[5];
      uVar18 = p_Var15[4];
      local_128 = (undefined *)p_Var15[7];
      uVar30 = p_Var15[6];
      _Stack_158 = _Var36;
      local_150 = puVar37;
      _Stack_148 = _Var38;
      local_140 = uVar18;
      uStack_138 = uVar39;
      local_130 = uVar30;
      Swift::Hasher::_combine(local_160,HVar11);
      if ((uVar30 & 1) == 0) {
        Swift::Hasher::_combine(0,HVar11);
        _Var27 = *(__uint64 *)(_Var36 + 0x10);
        Swift::Hasher::_combine(_Var27,HVar11);
        pcVar9 = (code *)puVar37;
        if (_Var27 == 0) {
          FUN_1003417c8(&local_160);
          FUN_100341864(_Var36,puVar37,_Var38,uVar18,uVar39,0);
          _swift_bridgeObjectRetain(_Var36);
          _swift_unknownObjectRetain(puVar37);
        }
        else {
          FUN_1003417c8(&local_160);
          FUN_100341864(_Var36,puVar37,_Var38,uVar18,uVar39,0);
          _swift_bridgeObjectRetain(_Var36);
          _swift_unknownObjectRetain(puVar37);
          _Var19 = 0;
          do {
            puVar17 = (undefined8 *)(_Var36 + 0x20 + _Var19 * 0x48);
            uStack_198 = puVar17[3];
            local_1a0 = puVar17[2];
            puStack_188 = (undefined *)puVar17[5];
            local_190 = (char *)puVar17[4];
            pvStack_178 = (void *)puVar17[7];
            local_180 = (char *)puVar17[6];
            local_170 = *(ushort *)(puVar17 + 8);
            uStack_1a8 = puVar17[1];
            local_1b0 = (undefined *)*puVar17;
            if ((local_170 >> 8 & 1) == 0) {
              _Var10 = 1;
            }
            else {
              _Var10 = *(__uint64 *)(local_1b0 + 0x10);
            }
            Swift::Hasher::_combine(_Var10,(Hasher)pcVar9);
            uVar7 = local_170;
            pvVar14 = pvStack_178;
            pcVar13 = local_180;
            _Var12.unknown = puStack_188;
            pcVar5 = local_190;
            uVar4 = uStack_198;
            uVar3 = local_1a0;
            uVar2 = uStack_1a8;
            puVar1 = local_1b0;
            cVar6 = (char)local_170;
            uVar8 = local_170._1_1_;
            if (((local_170 & 0x100) == 0) || (*(long *)(local_1b0 + 0x10) != 0)) {
              FUN_10033c8e8(&local_1b0,FUN_10033b85c);
              FUN_10033c8e8(&local_1b0,FUN_10033b85c);
              uVar30 = 0;
              puVar17 = (undefined8 *)(puVar1 + 0x30);
              do {
                if ((uVar7 & 0x100) == 0) {
                  if (uVar30 != 0) {
                    _swift_unknownObjectRetain(puVar1);
                    FUN_10033b8cc(pcVar5);
                    Swift::_StringGuts::grow(0x16,_Var12);
                    _swift_bridgeObjectRelease(0xe000000000000000);
                    SVar40 = Swift::CustomStringConvertible::get_description();
                    SVar44.bridgeObject = pvVar14;
                    SVar44.str = pcVar13;
                    Swift::String::append(SVar40,SVar44);
                    _swift_bridgeObjectRelease(SVar40.bridgeObject);
                    SVar40.bridgeObject = (void *)0xee0073646e756f62;
                    SVar40.str = (char *)0x20666f2074756f20;
                    SVar45.bridgeObject = pvVar14;
                    SVar45.str = pcVar13;
                    Swift::String::append(SVar40,SVar45);
                    SVar43.bridgeObject = (void *)0x2;
                    SVar43.str = (char *)0xb;
                    Swift::_assertionFailure
                              ((StaticString)0x1005a93e0,SVar43,(StaticString)0x207865646e69,
                               0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                    pcVar9 = (code *)SoftwareBreakpoint(1,0x100340f38);
                    (*pcVar9)();
                  }
                  _swift_unknownObjectRetain(puVar1);
                  FUN_10033b8cc(pcVar5,_Var12.unknown,pcVar13,pvVar14,cVar6);
                  uVar16 = 1;
                  puVar20 = puVar1;
                  uVar23 = uVar2;
                  pcVar29 = pcVar5;
                  pcVar31 = pcVar13;
                  pvVar32 = pvVar14;
                  uVar33 = uVar3;
                  puVar34 = _Var12.unknown;
                  uVar35 = uVar4;
                  cVar25 = cVar6;
                }
                else {
                  if (*(ulong *)(puVar1 + 0x10) <= uVar30) {
                    /* WARNING: Does not return */
                    pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e44);
                    (*pcVar9)();
                  }
                  puVar20 = (undefined *)puVar17[-2];
                  uVar23 = puVar17[-1];
                  uVar33 = *puVar17;
                  uVar35 = puVar17[1];
                  pcVar29 = (char *)puVar17[2];
                  puVar34 = (undefined *)puVar17[3];
                  pcVar31 = (char *)puVar17[4];
                  pvVar32 = (void *)puVar17[5];
                  cVar25 = *(char *)(puVar17 + 6);
                  _swift_unknownObjectRetain(puVar20);
                  FUN_10033b8cc(pcVar29,puVar34,pcVar31,pvVar32,cVar25);
                  uVar16 = *(ulong *)(puVar1 + 0x10);
                }
                if (uVar16 <= uVar30) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e40);
                  (*pcVar9)();
                }
                HVar11.unknown = puVar20;
                FUN_10034dfbc(param_1.unknown,puVar20,uVar23,uVar33,uVar35);
                if (cVar25 == '\0') {
                  Swift::Hasher::_combine(0,HVar11);
                  _swift_bridgeObjectRetain(puVar34);
                  SVar42.bridgeObject = puVar34;
                  SVar42.str = pcVar29;
                  Swift::String::hash(param_1,SVar42);
                  FUN_10033b964(pcVar29,puVar34,pcVar31,pvVar32,0);
                }
                else if (cVar25 == '\x01') {
                  Swift::Hasher::_combine(1,HVar11);
                  _swift_bridgeObjectRetain(puVar34);
                  SVar41.bridgeObject = puVar34;
                  SVar41.str = pcVar29;
                  Swift::String::hash(param_1,SVar41);
                  FUN_10033b964(pcVar29,puVar34,pcVar31,pvVar32,1);
                }
                else {
                  Swift::Hasher::_combine(2,HVar11);
                  FUN_10034dfbc(param_1.unknown,pcVar29,puVar34,pcVar31,pvVar32);
                }
                _swift_unknownObjectRelease(puVar20);
                FUN_10033b964(pcVar29,puVar34,pcVar31,pvVar32,cVar25);
                if ((uVar7 & 0x100) == 0) {
                  if (uVar30 == 0) goto LAB_10034089c;
                }
                else if (uVar30 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_10034089c;
                puVar17 = puVar17 + 9;
                uVar30 = uVar30 + 1;
              } while( true );
            }
            FUN_10033c8e8(&local_1b0,FUN_10033b85c);
            FUN_10033c8e8(&local_1b0,FUN_10033b85c);
LAB_10034089c:
            _Var19 = _Var19 + 1;
            in_stack_fffffffffffffd70 =
                 CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffd70 >> 0x10),uVar8),cVar6) &
                 0xffffffffffff01ff;
            FUN_10033b8f4(puVar1,uVar2,uVar3,uVar4,pcVar5,_Var12.unknown,pcVar13,pvVar14,
                          in_stack_fffffffffffffd70);
            pcVar9 = FUN_10033b8f4;
            FUN_10033c8e8(&local_1b0);
          } while (_Var19 != _Var27);
        }
        uVar30 = uVar39 >> 1;
        if (SBORROW8(uVar30,uVar18)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e54);
          (*pcVar9)();
        }
        Swift::Hasher::_combine(uVar30 - uVar18,(Hasher)pcVar9);
        lVar21 = uVar30 - uVar18;
        if (lVar21 != 0) {
          if ((long)uVar30 < (long)uVar18) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e5c);
            (*pcVar9)();
          }
          p_Var28 = (__uint8 *)(_Var38 + uVar18);
          do {
            Swift::Hasher::_combine(*p_Var28,(Hasher)pcVar9);
            lVar21 = lVar21 + -1;
            p_Var28 = p_Var28 + 1;
          } while (lVar21 != 0);
        }
        _swift_unknownObjectRelease(puVar37);
        _swift_bridgeObjectRelease(_Var36);
        FUN_100341928(_Var36,puVar37,_Var38,uVar18,uVar39,0);
      }
      else {
        Swift::Hasher::_combine(1,HVar11);
        uVar18 = uVar18 >> 1;
        if (SBORROW8(uVar18,_Var38)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e50);
          (*pcVar9)();
        }
        Swift::Hasher::_combine(uVar18 - _Var38,HVar11);
        lVar21 = uVar18 - _Var38;
        if (lVar21 != 0) {
          if ((long)uVar18 < (long)_Var38) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e58);
            (*pcVar9)();
          }
          p_Var28 = puVar37 + _Var38;
          do {
            Swift::Hasher::_combine(*p_Var28,HVar11);
            lVar21 = lVar21 + -1;
            p_Var28 = p_Var28 + 1;
          } while (lVar21 != 0);
        }
        FUN_1003417c8(&local_160);
      }
      _Var27 = _Stack_f0;
      _Var38 = _Stack_f8;
      _Var36 = local_100;
      puVar37 = local_108;
      HVar11.unknown = local_128;
      FUN_10034dfbc(param_1.unknown,local_128,local_120,_Stack_118,_Stack_110);
      if (puVar37 == (undefined *)0x0) {
        Swift::Hasher::_combine(0,HVar11);
        if (local_e8 != 0) goto LAB_100340c70;
LAB_100340d14:
        Swift::Hasher::_combine(0,HVar11);
      }
      else {
        Swift::Hasher::_combine(1,HVar11);
        FUN_10034dfbc(param_1.unknown,puVar37,_Var36,_Var38,_Var27);
        HVar11.unknown = puVar37;
        if (local_e8 == 0) goto LAB_100340d14;
LAB_100340c70:
        _Var36 = local_e8;
        Swift::Hasher::_combine(1,HVar11);
        Swift::Hasher::_combine(*(__uint64 *)(_Var36 + 0x10),HVar11);
        uVar18 = *(ulong *)(_Var36 + 0x10);
        if (uVar18 != 0) {
          uVar30 = 0;
          do {
            if (*(ulong *)(_Var36 + 0x10) <= uVar30) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e48);
              (*pcVar9)();
            }
            puVar17 = (undefined8 *)(_Var36 + 0x20 + uVar30 * 0x28);
            lVar21 = puVar17[4];
            HVar11.unknown = (undefined *)*puVar17;
            FUN_10034dfbc(param_1.unknown,HVar11.unknown,puVar17[1],puVar17[2],puVar17[3]);
            Swift::Hasher::_combine(*(__uint64 *)(lVar21 + 0x10),HVar11);
            lVar24 = *(long *)(lVar21 + 0x10);
            if (lVar24 != 0) {
              puVar17 = (undefined8 *)(lVar21 + 0x38);
              do {
                FUN_10034dfbc(param_1.unknown,puVar17[-3],puVar17[-2],puVar17[-1],*puVar17);
                puVar17 = puVar17 + 4;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 != uVar18);
        }
      }
      _Var19 = _Stack_a8;
      _Var27 = local_b0;
      _Var38 = _Stack_b8;
      _Var36 = local_c0;
      HVar11.unknown = local_e0;
      FUN_10034dfbc(param_1.unknown,local_e0,_Stack_d8,local_d0,_Stack_c8);
      if (_Var36 == 0) {
        Swift::Hasher::_combine(0,HVar11);
      }
      else {
        Swift::Hasher::_combine(1,HVar11);
        FUN_10034dfbc(param_1.unknown,_Var36,_Var38,_Var27,_Var19);
      }
      _Var36 = local_80;
      HVar11.unknown = local_a0;
      FUN_10034dfbc(param_1.unknown,local_a0,_Stack_98,local_90,local_88);
      if (_Var36 == 0) {
        Swift::Hasher::_combine(0,HVar11);
      }
      else {
        Swift::Hasher::_combine(1,HVar11);
        Swift::Hasher::_combine(*(__uint64 *)(_Var36 + 0x10),HVar11);
        uVar18 = *(ulong *)(_Var36 + 0x10);
        if (uVar18 != 0) {
          uVar30 = 0;
          do {
            if (*(ulong *)(_Var36 + 0x10) <= uVar30) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x100340e4c);
              (*pcVar9)();
            }
            puVar17 = (undefined8 *)(_Var36 + 0x20 + uVar30 * 0x28);
            lVar21 = puVar17[4];
            HVar11.unknown = (undefined *)*puVar17;
            FUN_10034dfbc(param_1.unknown,HVar11.unknown,puVar17[1],puVar17[2],puVar17[3]);
            Swift::Hasher::_combine(*(__uint64 *)(lVar21 + 0x10),HVar11);
            lVar24 = *(long *)(lVar21 + 0x10);
            if (lVar24 != 0) {
              puVar17 = (undefined8 *)(lVar21 + 0x38);
              do {
                HVar11.unknown = (undefined *)puVar17[-3];
                FUN_10034dfbc(param_1.unknown,HVar11.unknown,puVar17[-2],puVar17[-1],*puVar17);
                puVar17 = puVar17 + 4;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 != uVar18);
        }
      }
      _Var22 = _Var22 + 1;
      FUN_10034188c(&local_160);
    } while (_Var22 != _Var26);
  }
  return;
}

