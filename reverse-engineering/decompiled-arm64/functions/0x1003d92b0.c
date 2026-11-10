// rea decompile_all
// name: FUN_1003d92b0
// address: 0x1003d92b0
// body: available
// range: 0x1003d92b0-0x1003d99fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d92b0(code *param_1,bool param_2)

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
  undefined8 *puVar21;
  ulong uVar22;
  __RawDictionaryStorage *p_Var23;
  ulong uVar24;
  long lVar25;
  undefined *puVar26;
  undefined *puVar27;
  long *unaff_x20;
  undefined8 uVar28;
  __RawDictionaryStorage *original;
  undefined *puVar29;
  char *pcVar30;
  void *pvVar31;
  char *pcVar32;
  undefined *puVar33;
  undefined8 uVar34;
  char cVar35;
  undefined *puVar36;
  undefined8 uVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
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
LAB_1003d98e4:
    _swift_release(original);
    *unaff_x20 = (long)p_Var11;
    return;
  }
  uVar18 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var23 = original + 0x40;
  local_190 = 0xffffffffffffffff;
  if ((long)uVar18 < 0x40) {
    local_190 = ~(-1L << (uVar18 & 0x3f));
  }
  local_190 = local_190 & *(ulong *)p_Var23;
  uVar18 = uVar18 + 0x3f >> 6;
  _swift_retain(original);
  local_1a0 = 0;
  do {
    if (local_190 == 0) {
      lVar25 = local_1a0 + 1;
      if (SCARRY8(local_1a0,1)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d991c);
        (*pcVar9)();
      }
      if ((long)uVar18 <= lVar25) {
LAB_1003d9894:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar18 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar18 < 0x40) {
            *(long *)p_Var23 = -1L << (uVar18 & 0x3f);
          }
          else {
            _bzero(p_Var23,uVar18 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_1003d98e4;
      }
      local_190 = *(ulong *)(p_Var23 + lVar25 * 8);
      if (local_190 == 0) {
        lVar25 = local_1a0 + 2;
        if ((long)uVar18 <= lVar25) goto LAB_1003d9894;
        local_190 = *(ulong *)(p_Var23 + lVar25 * 8);
        if (local_190 == 0) {
          lVar25 = local_1a0 + 3;
          if ((long)uVar18 <= lVar25) goto LAB_1003d9894;
          local_190 = *(ulong *)(p_Var23 + lVar25 * 8);
          if (local_190 == 0) {
            lVar25 = local_1a0 + 4;
            if ((long)uVar18 <= lVar25) goto LAB_1003d9894;
            local_190 = *(ulong *)(p_Var23 + lVar25 * 8);
            while (local_190 == 0) {
              bVar10 = SCARRY8(lVar25,1);
              lVar25 = lVar25 + 1;
              if (bVar10) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d9920);
                (*pcVar9)();
              }
              if ((long)uVar18 <= lVar25) goto LAB_1003d9894;
              local_190 = *(ulong *)(p_Var23 + lVar25 * 8);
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
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | lVar25 << 6;
      local_1a0 = lVar25;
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
    puVar29 = *(undefined **)(puVar26 + 0x10);
    HVar12.unknown = puVar29;
    Swift::Hasher::_combine((__uint64)puVar29,(Hasher)pcVar9);
    if (puVar29 != (undefined *)0x0) {
      _swift_bridgeObjectRetain(puVar26);
      puVar27 = (undefined *)0x0;
      do {
        puVar21 = (undefined8 *)(puVar26 + (long)puVar27 * 0x48 + 0x20);
        uStack_e8 = puVar21[3];
        local_f0 = puVar21[2];
        puStack_d8 = (undefined *)puVar21[5];
        local_e0 = (char *)puVar21[4];
        pvStack_c8 = (void *)puVar21[7];
        local_d0 = (char *)puVar21[6];
        local_c0 = *(ushort *)(puVar21 + 8);
        uStack_f8 = puVar21[1];
        local_100 = (undefined *)*puVar21;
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
          puVar21 = (undefined8 *)(puVar1 + 0x30);
          do {
            if ((uVar7 & 0x100) == 0) {
              if (uVar19 != 0) {
                _swift_unknownObjectRetain(puVar1);
                FUN_10033b8cc(pcVar5);
                Swift::_StringGuts::grow(0x16,_Var15);
                _swift_bridgeObjectRelease(0xe000000000000000);
                SVar38 = Swift::CustomStringConvertible::get_description();
                SVar42.bridgeObject = pvVar17;
                SVar42.str = pcVar16;
                Swift::String::append(SVar38,SVar42);
                _swift_bridgeObjectRelease(SVar38.bridgeObject);
                SVar38.bridgeObject = (void *)0xee0073646e756f62;
                SVar38.str = (char *)0x20666f2074756f20;
                SVar43.bridgeObject = pvVar17;
                SVar43.str = pcVar16;
                Swift::String::append(SVar38,SVar43);
                SVar41.bridgeObject = (void *)0x2;
                SVar41.str = (char *)0xb;
                Swift::_assertionFailure
                          ((StaticString)0x1005a93e0,SVar41,(StaticString)0x207865646e69,
                           0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d99fc);
                (*pcVar9)();
              }
              _swift_unknownObjectRetain(puVar1);
              FUN_10033b8cc(pcVar5,_Var15.unknown,pcVar16,pvVar17,cVar6);
              uVar22 = 1;
              uVar28 = uVar4;
              pcVar30 = pcVar16;
              pvVar31 = pvVar17;
              pcVar32 = pcVar5;
              puVar33 = puVar1;
              uVar34 = uVar3;
              puVar36 = _Var15.unknown;
              uVar37 = uVar2;
              cVar35 = cVar6;
            }
            else {
              if (*(ulong *)(puVar1 + 0x10) <= uVar19) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d9894);
                (*pcVar9)();
              }
              puVar33 = (undefined *)puVar21[-2];
              uVar37 = puVar21[-1];
              uVar34 = *puVar21;
              uVar28 = puVar21[1];
              pcVar32 = (char *)puVar21[2];
              puVar36 = (undefined *)puVar21[3];
              pcVar30 = (char *)puVar21[4];
              pvVar31 = (void *)puVar21[5];
              cVar35 = *(char *)(puVar21 + 6);
              _swift_unknownObjectRetain(puVar33);
              FUN_10033b8cc(pcVar32,puVar36,pcVar30,pvVar31,cVar35);
              uVar22 = *(ulong *)(puVar1 + 0x10);
            }
            if (uVar22 <= uVar19) {
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d9890);
              (*pcVar9)();
            }
            HVar12.unknown = puVar33;
            FUN_10034dfbc(auStack_b0,puVar33,uVar37,uVar34,uVar28);
            if (cVar35 == '\0') {
              Swift::Hasher::_combine(0,HVar12);
              _swift_bridgeObjectRetain(puVar36);
              SVar40.bridgeObject = puVar36;
              SVar40.str = pcVar32;
              Swift::String::hash((Hasher)auStack_b0,SVar40);
              FUN_10033b964(pcVar32,puVar36,pcVar30,pvVar31,0);
            }
            else if (cVar35 == '\x01') {
              Swift::Hasher::_combine(1,HVar12);
              _swift_bridgeObjectRetain(puVar36);
              SVar39.bridgeObject = puVar36;
              SVar39.str = pcVar32;
              Swift::String::hash((Hasher)auStack_b0,SVar39);
              FUN_10033b964(pcVar32,puVar36,pcVar30,pvVar31,1);
            }
            else {
              Swift::Hasher::_combine(2,HVar12);
              FUN_10034dfbc(auStack_b0,pcVar32,puVar36,pcVar30,pvVar31);
            }
            _swift_unknownObjectRelease(puVar33);
            FUN_10033b964(pcVar32,puVar36,pcVar30,pvVar31,cVar35);
            if ((uVar7 & 0x100) == 0) {
              if (uVar19 == 0) goto LAB_1003d9538;
            }
            else if (uVar19 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_1003d9538;
            puVar21 = puVar21 + 9;
            uVar19 = uVar19 + 1;
          } while( true );
        }
        FUN_10033c8e8(&local_100,FUN_10033b85c);
        FUN_10033c8e8(&local_100,FUN_10033b85c);
LAB_1003d9538:
        puVar27 = puVar27 + 1;
        in_stack_fffffffffffffe10 =
             CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe10 >> 0x10),uVar8),cVar6) &
             0xffffffffffff01ff;
        FUN_10033b8f4(puVar1,uVar2,uVar3,uVar4,pcVar5,_Var15.unknown,pcVar16,pvVar17,
                      in_stack_fffffffffffffe10);
        pcVar9 = FUN_10033b8f4;
        FUN_10033c8e8(&local_100);
      } while (puVar27 != puVar29);
      HVar12.unknown = puVar26;
      _swift_bridgeObjectRelease();
    }
    uVar14 = Swift::Hasher::_finalize(HVar12);
    uVar24 = -1L << ((ulong)(byte)p_Var11[0x20] & 0x3f);
    uVar14 = uVar14 & (uVar24 ^ 0xffffffffffffffff);
    uVar22 = uVar14 >> 6;
    uVar19 = -1L << (uVar14 & 0x3f) & (*(ulong *)(p_Var11 + uVar22 * 8 + 0x40) ^ 0xffffffffffffffff)
    ;
    if (uVar19 == 0) {
      bVar10 = false;
      uVar19 = 0x3f - uVar24 >> 6;
      do {
        uVar14 = uVar22 + 1;
        if ((uVar14 == uVar19) && (bVar10)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d9918);
          (*pcVar9)();
        }
        uVar22 = 0;
        if (uVar14 != uVar19) {
          uVar22 = uVar14;
        }
        bVar10 = (bool)(uVar14 == uVar19 | bVar10);
      } while (*(ulong *)(p_Var11 + uVar22 * 8 + 0x40) == 0xffffffffffffffff);
      uVar19 = ~*(ulong *)(p_Var11 + uVar22 * 8 + 0x40);
      uVar19 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) + uVar22 * 0x40;
    }
    else {
      uVar19 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20) | uVar14 & 0x7fffffffffffffc0;
    }
    uVar22 = uVar19 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var11 + uVar22 + 0x40) =
         1L << (uVar19 & 0x3f) | *(ulong *)(p_Var11 + uVar22 + 0x40);
    *(undefined **)(*(long *)(p_Var11 + 0x30) + uVar19 * 8) = puVar26;
    *(undefined8 *)(*(long *)(p_Var11 + 0x38) + uVar19 * 8) = uVar20;
    *(long *)(p_Var11 + 0x10) = *(long *)(p_Var11 + 0x10) + 1;
  } while( true );
}

