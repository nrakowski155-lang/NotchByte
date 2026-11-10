// rea decompile_all
// name: FUN_1001107f8
// address: 0x1001107f8
// body: available
// range: 0x1001107f8-0x100110a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001107f8(ulong *param_1,long param_2,code *param_3)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  puVar8 = (ulong *)(param_2 + 0x40);
  uVar9 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  uVar11 = 0xffffffffffffffff;
  if ((long)-uVar9 < 0x40) {
    uVar11 = ~(-1L << (-uVar9 & 0x3f));
  }
  uVar11 = uVar11 & *puVar8;
  uVar5 = 0x3f - uVar9 >> 6;
  lVar3 = param_2;
  _swift_bridgeObjectRetain();
  lVar1 = 0;
  do {
    lVar12 = lVar1;
    uVar13 = uVar11;
    if (uVar11 == 0) {
      lVar12 = lVar1 + 1;
      if (SCARRY8(lVar1,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100110aa0);
        (*pcVar2)();
      }
      if ((long)uVar5 <= lVar12) {
LAB_100110a30:
        FUN_10005d544(param_2,puVar8,~uVar9,lVar1,0);
        uVar14 = 0;
        uVar10 = 0;
        uVar7 = 0;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        goto LAB_100110a64;
      }
      uVar13 = puVar8[lVar12];
      if (uVar13 == 0) {
        lVar12 = lVar1 + 2;
        if ((long)uVar5 <= lVar12) goto LAB_100110a30;
        uVar13 = puVar8[lVar12];
        if (uVar13 == 0) {
          lVar12 = lVar1 + 3;
          if ((long)uVar5 <= lVar12) goto LAB_100110a30;
          uVar13 = puVar8[lVar12];
          if (uVar13 == 0) {
            lVar12 = lVar1 + 4;
            if ((long)uVar5 <= lVar12) goto LAB_100110a30;
            uVar13 = puVar8[lVar12];
            if (uVar13 == 0) {
              lVar12 = lVar1 + 5;
              if ((long)uVar5 <= lVar12) goto LAB_100110a30;
              uVar13 = puVar8[lVar12];
              if (uVar13 == 0) {
                lVar12 = lVar1 + 6;
                if ((long)uVar5 <= lVar12) goto LAB_100110a30;
                uVar13 = puVar8[lVar12];
                if (uVar13 == 0) {
                  lVar12 = lVar1 + 7;
                  if ((long)uVar5 <= lVar12) goto LAB_100110a30;
                  uVar13 = puVar8[lVar12];
                  if (uVar13 == 0) {
                    lVar12 = lVar1 + 8;
                    if ((long)uVar5 <= lVar12) goto LAB_100110a30;
                    uVar13 = puVar8[lVar12];
                    if (uVar13 == 0) {
                      puVar6 = (ulong *)(lVar3 + 0x88 + lVar1 * 8);
                      do {
                        lVar12 = lVar12 + 1;
                        if ((long)uVar5 <= lVar12) goto LAB_100110a30;
                        uVar13 = *puVar6;
                        puVar6 = puVar6 + 1;
                      } while (uVar13 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar14 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
    uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar7 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | lVar12 << 6;
    puVar6 = (ulong *)(*(long *)(param_2 + 0x30) + uVar7 * 0x10);
    uVar14 = *puVar6;
    uVar10 = puVar6[1];
    puVar6 = (ulong *)(*(long *)(param_2 + 0x38) + uVar7 * 0x20);
    uVar7 = *puVar6;
    uVar17 = puVar6[1];
    uVar16 = puVar6[2];
    uVar15 = puVar6[3];
    _swift_bridgeObjectRetain(uVar10);
    uVar4 = uVar14;
    (*param_3)(uVar7,uVar17,uVar16,uVar15,uVar14,uVar10);
    if ((uVar4 & 1) != 0) {
      FUN_10005d544(param_2,puVar8,~uVar9,lVar1,uVar11);
LAB_100110a64:
      *param_1 = uVar14;
      param_1[1] = uVar10;
      param_1[2] = uVar7;
      param_1[3] = uVar17;
      param_1[4] = uVar16;
      param_1[5] = uVar15;
      return;
    }
    uVar11 = uVar13 - 1 & uVar13;
    _swift_bridgeObjectRelease(uVar10);
    lVar1 = lVar12;
  } while( true );
}

