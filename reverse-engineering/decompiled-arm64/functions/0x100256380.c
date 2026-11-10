// rea decompile_all
// name: FUN_100256380
// address: 0x100256380
// body: available
// range: 0x100256380-0x10025673f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100256380(long param_1,long param_2,code *param_3)

{
  undefined8 *puVar1;
  String *pSVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  undefined8 uVar6;
  code *pcVar7;
  bool bVar8;
  Hasher into;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long unaff_x21;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 local_b8;
  byte local_b0;
  ulong local_70;
  long local_68;
  
  puVar12 = (ulong *)(param_2 + 0x40);
  uVar14 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  uVar17 = 0xffffffffffffffff;
  if ((long)-uVar14 < 0x40) {
    uVar17 = ~(-1L << (-uVar14 & 0x3f));
  }
  uVar17 = uVar17 & *puVar12;
  uVar10 = 0x3f - uVar14 >> 6;
  local_68 = param_1;
  _swift_bridgeObjectRetain(param_2);
  lVar18 = 0;
  do {
    uVar16 = uVar17;
    lVar19 = lVar18;
    if (uVar17 == 0) {
      lVar19 = lVar18 + 1;
      if (SCARRY8(lVar18,1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10025673c);
        (*pcVar7)();
      }
      if ((long)uVar10 <= lVar19) {
LAB_1002566ec:
        uVar17 = 0;
        goto LAB_100256704;
      }
      uVar16 = puVar12[lVar19];
      if (puVar12[lVar19] == 0) {
        lVar19 = lVar18 + 2;
        if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
        uVar16 = puVar12[lVar19];
        if (puVar12[lVar19] == 0) {
          lVar19 = lVar18 + 3;
          if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
          uVar16 = puVar12[lVar19];
          if (puVar12[lVar19] == 0) {
            lVar19 = lVar18 + 4;
            if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
            uVar16 = puVar12[lVar19];
            if (puVar12[lVar19] == 0) {
              lVar19 = lVar18 + 5;
              if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
              uVar16 = puVar12[lVar19];
              if (puVar12[lVar19] == 0) {
                lVar19 = lVar18 + 6;
                if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
                uVar16 = puVar12[lVar19];
                if (puVar12[lVar19] == 0) {
                  lVar19 = lVar18 + 7;
                  if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
                  uVar16 = puVar12[lVar19];
                  if (puVar12[lVar19] == 0) {
                    lVar19 = lVar18 + 8;
                    if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
                    uVar16 = puVar12[lVar19];
                    while (uVar16 == 0) {
                      bVar8 = SCARRY8(lVar19,1);
                      lVar19 = lVar19 + 1;
                      if (bVar8) {
                    /* WARNING: Does not return */
                        pcVar7 = (code *)SoftwareBreakpoint(1,0x100256740);
                        (*pcVar7)();
                      }
                      if ((long)uVar10 <= lVar19) goto LAB_1002566ec;
                      uVar16 = puVar12[lVar19];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | lVar19 << 6;
    pSVar2 = (String *)(*(long *)(param_2 + 0x30) + uVar11 * 0x10);
    pcVar3 = pSVar2->str;
    pvVar4 = pSVar2->bridgeObject;
    SVar5 = *pSVar2;
    uVar11 = *(ulong *)(*(long *)(param_2 + 0x38) + uVar11 * 8);
    local_70 = uVar11;
    _swift_retain(uVar11 & 0x1fffffffffffffff);
    _swift_bridgeObjectRetain(pvVar4);
    (*param_3)(&local_b8,&local_70);
    uVar6 = local_b8;
    if (unaff_x21 != 0) {
      _swift_release(uVar11 & 0x1fffffffffffffff);
      _swift_bridgeObjectRelease(pvVar4);
      _swift_release(param_1);
LAB_100256704:
      FUN_10005d544(param_2,puVar12,~uVar14,lVar18,uVar17);
      return param_1;
    }
    uVar17 = uVar16 - 1 & uVar16;
    if ((local_b0 & 1) == 0) {
      uVar16 = *(ulong *)(param_1 + 0x10);
      if (uVar16 < *(ulong *)(param_1 + 0x18)) {
        _swift_bridgeObjectRetain(pvVar4);
      }
      else {
        _swift_bridgeObjectRetain(pvVar4);
        FUN_100259e1c(uVar16 + 1,1);
        param_1 = local_68;
      }
      Swift::Hasher::init(*(__int64 *)(param_1 + 0x28));
      into.unknown = (undefined *)&local_b8;
      Swift::String::hash(into,SVar5);
      uVar9 = Swift::Hasher::_finalize(into);
      lVar18 = param_1 + 0x40;
      uVar15 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
      uVar9 = uVar9 & (uVar15 ^ 0xffffffffffffffff);
      uVar13 = uVar9 >> 6;
      uVar16 = -1L << (uVar9 & 0x3f) & (*(ulong *)(lVar18 + uVar13 * 8) ^ 0xffffffffffffffff);
      if (uVar16 == 0) {
        bVar8 = false;
        uVar16 = 0x3f - uVar15 >> 6;
        do {
          uVar9 = uVar13 + 1;
          if ((uVar9 == uVar16) && (bVar8)) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100256738);
            (*pcVar7)();
          }
          uVar13 = 0;
          if (uVar9 != uVar16) {
            uVar13 = uVar9;
          }
          bVar8 = (bool)(uVar9 == uVar16 | bVar8);
          uVar9 = *(ulong *)(lVar18 + uVar13 * 8);
        } while (uVar9 == 0xffffffffffffffff);
        uVar9 = ~uVar9;
        uVar16 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
        uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
        uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) + uVar13 * 0x40;
      }
      else {
        uVar16 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
        uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
        uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | uVar9 & 0x7fffffffffffffc0;
      }
      uVar13 = uVar16 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(lVar18 + uVar13) = 1L << (uVar16 & 0x3f) | *(ulong *)(lVar18 + uVar13);
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar16 * 0x10);
      *puVar1 = pcVar3;
      puVar1[1] = pvVar4;
      *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar16 * 8) = uVar6;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    }
    _swift_release(uVar11 & 0x1fffffffffffffff);
    _swift_bridgeObjectRelease(pvVar4);
    lVar18 = lVar19;
  } while( true );
}

