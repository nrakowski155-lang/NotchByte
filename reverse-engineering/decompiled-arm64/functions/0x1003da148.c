// rea decompile_all
// name: FUN_1003da148
// address: 0x1003da148
// body: available
// range: 0x1003da148-0x1003da753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003da148(undefined8 *param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char cVar6;
  ushort uVar7;
  undefined1 uVar8;
  __uint64 _Var9;
  Hasher HVar10;
  code *pcVar11;
  _StringGuts _Var12;
  char *pcVar13;
  void *pvVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  __uint64 _Var22;
  Hasher HVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 uVar26;
  ulong uVar27;
  long lVar28;
  undefined *puVar29;
  char *pcVar30;
  char cVar31;
  void *pvVar32;
  undefined8 uVar33;
  undefined *puVar34;
  char *pcVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  ulong in_stack_fffffffffffffe10;
  undefined *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined *puStack_e8;
  char *local_e0;
  void *pvStack_d8;
  undefined2 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  puVar20 = (ulong *)(param_2 + 0x40);
  uVar21 = 1L << ((ulong)(byte)param_2[0x20] & 0x3f);
  uVar27 = 0xffffffffffffffff;
  if ((long)uVar21 < 0x40) {
    uVar27 = ~(-1L << (uVar21 & 0x3f));
  }
  uVar27 = uVar27 & *puVar20;
  uVar21 = uVar21 + 0x3f >> 6;
  HVar10.unknown = param_2;
  _swift_bridgeObjectRetain(param_2);
  _Var22 = 0;
  lVar15 = 0;
  do {
    lVar17 = lVar15;
    if (uVar27 == 0) {
      lVar17 = lVar15 + 1;
      if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x1003da678);
        (*pcVar11)();
      }
      if ((long)uVar21 <= lVar17) goto LAB_1003da640;
      uVar27 = puVar20[lVar17];
      if (uVar27 == 0) {
        lVar17 = lVar15 + 2;
        if ((long)uVar21 <= lVar17) goto LAB_1003da640;
        uVar27 = puVar20[lVar17];
        if (uVar27 == 0) {
          lVar17 = lVar15 + 3;
          if ((long)uVar21 <= lVar17) goto LAB_1003da640;
          uVar27 = puVar20[lVar17];
          if (uVar27 == 0) {
            lVar17 = lVar15 + 4;
            if ((long)uVar21 <= lVar17) goto LAB_1003da640;
            uVar27 = puVar20[lVar17];
            if (uVar27 == 0) {
              lVar17 = lVar15 + 5;
              if ((long)uVar21 <= lVar17) {
LAB_1003da640:
                _swift_release(param_2);
                Swift::Hasher::_combine(_Var22,HVar10);
                return;
              }
              uVar27 = puVar20[lVar17];
              if (uVar27 == 0) {
                lVar15 = lVar15 + 0xe;
                do {
                  lVar17 = lVar15;
                  if ((long)uVar21 <= lVar17 + -8) goto LAB_1003da640;
                  uVar27 = *(ulong *)(param_2 + lVar17 * 8);
                  lVar15 = lVar17 + 1;
                } while (uVar27 == 0);
                lVar17 = lVar17 + -8;
              }
            }
          }
        }
      }
    }
    lVar15 = lVar17;
    uVar16 = (uVar27 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar27 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    uVar16 = lVar15 << 9 | LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) << 3;
    lVar28 = *(long *)(*(long *)(param_2 + 0x30) + uVar16);
    HVar23.unknown = *(undefined **)(*(long *)(param_2 + 0x38) + uVar16);
    uStack_98 = param_1[5];
    local_a0 = param_1[4];
    uStack_88 = param_1[7];
    uStack_90 = param_1[6];
    local_80 = param_1[8];
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    uStack_a8 = param_1[3];
    uStack_b0 = param_1[2];
    Swift::Hasher::_combine(*(__uint64 *)(lVar28 + 0x10),HVar10);
    lVar17 = *(long *)(lVar28 + 0x10);
    if (lVar17 == 0) {
      _swift_bridgeObjectRetain(HVar23.unknown);
    }
    else {
      pcVar11 = (code *)0x2;
      _swift_bridgeObjectRetain_n(lVar28);
      _swift_bridgeObjectRetain(HVar23.unknown);
      lVar25 = 0;
      do {
        puVar18 = (undefined8 *)(lVar28 + 0x20 + lVar25 * 0x48);
        uStack_f8 = puVar18[3];
        local_100 = puVar18[2];
        puStack_e8 = (undefined *)puVar18[5];
        local_f0 = (char *)puVar18[4];
        pvStack_d8 = (void *)puVar18[7];
        local_e0 = (char *)puVar18[6];
        local_d0 = *(ushort *)(puVar18 + 8);
        uStack_108 = puVar18[1];
        local_110 = (undefined *)*puVar18;
        if ((local_d0 >> 8 & 1) == 0) {
          _Var9 = 1;
        }
        else {
          _Var9 = *(__uint64 *)(local_110 + 0x10);
        }
        Swift::Hasher::_combine(_Var9,(Hasher)pcVar11);
        uVar7 = local_d0;
        pvVar14 = pvStack_d8;
        pcVar13 = local_e0;
        _Var12.unknown = puStack_e8;
        pcVar5 = local_f0;
        uVar4 = uStack_f8;
        uVar3 = local_100;
        uVar2 = uStack_108;
        puVar1 = local_110;
        cVar6 = (char)local_d0;
        uVar8 = local_d0._1_1_;
        if (((local_d0 & 0x100) == 0) || (*(long *)(local_110 + 0x10) != 0)) {
          FUN_10033c8e8(&local_110,FUN_10033b85c);
          FUN_10033c8e8(&local_110,FUN_10033b85c);
          uVar16 = 0;
          puVar18 = (undefined8 *)(puVar1 + 0x30);
          do {
            if ((uVar7 & 0x100) == 0) {
              if (uVar16 != 0) {
                _swift_unknownObjectRetain(puVar1);
                FUN_10033b8cc(pcVar5);
                Swift::_StringGuts::grow(0x16,_Var12);
                _swift_bridgeObjectRelease(0xe000000000000000);
                SVar36 = Swift::CustomStringConvertible::get_description();
                SVar40.bridgeObject = pvVar14;
                SVar40.str = pcVar13;
                Swift::String::append(SVar36,SVar40);
                _swift_bridgeObjectRelease(SVar36.bridgeObject);
                SVar36.bridgeObject = (void *)0xee0073646e756f62;
                SVar36.str = (char *)0x20666f2074756f20;
                SVar41.bridgeObject = pvVar14;
                SVar41.str = pcVar13;
                Swift::String::append(SVar36,SVar41);
                SVar39.bridgeObject = (void *)0x2;
                SVar39.str = (char *)0xb;
                Swift::_assertionFailure
                          ((StaticString)0x1005a93e0,SVar39,(StaticString)0x207865646e69,
                           0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(1,0x1003da754);
                (*pcVar11)();
              }
              _swift_unknownObjectRetain(puVar1);
              FUN_10033b8cc(pcVar5,_Var12.unknown,pcVar13,pvVar14,cVar6);
              uVar19 = 1;
              uVar24 = uVar2;
              uVar26 = uVar4;
              puVar29 = _Var12.unknown;
              pcVar30 = pcVar13;
              pvVar32 = pvVar14;
              uVar33 = uVar3;
              puVar34 = puVar1;
              pcVar35 = pcVar5;
              cVar31 = cVar6;
            }
            else {
              if (*(ulong *)(puVar1 + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(1,0x1003da640);
                (*pcVar11)();
              }
              puVar34 = (undefined *)puVar18[-2];
              uVar24 = puVar18[-1];
              uVar33 = *puVar18;
              uVar26 = puVar18[1];
              pcVar35 = (char *)puVar18[2];
              puVar29 = (undefined *)puVar18[3];
              pcVar30 = (char *)puVar18[4];
              pvVar32 = (void *)puVar18[5];
              cVar31 = *(char *)(puVar18 + 6);
              _swift_unknownObjectRetain(puVar34);
              FUN_10033b8cc(pcVar35,puVar29,pcVar30,pvVar32,cVar31);
              uVar19 = *(ulong *)(puVar1 + 0x10);
            }
            if (uVar19 <= uVar16) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x1003da63c);
              (*pcVar11)();
            }
            HVar10.unknown = puVar34;
            FUN_10034dfbc(&local_c0,puVar34,uVar24,uVar33,uVar26);
            if (cVar31 == '\0') {
              Swift::Hasher::_combine(0,HVar10);
              _swift_bridgeObjectRetain(puVar29);
              SVar38.bridgeObject = puVar29;
              SVar38.str = pcVar35;
              Swift::String::hash((Hasher)&local_c0,SVar38);
              FUN_10033b964(pcVar35,puVar29,pcVar30,pvVar32,0);
            }
            else if (cVar31 == '\x01') {
              Swift::Hasher::_combine(1,HVar10);
              _swift_bridgeObjectRetain(puVar29);
              SVar37.bridgeObject = puVar29;
              SVar37.str = pcVar35;
              Swift::String::hash((Hasher)&local_c0,SVar37);
              FUN_10033b964(pcVar35,puVar29,pcVar30,pvVar32,1);
            }
            else {
              Swift::Hasher::_combine(2,HVar10);
              FUN_10034dfbc(&local_c0,pcVar35,puVar29,pcVar30,pvVar32);
            }
            _swift_unknownObjectRelease(puVar34);
            FUN_10033b964(pcVar35,puVar29,pcVar30,pvVar32,cVar31);
            if ((uVar7 & 0x100) == 0) {
              if (uVar16 == 0) goto LAB_1003da374;
            }
            else if (uVar16 + 1 == *(long *)(puVar1 + 0x10)) goto LAB_1003da374;
            puVar18 = puVar18 + 9;
            uVar16 = uVar16 + 1;
          } while( true );
        }
        FUN_10033c8e8(&local_110,FUN_10033b85c);
        FUN_10033c8e8(&local_110,FUN_10033b85c);
LAB_1003da374:
        lVar25 = lVar25 + 1;
        in_stack_fffffffffffffe10 =
             CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe10 >> 0x10),uVar8),cVar6) &
             0xffffffffffff01ff;
        FUN_10033b8f4(puVar1,uVar2,uVar3,uVar4,pcVar5,_Var12.unknown,pcVar13,pvVar14,
                      in_stack_fffffffffffffe10);
        pcVar11 = FUN_10033b8f4;
        FUN_10033c8e8(&local_110);
      } while (lVar25 != lVar17);
      _swift_bridgeObjectRelease_n(lVar28,2);
    }
    uVar27 = uVar27 - 1 & uVar27;
    HVar10.unknown = HVar23.unknown;
    FUN_10033f6ac(&local_c0);
    _swift_bridgeObjectRelease();
    uVar16 = Swift::Hasher::_finalize(HVar23);
    _Var22 = uVar16 ^ _Var22;
  } while( true );
}

