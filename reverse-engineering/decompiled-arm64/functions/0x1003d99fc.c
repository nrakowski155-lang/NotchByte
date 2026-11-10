// rea decompile_all
// name: FUN_1003d99fc
// address: 0x1003d99fc
// body: available
// range: 0x1003d99fc-0x1003da147 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d99fc(code *param_1,bool param_2)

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
  bool bVar10;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var11;
  Hasher HVar12;
  __uint64 _Var13;
  ulong uVar14;
  _StringGuts _Var15;
  char *pcVar16;
  void *pvVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  __RawDictionaryStorage *p_Var24;
  ulong uVar25;
  undefined *puVar26;
  long lVar27;
  undefined *puVar28;
  long *unaff_x20;
  undefined8 uVar29;
  __RawDictionaryStorage *original;
  void *pvVar30;
  undefined8 uVar31;
  undefined *puVar32;
  char *pcVar33;
  char cVar34;
  char *pcVar35;
  undefined8 uVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  ulong in_stack_fffffffffffffe10;
  long local_1a0;
  ulong local_190;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined *puStack_d8;
  char *local_d0;
  void *pvStack_c8;
  undefined2 local_c0;
  undefined1 auStack_b0 [80];
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  pcVar9 = *(code **)(original + 0x18);
  if ((long)*(code **)(original + 0x18) <= (long)param_1) {
    pcVar9 = param_1;
  }
  this = (_DictionaryStorage *)&DAT_100775520;
  FUN_1001be828();
  p_Var11 = original;
  Swift::_DictionaryStorage::_resize(this,original,(__int64)pcVar9,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_1003da030:
    _swift_release(original);
    *unaff_x20 = (long)p_Var11;
    return;
  }
  uVar18 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var24 = original + 0x40;
  local_190 = 0xffffffffffffffff;
  if ((long)uVar18 < 0x40) {
    local_190 = ~(-1L << (uVar18 & 0x3f));
  }
  local_190 = local_190 & *(ulong *)p_Var24;
  uVar18 = uVar18 + 0x3f >> 6;
  _swift_retain(original);
  local_1a0 = 0;
  do {
    if (local_190 == 0) {
      lVar21 = local_1a0 + 1;
      if (SCARRY8(local_1a0,1)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x1003da068);
        (*pcVar9)();
      }
      if ((long)uVar18 <= lVar21) {
LAB_1003d9fe0:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar18 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar18 < 0x40) {
            *(long *)p_Var24 = -1L << (uVar18 & 0x3f);
          }
          else {
            _bzero(p_Var24,uVar18 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_1003da030;
      }
      local_190 = *(ulong *)(p_Var24 + lVar21 * 8);
      if (local_190 == 0) {
        lVar21 = local_1a0 + 2;
        if ((long)uVar18 <= lVar21) goto LAB_1003d9fe0;
        local_190 = *(ulong *)(p_Var24 + lVar21 * 8);
        if (local_190 == 0) {
          lVar21 = local_1a0 + 3;
          if ((long)uVar18 <= lVar21) goto LAB_1003d9fe0;
          local_190 = *(ulong *)(p_Var24 + lVar21 * 8);
          if (local_190 == 0) {
            lVar21 = local_1a0 + 4;
            if ((long)uVar18 <= lVar21) goto LAB_1003d9fe0;
            local_190 = *(ulong *)(p_Var24 + lVar21 * 8);
            while (local_190 == 0) {
              bVar10 = SCARRY8(lVar21,1);
              lVar21 = lVar21 + 1;
              if (bVar10) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x1003da06c);
                (*pcVar9)();
              }
              if ((long)uVar18 <= lVar21) goto LAB_1003d9fe0;
              local_190 = *(ulong *)(p_Var24 + lVar21 * 8);
            }
          }
        }
      }
      uVar19 = (local_190 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_190 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      local_190 = local_190 - 1 & local_190;
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | lVar21 << 6;
      local_1a0 = lVar21;
    }
    else {
      uVar19 = (local_190 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_190 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      local_190 = local_190 - 1 & local_190;
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | local_1a0 << 6;
    }
    puVar26 = *(undefined **)(*(long *)(original + 0x30) + uVar19 * 8);
    uVar20 = *(undefined8 *)(*(long *)(original + 0x38) + uVar19 * 8);
    if ((param_2 & 1U) == 0) {
      _swift_bridgeObjectRetain(puVar26);
      _swift_bridgeObjectRetain(uVar20);
    }
    Swift::Hasher::init(*(__int64 *)(p_Var11 + 0x28));
                    /* WARNING: Load size is inaccurate */
    HVar12.unknown = puVar26[0x10];
    Swift::Hasher::_combine((__uint64)HVar12.unknown,(Hasher)pcVar9);
    lVar21 = *(long *)(puVar26 + 0x10);
    if (lVar21 != 0) {
      _swift_bridgeObjectRetain(puVar26);
      lVar27 = 0;
      do {
        puVar22 = (undefined8 *)(puVar26 + lVar27 * 0x48 + 0x20);
        uStack_e8 = puVar22[3];
        local_f0 = puVar22[2];
        puStack_d8 = (undefined *)puVar22[5];
        local_e0 = (char *)puVar22[4];
        pvStack_c8 = (void *)puVar22[7];
        local_d0 = (char *)puVar22[6];
        local_c0 = *(ushort *)(puVar22 + 8);
        uStack_f8 = puVar22[1];
        local_100 = (undefined *)*puVar22;
        if ((local_c0 >> 8 & 1) == 0) {
          _Var13 = 1;
        }
        else {
          _Var13 = *(__uint64 *)(local_100 + 0x10);
        }
        Swift::Hasher::_combine(_Var13,(Hasher)pcVar9);
        uVar7 = local_c0;
        pvVar17 = pvStack_c8;
        pcVar16 = local_d0;
        _Var15.unknown = puStack_d8;
        pcVar5 = local_e0;
        uVar4 = uStack_e8;
        uVar3 = local_f0;
        uVar2 = uStack_f8;
        puVar1 = local_100;
        cVar6 = (char)local_c0;
        uVar8 = local_c0._1_1_;
        if (((local_c0 & 0x100) == 0) || (*(long *)(local_100 + 0x10) != 0)) {
          FUN_10033c8e8(&local_100,FUN_10033b85c);
          FUN_10033c8e8(&local_100,FUN_10033b85c);
          uVar19 = 0;
          puVar22 = (undefined8 *)(puVar1 + 0x30);
          do {
            if ((uVar7 & 0x100) == 0) {
              if (uVar19 != 0) {
                _swift_unknownObjectRetain(puVar1);
                FUN_10033b8cc(pcVar5);
                Swift::_StringGuts::grow(0x16,_Var15);
                _swift_bridgeObjectRelease(0xe000000000000000);
                SVar37 = Swift::CustomStringConvertible::get_description();
                SVar41.bridgeObject = pvVar17;
                SVar41.str = pcVar16;
                Swift::String::append(SVar37,SVar41);
                _swift_bridgeObjectRelease(SVar37.bridgeObject);
                SVar37.bridgeObject = (void *)0xee0073646e756f62;
                SVar37.str = (char *)0x20666f2074756f20;
                SVar42.bridgeObject = pvVar17;
                SVar42.str = pcVar16;
                Swift::String::append(SVar37,SVar42);
                SVar40.bridgeObject = (void *)0x2;
                SVar40.str = (char *)0xb;
                Swift::_assertionFailure
                          ((StaticString)0x1005a93e0,SVar40,(StaticString)0x207865646e69,
                           0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x1003da148);
                (*pcVar9)();
              }
              _swift_unknownObjectRetain(puVar1);
              FUN_10033b8cc(pcVar5,_Var15.unknown,pcVar16,pvVar17,cVar6);
              uVar23 = 1;
              puVar28 = puVar1;
              uVar29 = uVar4;
              pvVar30 = pvVar17;
              uVar31 = uVar2;
              puVar32 = _Var15.unknown;
              pcVar33 = pcVar5;
              pcVar35 = pcVar16;
              uVar36 = uVar3;
              cVar34 = cVar6;
            }
            else {
              if (*(ulong *)(puVar1 + 0x10) <= uVar19) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d9fe0);
                (*pcVar9)();
              }
              puVar28 = (undefined *)puVar22[-2];
              uVar31 = puVar22[-1];
              uVar36 = *puVar22;
              uVar29 = puVar22[1];
              pcVar33 = (char *)puVar22[2];
              puVar32 = (undefined *)puVar22[3];
              pcVar35 = (char *)puVar22[4];
              pvVar30 = (void *)puVar22[5];
              cVar34 = *(char *)(puVar22 + 6);
              _swift_unknownObjectRetain(puVar28);
              FUN_10033b8cc(pcVar33,puVar32,pcVar35,pvVar30,cVar34);
              uVar23 = *(ulong *)(puVar1 + 0x10);
            }
            if (uVar23 <= uVar19) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d9fdc);
              (*pcVar9)();
            }
            HVar12.unknown = puVar28;
            FUN_10034dfbc(auStack_b0,puVar28,uVar31,uVar36,uVar29);
            if (cVar34 == '\0') {
              Swift::Hasher::_combine(0,HVar12);
              _swift_bridgeObjectRetain(puVar32);
              SVar39.bridgeObject = puVar32;
              SVar39.str = pcVar33;
              Swift::String::hash((Hasher)auStack_b0,SVar39);
              FUN_10033b964(pcVar33,puVar32,pcVar35,pvVar30,0);
            }
            else if (cVar34 == '\x01') {
              Swift::Hasher::_combine(1,HVar12);
              _swift_bridgeObjectRetain(puVar32);
              SVar38.bridgeObject = puVar32;
              SVar38.str = pcVar33;
              Swift::String::hash((Hasher)auStack_b0,SVar38);
              FUN_10033b964(pcVar33,puVar32,pcVar35,pvVar30,1);
            }
            else {
              Swift::Hasher::_combine(2,HVar12);
              FUN_10034dfbc(auStack_b0,pcVar33,puVar32,pcVar35,pvVar30);
            }
            _swift_unknownObjectRelease(puVar28);
            FUN_10033b964(pcVar33,puVar32,pcVar35,pvVar30,cVar34);
            if ((uVar7 & 0x100) == 0) {
              if (uVar19 == 0) goto LAB_1003d9c84;
            }
            else if (uVar19 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_1003d9c84;
            puVar22 = puVar22 + 9;
            uVar19 = uVar19 + 1;
          } while( true );
        }
        FUN_10033c8e8(&local_100,FUN_10033b85c);
        FUN_10033c8e8(&local_100,FUN_10033b85c);
LAB_1003d9c84:
        lVar27 = lVar27 + 1;
        in_stack_fffffffffffffe10 =
             CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe10 >> 0x10),uVar8),cVar6) &
             0xffffffffffff01ff;
        FUN_10033b8f4(puVar1,uVar2,uVar3,uVar4,pcVar5,_Var15.unknown,pcVar16,pvVar17,
                      in_stack_fffffffffffffe10);
        pcVar9 = FUN_10033b8f4;
        FUN_10033c8e8(&local_100);
      } while (lVar27 != lVar21);
      HVar12.unknown = puVar26;
      _swift_bridgeObjectRelease();
    }
    uVar14 = Swift::Hasher::_finalize(HVar12);
    uVar25 = -1L << ((ulong)(byte)p_Var11[0x20] & 0x3f);
    uVar14 = uVar14 & (uVar25 ^ 0xffffffffffffffff);
    uVar23 = uVar14 >> 6;
    uVar19 = -1L << (uVar14 & 0x3f) & (*(ulong *)(p_Var11 + uVar23 * 8 + 0x40) ^ 0xffffffffffffffff)
    ;
    if (uVar19 == 0) {
      bVar10 = false;
      uVar19 = 0x3f - uVar25 >> 6;
      do {
        uVar14 = uVar23 + 1;
        if ((uVar14 == uVar19) && (bVar10)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1003da064);
          (*pcVar9)();
        }
        uVar23 = 0;
        if (uVar14 != uVar19) {
          uVar23 = uVar14;
        }
        bVar10 = (bool)(uVar14 == uVar19 | bVar10);
      } while (*(ulong *)(p_Var11 + uVar23 * 8 + 0x40) == 0xffffffffffffffff);
      uVar19 = ~*(ulong *)(p_Var11 + uVar23 * 8 + 0x40);
      uVar19 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) + uVar23 * 0x40;
    }
    else {
      uVar19 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | uVar14 & 0x7fffffffffffffc0;
    }
    uVar23 = uVar19 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var11 + uVar23 + 0x40) =
         1L << (uVar19 & 0x3f) | *(ulong *)(p_Var11 + uVar23 + 0x40);
    *(undefined **)(*(long *)(p_Var11 + 0x30) + uVar19 * 8) = puVar26;
    *(undefined8 *)(*(long *)(p_Var11 + 0x38) + uVar19 * 8) = uVar20;
    *(long *)(p_Var11 + 0x10) = *(long *)(p_Var11 + 0x10) + 1;
  } while( true );
}

