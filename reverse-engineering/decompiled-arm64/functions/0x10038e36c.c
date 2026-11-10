// rea decompile_all
// name: FUN_10038e36c
// address: 0x10038e36c
// body: available
// range: 0x10038e36c-0x10038eeab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038e36c(Hasher param_1,Hasher param_2,code *param_3,code *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  undefined *puVar4;
  code *pcVar5;
  ushort uVar6;
  undefined1 uVar7;
  code *pcVar8;
  __uint64 _Var9;
  __uint64 _Var10;
  String *pSVar11;
  code *pcVar12;
  ulong uVar13;
  long lVar14;
  __uint64 _Var15;
  ulong uVar16;
  __uint64 _Var17;
  __uint64 _Var18;
  Hasher HVar19;
  code *pcVar20;
  code *pcVar21;
  Hasher HVar22;
  code *pcVar23;
  undefined8 uVar24;
  code *pcVar25;
  code *pcVar26;
  code *pcVar27;
  code *pcVar28;
  code *pcVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  ulong in_stack_fffffffffffffdd0;
  undefined8 local_1a8;
  code *local_198;
  undefined *local_160;
  undefined8 uStack_158;
  code *local_150;
  code *pcStack_148;
  code *local_140;
  code *pcStack_138;
  code *local_130;
  code *pcStack_128;
  char local_120;
  undefined1 local_11f;
  undefined *local_110;
  undefined8 uStack_108;
  code *local_100;
  code *pcStack_f8;
  code *local_f0;
  code *pcStack_e8;
  code *local_e0;
  code *pcStack_d8;
  undefined2 local_d0;
  code *local_c0;
  code *pcStack_b8;
  code *local_b0;
  void *pvStack_a8;
  code *local_a0;
  code *pcStack_98;
  code *local_90;
  void *pvStack_88;
  undefined1 local_80;
  
  _Var18 = *(__uint64 *)(param_2.unknown + 0x10);
  pcVar8 = (code *)param_2.unknown;
  local_198 = param_3;
  Swift::Hasher::_combine(_Var18,param_2);
  if (_Var18 != 0) {
    _swift_bridgeObjectRetain(param_2.unknown);
    _Var15 = 0;
    pcVar21 = local_198;
    pcVar12 = param_4;
    do {
      pSVar11 = (String *)(param_2.unknown + _Var15 * 0x48 + 0x20);
      local_198 = pSVar11->bridgeObject;
      HVar19.unknown = pSVar11->str;
      SVar30 = *pSVar11;
      pvStack_a8 = pSVar11[1].bridgeObject;
      param_4 = (code *)pSVar11[1].str;
      pcVar23 = pSVar11[2].bridgeObject;
      pcVar20 = (code *)pSVar11[2].str;
      pvStack_88 = pSVar11[3].bridgeObject;
      pcVar25 = (code *)pSVar11[3].str;
      local_80 = *(code *)&pSVar11[4].str;
      local_c0 = (code *)HVar19.unknown;
      pcStack_b8 = local_198;
      local_b0 = param_4;
      local_a0 = pcVar20;
      pcStack_98 = pcVar23;
      local_90 = pcVar25;
      if ((byte)local_80 < 4) {
        if ((byte)local_80 < 2) {
          if (local_80 == (code)0x0) {
            Swift::Hasher::_combine(0,(Hasher)pcVar8);
            FUN_10034dfbc(param_1.unknown);
            if (pcVar20 == (code *)0x0) {
              Swift::Hasher::_combine(0,HVar19);
              pcVar8 = (code *)HVar19.unknown;
              goto LAB_10038e3f0;
            }
            Swift::Hasher::_combine(1,HVar19);
            local_198 = pcVar23;
            param_4 = pcVar25;
            goto LAB_10038e88c;
          }
          _Var10 = 1;
        }
        else {
          if (local_80 != (code)0x2) {
            _Var10 = 3;
            goto LAB_10038e874;
          }
          _Var10 = 2;
        }
LAB_10038e838:
        Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
        _swift_bridgeObjectRetain(pcStack_b8);
        Swift::String::hash(param_1,SVar30);
LAB_10038e854:
        pcVar8 = FUN_100341668;
        FUN_10033aa7c(&local_c0);
        param_4 = pcVar12;
      }
      else if ((byte)local_80 < 6) {
        if (local_80 == (code)0x4) {
          Swift::Hasher::_combine(4,(Hasher)pcVar8);
          _Var10 = *(__uint64 *)(HVar19.unknown + 0x10);
          Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
          local_198 = pcVar21;
          param_4 = pcVar12;
          if (_Var10 != 0) {
            _swift_bridgeObjectRetain(local_c0);
            _Var17 = 0;
            pcVar20 = pcVar12;
            do {
              pcVar12 = (code *)(HVar19.unknown + _Var17 * 0x48 + 0x20);
              pcStack_f8 = *(code **)(pcVar12 + 0x18);
              local_100 = *(code **)(pcVar12 + 0x10);
              pcStack_e8 = *(code **)(pcVar12 + 0x28);
              local_f0 = *(code **)(pcVar12 + 0x20);
              pcStack_d8 = *(code **)(pcVar12 + 0x38);
              local_e0 = *(code **)(pcVar12 + 0x30);
              local_d0 = *(ushort *)(pcVar12 + 0x40);
              uStack_108 = *(undefined8 *)(pcVar12 + 8);
              local_110 = *(undefined **)pcVar12;
              if ((local_d0 >> 8 & 1) == 0) {
                _Var9 = 1;
              }
              else {
                _Var9 = *(__uint64 *)(local_110 + 0x10);
              }
              Swift::Hasher::_combine(_Var9,(Hasher)pcVar8);
              uVar6 = local_d0;
              pcVar5 = pcStack_d8;
              pcVar25 = local_e0;
              pcVar23 = pcStack_e8;
              pcVar8 = local_f0;
              pcVar12 = pcStack_f8;
              local_198 = local_100;
              local_1a8 = uStack_108;
              puVar4 = local_110;
              cVar3 = (char)local_d0;
              uVar7 = local_d0._1_1_;
              if (((local_d0 & 0x100) == 0) || (*(long *)(local_110 + 0x10) != 0)) {
                pcVar29 = FUN_10033b85c;
                FUN_10033c8e8(&local_110,FUN_10033b85c);
                FUN_10033c8e8(&local_110);
                uVar16 = 0;
                lVar14 = 0x20;
                do {
                  if ((uVar6 & 0x100) == 0) {
                    uStack_158 = local_1a8;
                    local_150 = local_198;
                    local_120 = cVar3;
                    local_11f = uVar7;
                    local_160 = puVar4;
                    pcStack_148 = pcVar12;
                    local_140 = pcVar8;
                    pcStack_138 = pcVar23;
                    local_130 = pcVar25;
                    pcStack_128 = pcVar5;
                    if (uVar16 != 0) goto LAB_10038ede0;
                    local_120 = cVar3;
                    FUN_1003637b8(&local_160);
                    uVar13 = 1;
                    local_150 = local_198;
                    pcVar28 = pcVar8;
                    pcVar21 = pcVar25;
                    pcStack_148 = pcVar12;
                    pcVar20 = pcVar5;
                    pcVar29 = pcVar23;
                    HVar22.unknown = puVar4;
                    uStack_158 = local_1a8;
                    cVar2 = cVar3;
                  }
                  else {
                    if (*(ulong *)(puVar4 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x10038eddc);
                      (*pcVar8)();
                    }
                    puVar1 = (undefined8 *)(puVar4 + lVar14);
                    cVar2 = *(char *)(puVar1 + 8);
                    pcVar29 = (code *)puVar1[5];
                    pcVar28 = (code *)puVar1[4];
                    pcVar20 = (code *)puVar1[7];
                    pcVar21 = (code *)puVar1[6];
                    pcVar27 = (code *)puVar1[3];
                    pcVar26 = (code *)puVar1[2];
                    uVar24 = puVar1[1];
                    HVar22.unknown = (undefined *)*puVar1;
                    local_160 = HVar22.unknown;
                    uStack_158 = uVar24;
                    local_150 = pcVar26;
                    pcStack_148 = pcVar27;
                    local_140 = pcVar28;
                    pcStack_138 = pcVar29;
                    local_130 = pcVar21;
                    pcStack_128 = pcVar20;
                    local_120 = cVar2;
                    FUN_1003637b8(&local_160);
                    uVar13 = *(ulong *)(puVar4 + 0x10);
                    local_150 = pcVar26;
                    pcStack_148 = pcVar27;
                    uStack_158 = uVar24;
                  }
                  local_160 = HVar22.unknown;
                  local_140 = pcVar28;
                  pcStack_138 = pcVar29;
                  local_130 = pcVar21;
                  pcStack_128 = pcVar20;
                  local_120 = cVar2;
                  if (uVar13 <= uVar16) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x10038edd4);
                    (*pcVar8)();
                  }
                  FUN_10034dfbc(param_1.unknown,HVar22.unknown,uStack_158,local_150,pcStack_148);
                  if (cVar2 == '\0') {
                    Swift::Hasher::_combine(0,HVar22);
                    _swift_bridgeObjectRetain(pcVar29);
                    SVar30.bridgeObject = pcVar29;
                    SVar30.str = (char *)pcVar28;
                    Swift::String::hash(param_1,SVar30);
                    FUN_10033b964(pcVar28);
                  }
                  else if (cVar2 == '\x01') {
                    Swift::Hasher::_combine(1,HVar22);
                    _swift_bridgeObjectRetain(pcVar29);
                    SVar32.bridgeObject = pcVar29;
                    SVar32.str = (char *)pcVar28;
                    Swift::String::hash(param_1,SVar32);
                    FUN_10033b964(pcVar28);
                  }
                  else {
                    Swift::Hasher::_combine(2,HVar22);
                    pcVar26 = pcVar29;
                    pcVar20 = pcVar21;
                    FUN_10034dfbc(param_1.unknown);
                    pcVar29 = pcVar28;
                    pcVar21 = pcVar26;
                  }
                  FUN_100363814(&local_160);
                  if ((uVar6 & 0x100) == 0) {
                    if (uVar16 == 0) goto LAB_10038e544;
                  }
                  else if (uVar16 + 1 == *(long *)(puVar4 + 0x10)) goto LAB_10038e544;
                  lVar14 = lVar14 + 0x48;
                  uVar16 = uVar16 + 1;
                } while( true );
              }
              FUN_10033c8e8(&local_110,FUN_10033b85c);
              FUN_10033c8e8(&local_110,FUN_10033b85c);
LAB_10038e544:
              _Var17 = _Var17 + 1;
              in_stack_fffffffffffffdd0 =
                   CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffdd0 >> 0x10),uVar7),cVar3) &
                   0xffffffffffff01ff;
              FUN_10033b8f4(puVar4,local_1a8,local_198,pcVar12,pcVar8,pcVar23,pcVar25,pcVar5,
                            in_stack_fffffffffffffdd0);
              pcVar8 = FUN_10033b8f4;
              FUN_10033c8e8(&local_110);
              pcVar21 = local_198;
              pcVar20 = pcVar12;
            } while (_Var17 != _Var10);
            goto LAB_10038e854;
          }
        }
        else {
          _Var10 = 5;
LAB_10038e874:
          Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
          pcVar20 = (code *)HVar19.unknown;
LAB_10038e88c:
          FUN_10034dfbc(param_1.unknown);
          pcVar8 = pcVar20;
        }
      }
      else {
        if (local_80 == (code)0x6) {
          _Var10 = 6;
          goto LAB_10038e838;
        }
        if (local_80 == (code)0x7) {
          Swift::Hasher::_combine(7,(Hasher)pcVar8);
          FUN_10034dfbc(param_1.unknown);
          pcVar8 = (code *)HVar19.unknown;
        }
        else {
          Swift::Hasher::_combine(8,(Hasher)pcVar8);
          FUN_10034dfbc(param_1.unknown);
          pcVar8 = (code *)HVar19.unknown;
        }
      }
LAB_10038e3f0:
      _Var15 = _Var15 + 1;
      pcVar21 = local_198;
      pcVar12 = param_4;
    } while (_Var15 != _Var18);
    _swift_bridgeObjectRelease(param_2.unknown);
  }
  _Var18 = *(__uint64 *)(param_3 + 0x10);
  Swift::Hasher::_combine(_Var18,(Hasher)pcVar8);
  if (_Var18 != 0) {
    _swift_bridgeObjectRetain(param_3);
    _Var15 = 0;
    do {
      pSVar11 = (String *)(param_3 + _Var15 * 0x48 + 0x20);
      pcVar12 = pSVar11->bridgeObject;
      HVar19.unknown = pSVar11->str;
      SVar30 = *pSVar11;
      pvStack_a8 = pSVar11[1].bridgeObject;
      pcVar20 = (code *)pSVar11[1].str;
      pcVar23 = pSVar11[2].bridgeObject;
      pcVar21 = (code *)pSVar11[2].str;
      pvStack_88 = pSVar11[3].bridgeObject;
      pcVar25 = (code *)pSVar11[3].str;
      local_80 = *(code *)&pSVar11[4].str;
      local_c0 = (code *)HVar19.unknown;
      pcStack_b8 = pcVar12;
      local_b0 = pcVar20;
      local_a0 = pcVar21;
      pcStack_98 = pcVar23;
      local_90 = pcVar25;
      if ((byte)local_80 < 4) {
        if ((byte)local_80 < 2) {
          if (local_80 == (code)0x0) {
            Swift::Hasher::_combine(0,(Hasher)pcVar8);
            FUN_10034dfbc(param_1.unknown);
            if (pcVar21 == (code *)0x0) {
              Swift::Hasher::_combine(0,HVar19);
              pcVar8 = (code *)HVar19.unknown;
              goto LAB_10038e8f8;
            }
            Swift::Hasher::_combine(1,HVar19);
            pcVar12 = pcVar23;
            pcVar20 = pcVar25;
            goto LAB_10038ed94;
          }
          _Var10 = 1;
        }
        else {
          if (local_80 != (code)0x2) {
            _Var10 = 3;
            goto LAB_10038ed7c;
          }
          _Var10 = 2;
        }
LAB_10038ed40:
        Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
        _swift_bridgeObjectRetain(pcStack_b8);
        Swift::String::hash(param_1,SVar30);
LAB_10038ed5c:
        pcVar8 = FUN_100341668;
        FUN_10033aa7c(&local_c0);
        pcVar20 = param_4;
      }
      else if ((byte)local_80 < 6) {
        if (local_80 == (code)0x4) {
          Swift::Hasher::_combine(4,(Hasher)pcVar8);
          _Var10 = *(__uint64 *)(HVar19.unknown + 0x10);
          Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
          pcVar12 = local_198;
          pcVar20 = param_4;
          if (_Var10 != 0) {
            _swift_bridgeObjectRetain(local_c0);
            _Var17 = 0;
            pcVar21 = local_198;
            pcVar20 = param_4;
            do {
              pcVar12 = (code *)(HVar19.unknown + _Var17 * 0x48 + 0x20);
              pcStack_f8 = *(code **)(pcVar12 + 0x18);
              local_100 = *(code **)(pcVar12 + 0x10);
              pcStack_e8 = *(code **)(pcVar12 + 0x28);
              local_f0 = *(code **)(pcVar12 + 0x20);
              pcStack_d8 = *(code **)(pcVar12 + 0x38);
              local_e0 = *(code **)(pcVar12 + 0x30);
              local_d0 = *(ushort *)(pcVar12 + 0x40);
              uStack_108 = *(undefined8 *)(pcVar12 + 8);
              local_110 = *(undefined **)pcVar12;
              if ((local_d0 >> 8 & 1) == 0) {
                _Var9 = 1;
              }
              else {
                _Var9 = *(__uint64 *)(local_110 + 0x10);
              }
              Swift::Hasher::_combine(_Var9,(Hasher)pcVar8);
              uVar6 = local_d0;
              pcVar5 = pcStack_d8;
              pcVar25 = local_e0;
              pcVar23 = pcStack_e8;
              pcVar8 = local_f0;
              param_4 = pcStack_f8;
              pcVar12 = local_100;
              local_1a8 = uStack_108;
              puVar4 = local_110;
              cVar3 = (char)local_d0;
              uVar7 = local_d0._1_1_;
              if (((local_d0 & 0x100) == 0) || (*(long *)(local_110 + 0x10) != 0)) {
                pcVar29 = FUN_10033b85c;
                FUN_10033c8e8(&local_110,FUN_10033b85c);
                FUN_10033c8e8(&local_110);
                uVar16 = 0;
                lVar14 = 0x20;
                do {
                  local_198 = pcVar12;
                  if ((uVar6 & 0x100) == 0) {
                    uStack_158 = local_1a8;
                    local_150 = pcVar12;
                    local_11f = uVar7;
                    local_160 = puVar4;
                    pcStack_148 = param_4;
                    local_140 = pcVar8;
                    pcStack_138 = pcVar23;
                    local_130 = pcVar25;
                    pcStack_128 = pcVar5;
                    local_120 = cVar3;
                    if (uVar16 != 0) {
LAB_10038ede0:
                      uStack_158 = local_1a8;
                      local_150 = local_198;
                      FUN_1003637b8(&local_160);
                      Swift::_StringGuts::grow(0x16,(_StringGuts)pcVar29);
                      _swift_bridgeObjectRelease(0xe000000000000000);
                      SVar30 = Swift::CustomStringConvertible::get_description();
                      SVar36.bridgeObject = pcVar20;
                      SVar36.str = (char *)pcVar21;
                      Swift::String::append(SVar30,SVar36);
                      _swift_bridgeObjectRelease(SVar30.bridgeObject);
                      SVar31.bridgeObject = (void *)0xee0073646e756f62;
                      SVar31.str = (char *)0x20666f2074756f20;
                      SVar37.bridgeObject = pcVar20;
                      SVar37.str = (char *)pcVar21;
                      Swift::String::append(SVar31,SVar37);
                      SVar35.bridgeObject = (void *)0x2;
                      SVar35.str = (char *)0xb;
                      Swift::_assertionFailure
                                ((StaticString)0x1005a93e0,SVar35,(StaticString)0x207865646e69,
                                 0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x10038eeac);
                      (*pcVar8)();
                    }
                    FUN_1003637b8(&local_160);
                    uVar13 = 1;
                    uStack_158 = local_1a8;
                    pcVar21 = pcVar25;
                    pcVar28 = pcVar8;
                    pcVar20 = pcVar5;
                    pcVar29 = pcVar23;
                    HVar22.unknown = puVar4;
                    local_150 = pcVar12;
                    pcStack_148 = param_4;
                    cVar2 = cVar3;
                  }
                  else {
                    if (*(ulong *)(puVar4 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1,0x10038ede0);
                      (*pcVar8)();
                    }
                    puVar1 = (undefined8 *)(puVar4 + lVar14);
                    cVar2 = *(char *)(puVar1 + 8);
                    pcVar29 = (code *)puVar1[5];
                    pcVar28 = (code *)puVar1[4];
                    pcVar20 = (code *)puVar1[7];
                    pcVar21 = (code *)puVar1[6];
                    pcVar27 = (code *)puVar1[3];
                    pcVar26 = (code *)puVar1[2];
                    uVar24 = puVar1[1];
                    HVar22.unknown = (undefined *)*puVar1;
                    local_160 = HVar22.unknown;
                    uStack_158 = uVar24;
                    local_150 = pcVar26;
                    pcStack_148 = pcVar27;
                    local_140 = pcVar28;
                    pcStack_138 = pcVar29;
                    local_130 = pcVar21;
                    pcStack_128 = pcVar20;
                    local_120 = cVar2;
                    FUN_1003637b8(&local_160);
                    uVar13 = *(ulong *)(puVar4 + 0x10);
                    uStack_158 = uVar24;
                    local_150 = pcVar26;
                    pcStack_148 = pcVar27;
                  }
                  local_160 = HVar22.unknown;
                  local_140 = pcVar28;
                  pcStack_138 = pcVar29;
                  local_130 = pcVar21;
                  pcStack_128 = pcVar20;
                  local_120 = cVar2;
                  if (uVar13 <= uVar16) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x10038edd8);
                    (*pcVar8)();
                  }
                  FUN_10034dfbc(param_1.unknown,HVar22.unknown,uStack_158,local_150,pcStack_148);
                  if (cVar2 == '\0') {
                    Swift::Hasher::_combine(0,HVar22);
                    _swift_bridgeObjectRetain(pcVar29);
                    SVar34.bridgeObject = pcVar29;
                    SVar34.str = (char *)pcVar28;
                    Swift::String::hash(param_1,SVar34);
                    FUN_10033b964(pcVar28);
                  }
                  else if (cVar2 == '\x01') {
                    Swift::Hasher::_combine(1,HVar22);
                    _swift_bridgeObjectRetain(pcVar29);
                    SVar33.bridgeObject = pcVar29;
                    SVar33.str = (char *)pcVar28;
                    Swift::String::hash(param_1,SVar33);
                    FUN_10033b964(pcVar28);
                  }
                  else {
                    Swift::Hasher::_combine(2,HVar22);
                    pcVar26 = pcVar29;
                    pcVar20 = pcVar21;
                    FUN_10034dfbc(param_1.unknown);
                    pcVar29 = pcVar28;
                    pcVar21 = pcVar26;
                  }
                  FUN_100363814(&local_160);
                  if ((uVar6 & 0x100) == 0) {
                    if (uVar16 == 0) goto LAB_10038ea4c;
                  }
                  else if (uVar16 + 1 == *(long *)(puVar4 + 0x10)) goto LAB_10038ea4c;
                  lVar14 = lVar14 + 0x48;
                  uVar16 = uVar16 + 1;
                } while( true );
              }
              FUN_10033c8e8(&local_110,FUN_10033b85c);
              FUN_10033c8e8(&local_110,FUN_10033b85c);
LAB_10038ea4c:
              _Var17 = _Var17 + 1;
              in_stack_fffffffffffffdd0 =
                   CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffdd0 >> 0x10),uVar7),cVar3) &
                   0xffffffffffff01ff;
              FUN_10033b8f4(puVar4,local_1a8,pcVar12,param_4,pcVar8,pcVar23,pcVar25,pcVar5,
                            in_stack_fffffffffffffdd0);
              pcVar8 = FUN_10033b8f4;
              FUN_10033c8e8(&local_110);
              pcVar21 = pcVar12;
              pcVar20 = param_4;
            } while (_Var17 != _Var10);
            goto LAB_10038ed5c;
          }
        }
        else {
          _Var10 = 5;
LAB_10038ed7c:
          Swift::Hasher::_combine(_Var10,(Hasher)pcVar8);
          pcVar21 = (code *)HVar19.unknown;
LAB_10038ed94:
          FUN_10034dfbc(param_1.unknown);
          pcVar8 = pcVar21;
        }
      }
      else {
        if (local_80 == (code)0x6) {
          _Var10 = 6;
          goto LAB_10038ed40;
        }
        if (local_80 == (code)0x7) {
          Swift::Hasher::_combine(7,(Hasher)pcVar8);
          FUN_10034dfbc(param_1.unknown);
          pcVar8 = (code *)HVar19.unknown;
        }
        else {
          Swift::Hasher::_combine(8,(Hasher)pcVar8);
          FUN_10034dfbc(param_1.unknown);
          pcVar8 = (code *)HVar19.unknown;
        }
      }
LAB_10038e8f8:
      _Var15 = _Var15 + 1;
      local_198 = pcVar12;
      param_4 = pcVar20;
    } while (_Var15 != _Var18);
    _swift_bridgeObjectRelease(param_3);
  }
  return;
}

