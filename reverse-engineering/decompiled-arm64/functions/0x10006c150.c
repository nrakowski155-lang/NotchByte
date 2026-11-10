// rea decompile_all
// name: FUN_10006c150
// address: 0x10006c150
// body: available
// range: 0x10006c150-0x10006c637 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006c150(long param_1,undefined8 param_2,long param_3,long param_4)

{
  String *pSVar1;
  undefined8 *puVar2;
  char *pcVar3;
  _StringGuts _Var4;
  undefined *puVar5;
  _StringGuts _Var6;
  String SVar7;
  code *pcVar8;
  bool bVar9;
  Hasher HVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long local_c0;
  long local_b8;
  undefined1 auStack_a8 [72];
  
  if (*(ulong *)(param_3 + 0x10) <= *(ulong *)(param_4 + 0x10)) {
    local_c0 = 0;
    local_b8 = 0;
    puVar11 = (ulong *)(param_3 + 0x38);
    uVar12 = 1L << ((ulong)*(byte *)(param_3 + 0x20) & 0x3f);
    uVar17 = 0xffffffffffffffff;
    if ((long)uVar12 < 0x40) {
      uVar17 = ~(-1L << (uVar12 & 0x3f));
    }
    uVar17 = uVar17 & *puVar11;
    uVar12 = uVar12 + 0x3f >> 6;
    do {
      if (uVar17 == 0) {
        lVar14 = local_b8 + 1;
        if (SCARRY8(local_b8,1)) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x10006c638);
          (*pcVar8)();
        }
        if ((long)uVar12 <= lVar14) goto LAB_10006c5f4;
        uVar17 = puVar11[lVar14];
        if (uVar17 == 0) {
          lVar14 = local_b8 + 2;
          if ((long)uVar12 <= lVar14) goto LAB_10006c5f4;
          uVar17 = puVar11[lVar14];
          if (uVar17 == 0) {
            lVar14 = local_b8 + 3;
            if ((long)uVar12 <= lVar14) goto LAB_10006c5f4;
            uVar17 = puVar11[lVar14];
            if (uVar17 == 0) {
              do {
                lVar14 = local_b8;
                if ((long)uVar12 <= lVar14 + 4) goto LAB_10006c5f4;
                uVar17 = *(ulong *)(param_3 + 0x58 + lVar14 * 8);
                local_b8 = lVar14 + 1;
              } while (uVar17 == 0);
              lVar14 = lVar14 + 4;
            }
          }
        }
        uVar13 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar17 = uVar17 - 1 & uVar17;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | lVar14 << 6;
        local_b8 = lVar14;
      }
      else {
        uVar13 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
        uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar17 = uVar17 - 1 & uVar17;
        uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | local_b8 << 6;
      }
      pSVar1 = (String *)(*(long *)(param_3 + 0x30) + uVar13 * 0x10);
      pcVar3 = pSVar1->str;
      puVar5 = pSVar1->bridgeObject;
      SVar7 = *pSVar1;
      Swift::Hasher::init(*(__int64 *)(param_4 + 0x28));
      _swift_bridgeObjectRetain(puVar5);
      HVar10.unknown = auStack_a8;
      Swift::String::hash(HVar10,SVar7);
      uVar15 = Swift::Hasher::_finalize(HVar10);
      uVar16 = -1L << ((ulong)*(byte *)(param_4 + 0x20) & 0x3f);
      uVar15 = uVar15 & (uVar16 ^ 0xffffffffffffffff);
      if ((*(ulong *)(param_4 + 0x38 + (uVar15 >> 3 & 0xffffffffffffff8)) >> (uVar15 & 0x3f) & 1) ==
          0) {
LAB_10006c418:
        _swift_bridgeObjectRelease(puVar5);
      }
      else {
        lVar14 = *(long *)(param_4 + 0x30);
        puVar2 = (undefined8 *)(lVar14 + uVar15 * 0x10);
        _Var4.unknown = (undefined *)*puVar2;
        _Var6.unknown = (undefined *)puVar2[1];
        if (_Var4.unknown != pcVar3 || _Var6.unknown != puVar5) {
          bVar9 = Swift::_stringCompareWithSmolCheck
                            (_Var4,_Var6,(_StringComparisonResult)(__int8)pcVar3);
          if (!bVar9) {
            do {
              uVar15 = uVar15 + 1 & ~uVar16;
              if ((*(ulong *)(param_4 + 0x38 + (uVar15 >> 3 & 0xffffffffffffff8)) >> (uVar15 & 0x3f)
                  & 1) == 0) goto LAB_10006c418;
              puVar2 = (undefined8 *)(lVar14 + uVar15 * 0x10);
              _Var4.unknown = (undefined *)*puVar2;
              _Var6.unknown = (undefined *)puVar2[1];
            } while ((_Var4.unknown != pcVar3 || _Var6.unknown != puVar5) &&
                    (bVar9 = Swift::_stringCompareWithSmolCheck
                                       (_Var4,_Var6,(_StringComparisonResult)(__int8)pcVar3), !bVar9
                    ));
          }
        }
        _swift_bridgeObjectRelease(puVar5);
        uVar15 = uVar13 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)(param_1 + uVar15) = *(ulong *)(param_1 + uVar15) | 1L << (uVar13 & 0x3f);
        bVar9 = SCARRY8(local_c0,1);
        local_c0 = local_c0 + 1;
        if (bVar9) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x10006c5f4);
          (*pcVar8)();
        }
      }
    } while( true );
  }
  puVar11 = (ulong *)(param_4 + 0x38);
  uVar12 = 1L << ((ulong)*(byte *)(param_4 + 0x20) & 0x3f);
  uVar17 = 0xffffffffffffffff;
  if ((long)uVar12 < 0x40) {
    uVar17 = ~(-1L << (uVar12 & 0x3f));
  }
  uVar17 = uVar17 & *puVar11;
  uVar12 = uVar12 + 0x3f >> 6;
  local_c0 = 0;
  lVar14 = 0;
  do {
    if (uVar17 == 0) {
      lVar18 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x10006c634);
        (*pcVar8)();
      }
      if ((long)uVar12 <= lVar18) goto LAB_10006c5f4;
      uVar17 = puVar11[lVar18];
      if (uVar17 == 0) {
        lVar18 = lVar14 + 2;
        if ((long)uVar12 <= lVar18) goto LAB_10006c5f4;
        uVar17 = puVar11[lVar18];
        if (uVar17 == 0) {
          lVar18 = lVar14 + 3;
          if ((long)uVar12 <= lVar18) goto LAB_10006c5f4;
          uVar17 = puVar11[lVar18];
          if (uVar17 == 0) {
            lVar18 = lVar14 + 4;
            if ((long)uVar12 <= lVar18) {
LAB_10006c5f4:
              _swift_retain(param_3);
              FUN_1001b7898(param_1,param_2,local_c0,param_3);
              return;
            }
            uVar17 = puVar11[lVar18];
            if (uVar17 == 0) {
              do {
                lVar18 = lVar14;
                if ((long)uVar12 <= lVar18 + 5) goto LAB_10006c5f4;
                uVar17 = *(ulong *)(param_4 + 0x60 + lVar18 * 8);
                lVar14 = lVar18 + 1;
              } while (uVar17 == 0);
              lVar18 = lVar18 + 5;
            }
          }
        }
      }
      uVar13 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar17 = uVar17 - 1 & uVar17;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | lVar18 << 6;
    }
    else {
      uVar13 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
      uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
      uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
      uVar17 = uVar17 - 1 & uVar17;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | lVar14 << 6;
      lVar18 = lVar14;
    }
    pSVar1 = (String *)(*(long *)(param_4 + 0x30) + uVar13 * 0x10);
    pcVar3 = pSVar1->str;
    puVar5 = pSVar1->bridgeObject;
    SVar7 = *pSVar1;
    Swift::Hasher::init(*(__int64 *)(param_3 + 0x28));
    _swift_bridgeObjectRetain(puVar5);
    HVar10.unknown = auStack_a8;
    Swift::String::hash(HVar10,SVar7);
    uVar13 = Swift::Hasher::_finalize(HVar10);
    uVar15 = -1L << ((ulong)*(byte *)(param_3 + 0x20) & 0x3f);
    uVar13 = uVar13 & (uVar15 ^ 0xffffffffffffffff);
    lVar14 = lVar18;
    if ((*(ulong *)(param_3 + 0x38 + (uVar13 >> 3 & 0xffffffffffffff8)) >> (uVar13 & 0x3f) & 1) == 0
       ) {
LAB_10006c1d8:
      _swift_bridgeObjectRelease(puVar5);
    }
    else {
      lVar18 = *(long *)(param_3 + 0x30);
      puVar2 = (undefined8 *)(lVar18 + uVar13 * 0x10);
      _Var4.unknown = (undefined *)*puVar2;
      _Var6.unknown = (undefined *)puVar2[1];
      if (_Var4.unknown != pcVar3 || _Var6.unknown != puVar5) {
        bVar9 = Swift::_stringCompareWithSmolCheck
                          (_Var4,_Var6,(_StringComparisonResult)(__int8)pcVar3);
        if (!bVar9) {
          do {
            uVar13 = uVar13 + 1 & ~uVar15;
            if ((*(ulong *)(param_3 + 0x38 + (uVar13 >> 3 & 0xffffffffffffff8)) >> (uVar13 & 0x3f) &
                1) == 0) goto LAB_10006c1d8;
            puVar2 = (undefined8 *)(lVar18 + uVar13 * 0x10);
            _Var4.unknown = (undefined *)*puVar2;
            _Var6.unknown = (undefined *)puVar2[1];
          } while ((_Var4.unknown != pcVar3 || _Var6.unknown != puVar5) &&
                  (bVar9 = Swift::_stringCompareWithSmolCheck
                                     (_Var4,_Var6,(_StringComparisonResult)(__int8)pcVar3), !bVar9))
          ;
        }
      }
      _swift_bridgeObjectRelease(puVar5);
      uVar15 = uVar13 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(param_1 + uVar15) = 1L << (uVar13 & 0x3f) | *(ulong *)(param_1 + uVar15);
      bVar9 = SCARRY8(local_c0,1);
      local_c0 = local_c0 + 1;
      if (bVar9) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x10006c3cc);
        (*pcVar8)();
      }
    }
  } while( true );
}

