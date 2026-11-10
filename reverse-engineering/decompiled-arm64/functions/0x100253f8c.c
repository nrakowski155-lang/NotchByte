// rea decompile_all
// name: FUN_100253f8c
// address: 0x100253f8c
// body: available
// range: 0x100253f8c-0x10025437b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100253f8c(long param_1,long param_2)

{
  long *plVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  char cVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  bool bVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  double dVar21;
  double dVar22;
  
  if (param_1 == param_2) {
    return 1;
  }
  if (*(long *)(param_1 + 0x10) != *(long *)(param_2 + 0x10)) {
    return 0;
  }
  puVar18 = (ulong *)(param_1 + 0x40);
  uVar11 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar20 = 0xffffffffffffffff;
  if ((long)uVar11 < 0x40) {
    uVar20 = ~(-1L << (uVar11 & 0x3f));
  }
  uVar20 = uVar20 & *puVar18;
  uVar11 = uVar11 + 0x3f >> 6;
  _swift_bridgeObjectRetain_n(param_1,2);
  _swift_bridgeObjectRetain(param_2);
  lVar9 = 0;
LAB_10025402c:
  if (uVar20 == 0) {
    lVar14 = lVar9 + 1;
    if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10025437c);
      (*pcVar7)();
    }
    if ((long)uVar11 <= lVar14) {
LAB_100254358:
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(param_1);
      _swift_bridgeObjectRelease(param_1);
      return 1;
    }
    uVar20 = puVar18[lVar14];
    if (uVar20 == 0) {
      lVar14 = lVar9 + 2;
      if ((long)uVar11 <= lVar14) goto LAB_100254358;
      uVar20 = puVar18[lVar14];
      if (uVar20 == 0) {
        lVar14 = lVar9 + 3;
        if ((long)uVar11 <= lVar14) goto LAB_100254358;
        uVar20 = puVar18[lVar14];
        if (uVar20 == 0) {
          lVar14 = lVar9 + 4;
          if ((long)uVar11 <= lVar14) goto LAB_100254358;
          uVar20 = puVar18[lVar14];
          if (uVar20 == 0) {
            lVar14 = lVar9 + 5;
            if ((long)uVar11 <= lVar14) goto LAB_100254358;
            uVar20 = puVar18[lVar14];
            if (uVar20 == 0) {
              lVar14 = lVar9 + 6;
              if ((long)uVar11 <= lVar14) goto LAB_100254358;
              uVar20 = puVar18[lVar14];
              if (uVar20 == 0) {
                lVar9 = lVar9 + 0xf;
                do {
                  lVar14 = lVar9;
                  if ((long)uVar11 <= lVar14 + -8) goto LAB_100254358;
                  uVar20 = *(ulong *)(param_1 + lVar14 * 8);
                  lVar9 = lVar14 + 1;
                } while (uVar20 == 0);
                lVar14 = lVar14 + -8;
              }
            }
          }
        }
      }
    }
    uVar12 = (uVar20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar20 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar20 = uVar20 - 1 & uVar20;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | lVar14 << 6;
  }
  else {
    uVar12 = (uVar20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar20 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar20 = uVar20 - 1 & uVar20;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) | lVar9 << 6;
    lVar14 = lVar9;
  }
  plVar1 = (long *)(*(long *)(param_1 + 0x30) + uVar12 * 0x10);
  lVar9 = *plVar1;
  uVar16 = plVar1[1];
  uVar19 = *(ulong *)(*(long *)(param_1 + 0x38) + uVar12 * 8);
  uVar13 = uVar19 & 0x1fffffffffffffff;
  _swift_retain(uVar13);
  _swift_bridgeObjectRetain(uVar16);
  uVar12 = uVar16;
  FUN_10000e920();
  _swift_bridgeObjectRelease(uVar16);
  if ((uVar12 & 1) == 0) {
    _swift_release(uVar13);
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease_n(param_1,2);
    return 0;
  }
  uVar12 = *(ulong *)(*(long *)(param_2 + 0x38) + lVar9 * 8);
  uVar6 = (uint)(uVar12 >> 0x20);
  uVar10 = uVar6 >> 0x1d;
  lVar9 = lVar14;
  if (uVar6 >> 0x1d < 3) {
    if (uVar10 == 0) {
      if (uVar19 >> 0x3d != 0) goto LAB_100254300;
      cVar4 = *(char *)(uVar12 + 0x10);
      cVar5 = *(char *)(uVar19 + 0x10);
      _swift_release(uVar13);
      if (cVar4 != cVar5) {
LAB_100254314:
        _swift_bridgeObjectRelease(param_2);
        param_2 = param_1;
LAB_100254320:
        _swift_bridgeObjectRelease(param_2);
        _swift_bridgeObjectRelease(param_1);
        return 0;
      }
      goto LAB_10025402c;
    }
    if (uVar10 == 1) {
      if (uVar19 >> 0x3d != 1) goto LAB_100254300;
      lVar14 = *(long *)((uVar12 & 0x1fffffffffffffff) + 0x10);
      lVar15 = *(long *)(uVar13 + 0x10);
      _swift_release(uVar13);
      if (lVar14 != lVar15) goto LAB_100254314;
      goto LAB_10025402c;
    }
    if (uVar19 >> 0x3d == 2) {
      dVar21 = *(double *)((uVar12 & 0x1fffffffffffffff) + 0x10);
      dVar22 = *(double *)(uVar13 + 0x10);
      _swift_release(uVar13);
      if (dVar21 != dVar22) goto LAB_100254314;
      goto LAB_10025402c;
    }
  }
  else if (uVar10 < 5) {
    if (uVar10 == 3) {
      if (uVar19 >> 0x3d == 3) {
        _Var2.unknown = *(undefined **)((uVar12 & 0x1fffffffffffffff) + 0x10);
        _Var3.unknown = *(undefined **)((uVar12 & 0x1fffffffffffffff) + 0x18);
        if (_Var2.unknown == *(undefined **)(uVar13 + 0x10) &&
            _Var3.unknown == *(undefined **)(uVar13 + 0x18)) {
          _swift_release(uVar13);
        }
        else {
          bVar8 = Swift::_stringCompareWithSmolCheck
                            (_Var2,_Var3,
                             (_StringComparisonResult)(__int8)*(undefined **)(uVar13 + 0x10));
          _swift_release(uVar13);
          if (!bVar8) goto LAB_100254314;
        }
        goto LAB_10025402c;
      }
    }
    else if (uVar19 >> 0x3d == 4) {
      uVar16 = *(ulong *)((uVar12 & 0x1fffffffffffffff) + 0x10);
      uVar17 = *(undefined8 *)(uVar13 + 0x10);
      _swift_retain(uVar12 & 0x1fffffffffffffff);
      FUN_1002352d4(uVar16,uVar17);
LAB_1002542b0:
      _swift_release(uVar13);
      _swift_release(uVar12 & 0x1fffffffffffffff);
      if ((uVar16 & 1) == 0) goto LAB_100254314;
      goto LAB_10025402c;
    }
  }
  else if (uVar10 == 5) {
    if (uVar19 >> 0x3d == 5) {
      uVar16 = *(ulong *)((uVar12 & 0x1fffffffffffffff) + 0x10);
      uVar17 = *(undefined8 *)(uVar13 + 0x10);
      _swift_retain(uVar12 & 0x1fffffffffffffff);
      FUN_100253f8c(uVar16,uVar17);
      goto LAB_1002542b0;
    }
  }
  else if (uVar19 == 0xc000000000000000) goto LAB_10025402c;
LAB_100254300:
  _swift_bridgeObjectRelease(param_1);
  _swift_release(uVar13);
  goto LAB_100254320;
}

