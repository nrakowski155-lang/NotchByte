// rea decompile_all
// name: FUN_100255fa0
// address: 0x100255fa0
// body: available
// range: 0x100255fa0-0x10025637f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100255fa0(long param_1,long param_2,code *param_3)

{
  undefined8 *puVar1;
  String *pSVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  undefined8 uVar6;
  long lVar7;
  code *pcVar8;
  bool bVar9;
  Hasher into;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long unaff_x21;
  long lVar20;
  undefined8 local_b0;
  long local_a8;
  ulong local_68;
  
  puVar14 = (ulong *)(param_2 + 0x40);
  uVar16 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  uVar19 = 0xffffffffffffffff;
  if ((long)-uVar16 < 0x40) {
    uVar19 = ~(-1L << (-uVar16 & 0x3f));
  }
  uVar19 = uVar19 & *puVar14;
  uVar12 = 0x3f - uVar16 >> 6;
  _swift_bridgeObjectRetain(param_2);
  lVar11 = 0;
  do {
    uVar18 = uVar19;
    lVar20 = lVar11;
    if (uVar19 == 0) {
      lVar20 = lVar11 + 1;
      if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x10025637c);
        (*pcVar8)();
      }
      if ((long)uVar12 <= lVar20) {
LAB_100256330:
        uVar19 = 0;
        goto LAB_100256348;
      }
      uVar18 = puVar14[lVar20];
      if (puVar14[lVar20] == 0) {
        lVar20 = lVar11 + 2;
        if ((long)uVar12 <= lVar20) goto LAB_100256330;
        uVar18 = puVar14[lVar20];
        if (puVar14[lVar20] == 0) {
          lVar20 = lVar11 + 3;
          if ((long)uVar12 <= lVar20) goto LAB_100256330;
          uVar18 = puVar14[lVar20];
          if (puVar14[lVar20] == 0) {
            lVar20 = lVar11 + 4;
            if ((long)uVar12 <= lVar20) goto LAB_100256330;
            uVar18 = puVar14[lVar20];
            if (puVar14[lVar20] == 0) {
              lVar20 = lVar11 + 5;
              if ((long)uVar12 <= lVar20) goto LAB_100256330;
              uVar18 = puVar14[lVar20];
              if (puVar14[lVar20] == 0) {
                lVar20 = lVar11 + 6;
                if ((long)uVar12 <= lVar20) goto LAB_100256330;
                uVar18 = puVar14[lVar20];
                if (puVar14[lVar20] == 0) {
                  lVar20 = lVar11 + 7;
                  if ((long)uVar12 <= lVar20) goto LAB_100256330;
                  uVar18 = puVar14[lVar20];
                  if (puVar14[lVar20] == 0) {
                    lVar20 = lVar11 + 8;
                    if ((long)uVar12 <= lVar20) goto LAB_100256330;
                    uVar18 = puVar14[lVar20];
                    while (uVar18 == 0) {
                      bVar9 = SCARRY8(lVar20,1);
                      lVar20 = lVar20 + 1;
                      if (bVar9) {
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1,0x100256380);
                        (*pcVar8)();
                      }
                      if ((long)uVar12 <= lVar20) goto LAB_100256330;
                      uVar18 = puVar14[lVar20];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar13 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | lVar20 << 6;
    pSVar2 = (String *)(*(long *)(param_2 + 0x30) + uVar13 * 0x10);
    pcVar3 = pSVar2->str;
    pvVar4 = pSVar2->bridgeObject;
    SVar5 = *pSVar2;
    uVar13 = *(ulong *)(*(long *)(param_2 + 0x38) + uVar13 * 8);
    local_68 = uVar13;
    _swift_retain(uVar13 & 0x1fffffffffffffff);
    _swift_bridgeObjectRetain(pvVar4);
    (*param_3)(&local_b0,&local_68);
    lVar7 = local_a8;
    uVar6 = local_b0;
    if (unaff_x21 != 0) {
      _swift_release(uVar13 & 0x1fffffffffffffff);
      _swift_bridgeObjectRelease(pvVar4);
      _swift_release(param_1);
LAB_100256348:
      FUN_10005d544(param_2,puVar14,~uVar16,lVar11,uVar19);
      return param_1;
    }
    uVar19 = uVar18 - 1 & uVar18;
    if (local_a8 != 0) {
      uVar18 = *(ulong *)(param_1 + 0x10);
      if (uVar18 < *(ulong *)(param_1 + 0x18)) {
        _swift_bridgeObjectRetain(pvVar4);
      }
      else {
        _swift_bridgeObjectRetain(pvVar4);
        FUN_100259ae4(uVar18 + 1,1);
      }
      Swift::Hasher::init(*(__int64 *)(param_1 + 0x28));
      into.unknown = (undefined *)&local_b0;
      Swift::String::hash(into,SVar5);
      uVar10 = Swift::Hasher::_finalize(into);
      lVar11 = param_1 + 0x40;
      uVar17 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
      uVar10 = uVar10 & (uVar17 ^ 0xffffffffffffffff);
      uVar15 = uVar10 >> 6;
      uVar18 = -1L << (uVar10 & 0x3f) & (*(ulong *)(lVar11 + uVar15 * 8) ^ 0xffffffffffffffff);
      if (uVar18 == 0) {
        bVar9 = false;
        uVar18 = 0x3f - uVar17 >> 6;
        do {
          uVar10 = uVar15 + 1;
          if ((uVar10 == uVar18) && (bVar9)) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x100256378);
            (*pcVar8)();
          }
          uVar15 = 0;
          if (uVar10 != uVar18) {
            uVar15 = uVar10;
          }
          bVar9 = (bool)(uVar10 == uVar18 | bVar9);
          uVar10 = *(ulong *)(lVar11 + uVar15 * 8);
        } while (uVar10 == 0xffffffffffffffff);
        uVar10 = ~uVar10;
        uVar18 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
        uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + uVar15 * 0x40;
      }
      else {
        uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
        uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) | uVar10 & 0x7fffffffffffffc0;
      }
      uVar15 = uVar18 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(lVar11 + uVar15) = 1L << (uVar18 & 0x3f) | *(ulong *)(lVar11 + uVar15);
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar18 * 0x10);
      *puVar1 = pcVar3;
      puVar1[1] = pvVar4;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x38) + uVar18 * 0x10);
      *puVar1 = uVar6;
      puVar1[1] = lVar7;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    }
    _swift_release(uVar13 & 0x1fffffffffffffff);
    _swift_bridgeObjectRelease(pvVar4);
    lVar11 = lVar20;
  } while( true );
}

