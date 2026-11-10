// rea decompile_all
// name: FUN_10025389c
// address: 0x10025389c
// body: available
// range: 0x10025389c-0x100253afb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025389c(long param_1,code *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long unaff_x21;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  puVar9 = (ulong *)(param_1 + 0x40);
  uVar10 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar14 = 0xffffffffffffffff;
  if ((long)-uVar10 < 0x40) {
    uVar14 = ~(-1L << (-uVar10 & 0x3f));
  }
  uVar14 = uVar14 & *puVar9;
  uVar6 = 0x3f - uVar10 >> 6;
  lVar5 = param_1;
  _swift_bridgeObjectRetain();
  lVar11 = 0;
  lVar12 = lVar11;
  lVar13 = lVar11;
  uVar15 = uVar14;
  if (uVar14 == 0) goto LAB_100253924;
LAB_1002539f0:
  do {
    lVar11 = lVar13;
    uVar7 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
    uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
    uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | lVar11 << 6;
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar7 * 0x10);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x38) + uVar7 * 8);
    _swift_retain(uVar7 & 0x1fffffffffffffff);
    _swift_bridgeObjectRetain(uVar3);
    (*param_2)(uVar2,uVar3,uVar7);
    if (unaff_x21 != 0) {
      _swift_release(uVar7 & 0x1fffffffffffffff);
      _swift_bridgeObjectRelease(uVar3);
LAB_100253ab8:
      FUN_10005d544(param_1,puVar9,~uVar10,lVar12,uVar15);
      return;
    }
    uVar14 = uVar14 - 1 & uVar14;
    _swift_release(uVar7 & 0x1fffffffffffffff);
    _swift_bridgeObjectRelease(uVar3);
    lVar12 = lVar11;
    lVar13 = lVar11;
    uVar15 = uVar14;
  } while (uVar14 != 0);
LAB_100253924:
  lVar13 = lVar11 + 1;
  if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100253afc);
    (*pcVar4)();
  }
  lVar12 = lVar11;
  if (lVar13 < (long)uVar6) {
    uVar14 = puVar9[lVar13];
    if (uVar14 != 0) goto LAB_1002539f0;
    lVar13 = lVar11 + 2;
    if (lVar13 < (long)uVar6) {
      uVar14 = puVar9[lVar13];
      if (uVar14 != 0) goto LAB_1002539f0;
      lVar13 = lVar11 + 3;
      if (lVar13 < (long)uVar6) {
        uVar14 = puVar9[lVar13];
        if (uVar14 != 0) goto LAB_1002539f0;
        lVar13 = lVar11 + 4;
        if (lVar13 < (long)uVar6) {
          uVar14 = puVar9[lVar13];
          if (uVar14 != 0) goto LAB_1002539f0;
          lVar13 = lVar11 + 5;
          if (lVar13 < (long)uVar6) {
            uVar14 = puVar9[lVar13];
            if (uVar14 != 0) goto LAB_1002539f0;
            lVar13 = lVar11 + 6;
            if (lVar13 < (long)uVar6) {
              uVar14 = puVar9[lVar13];
              if (uVar14 != 0) goto LAB_1002539f0;
              lVar13 = lVar11 + 7;
              if (lVar13 < (long)uVar6) {
                uVar14 = puVar9[lVar13];
                if (uVar14 != 0) goto LAB_1002539f0;
                lVar13 = lVar11 + 8;
                if (lVar13 < (long)uVar6) {
                  uVar14 = puVar9[lVar13];
                  if (uVar14 == 0) {
                    puVar8 = (ulong *)(lVar5 + 0x88 + lVar11 * 8);
                    do {
                      lVar13 = lVar13 + 1;
                      if ((long)uVar6 <= lVar13) goto LAB_100253ab4;
                      uVar14 = *puVar8;
                      puVar8 = puVar8 + 1;
                    } while (uVar14 == 0);
                  }
                  goto LAB_1002539f0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_100253ab4:
  uVar15 = 0;
  goto LAB_100253ab8;
}

