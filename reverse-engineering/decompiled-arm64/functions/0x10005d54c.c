// rea decompile_all
// name: FUN_10005d54c
// address: 0x10005d54c
// body: available
// range: 0x10005d54c-0x10005d78f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10005d54c(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  
  puVar8 = (ulong *)(param_4 + 0x40);
  uVar9 = -1L << ((ulong)*(byte *)(param_4 + 0x20) & 0x3f);
  uVar13 = 0xffffffffffffffff;
  if ((long)-uVar9 < 0x40) {
    uVar13 = ~(-1L << (-uVar9 & 0x3f));
  }
  uVar13 = uVar13 & *puVar8;
  if (param_2 == (undefined8 *)0x0) {
    lVar12 = 0;
    param_3 = 0;
  }
  else {
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10005d790);
        (*pcVar2)();
      }
      uVar15 = 0x3f - uVar9 >> 6;
      lVar4 = 0;
      lVar10 = 0;
      lVar14 = 1;
      do {
        lVar11 = lVar10;
        if (uVar13 == 0) {
          lVar1 = lVar10 + 1;
          if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10005d780);
            (*pcVar2)();
          }
          lVar12 = lVar10;
          if ((long)uVar15 <= lVar1) {
LAB_10005d740:
            uVar13 = 0;
            param_3 = lVar4;
            goto LAB_10005d744;
          }
          uVar13 = puVar8[lVar1];
          lVar11 = lVar1;
          if (uVar13 == 0) {
            lVar11 = lVar10 + 2;
            lVar12 = lVar1;
            if ((long)uVar15 <= lVar11) goto LAB_10005d740;
            uVar13 = puVar8[lVar11];
            if (uVar13 == 0) {
              lVar1 = lVar10 + 3;
              lVar12 = lVar11;
              if ((long)uVar15 <= lVar1) goto LAB_10005d740;
              uVar13 = puVar8[lVar1];
              lVar11 = lVar1;
              if (uVar13 == 0) {
                lVar11 = lVar10 + 4;
                lVar12 = lVar1;
                if ((long)uVar15 <= lVar11) goto LAB_10005d740;
                uVar13 = puVar8[lVar11];
                if (uVar13 == 0) {
                  lVar1 = lVar10 + 5;
                  lVar12 = lVar11;
                  if ((long)uVar15 <= lVar1) goto LAB_10005d740;
                  uVar13 = puVar8[lVar1];
                  lVar11 = lVar1;
                  if (uVar13 == 0) {
                    lVar11 = lVar10 + 6;
                    lVar12 = lVar1;
                    if ((long)uVar15 <= lVar11) goto LAB_10005d740;
                    uVar13 = puVar8[lVar11];
                    if (uVar13 == 0) {
                      lVar1 = lVar10 + 7;
                      lVar12 = lVar11;
                      if ((long)uVar15 <= lVar1) goto LAB_10005d740;
                      uVar13 = puVar8[lVar1];
                      lVar11 = lVar1;
                      if (uVar13 == 0) {
                        lVar11 = lVar10 + 8;
                        lVar12 = lVar1;
                        if ((long)uVar15 <= lVar11) goto LAB_10005d740;
                        uVar13 = puVar8[lVar11];
                        if (uVar13 == 0) {
                          puVar7 = (ulong *)(param_4 + 0x88 + lVar10 * 8);
                          do {
                            lVar11 = lVar11 + 1;
                            lVar12 = uVar15 - 1;
                            if ((long)uVar15 <= lVar11) goto LAB_10005d740;
                            uVar13 = *puVar7;
                            puVar7 = puVar7 + 1;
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
        uVar6 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        uVar6 = lVar11 << 9 | LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) << 3;
        uVar5 = *(undefined8 *)(*(long *)(param_4 + 0x38) + uVar6);
        uVar13 = uVar13 - 1 & uVar13;
        *param_2 = *(undefined8 *)(*(long *)(param_4 + 0x30) + uVar6);
        param_2[1] = uVar5;
        if (lVar14 == param_3) {
          _swift_retain();
          lVar12 = lVar11;
          goto LAB_10005d744;
        }
        param_2 = param_2 + 2;
        _swift_retain();
        bVar3 = SCARRY8(lVar14,1);
        lVar4 = lVar14;
        lVar10 = lVar11;
        lVar14 = lVar14 + 1;
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10005d77c);
          (*pcVar2)();
        }
      } while( true );
    }
    lVar12 = 0;
  }
LAB_10005d744:
  *param_1 = param_4;
  param_1[1] = (long)puVar8;
  param_1[2] = ~uVar9;
  param_1[3] = lVar12;
  param_1[4] = uVar13;
  return param_3;
}

