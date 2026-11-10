// rea decompile_all
// name: FUN_10006bbf4
// address: 0x10006bbf4
// body: available
// range: 0x10006bbf4-0x10006bf57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10006bbf4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  
  puVar10 = (ulong *)(param_1 + 0x40);
  uVar11 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar9 = 0xffffffffffffffff;
  if ((long)-uVar11 < 0x40) {
    uVar9 = ~(-1L << (-uVar11 & 0x3f));
  }
  uVar9 = uVar9 & *puVar10;
  if (uVar9 == 0) {
    uVar6 = 0x3f - uVar11;
    if (uVar6 < 0x80) {
      return 0;
    }
    uVar12 = uVar6 >> 6;
    uVar9 = *(ulong *)(param_1 + 0x48);
    if (uVar9 == 0) {
      if (uVar6 < 0xc0) {
        return 0;
      }
      uVar9 = *(ulong *)(param_1 + 0x50);
      if (uVar9 == 0) {
        if (uVar6 < 0x100) {
          return 0;
        }
        uVar9 = *(ulong *)(param_1 + 0x58);
        if (uVar9 == 0) {
          if (uVar6 < 0x140) {
            return 0;
          }
          uVar9 = *(ulong *)(param_1 + 0x60);
          if (uVar9 == 0) {
            if (uVar6 < 0x180) {
              return 0;
            }
            uVar9 = *(ulong *)(param_1 + 0x68);
            if (uVar9 == 0) {
              if (uVar6 < 0x1c0) {
                return 0;
              }
              uVar9 = *(ulong *)(param_1 + 0x70);
              if (uVar9 == 0) {
                if (uVar6 < 0x200) {
                  return 0;
                }
                uVar9 = *(ulong *)(param_1 + 0x78);
                if (uVar9 == 0) {
                  if (uVar6 < 0x240) {
                    return 0;
                  }
                  uVar9 = *(ulong *)(param_1 + 0x80);
                  if (uVar9 == 0) {
                    uVar9 = uVar12;
                    if (uVar12 < 10) {
                      uVar9 = 9;
                    }
                    lVar8 = uVar9 - 9;
                    lVar13 = 8;
                    puVar7 = (ulong *)(param_1 + 0x88);
                    do {
                      if (lVar8 == 0) {
                        return 0;
                      }
                      lVar13 = lVar13 + 1;
                      uVar9 = *puVar7;
                      lVar8 = lVar8 + -1;
                      puVar7 = puVar7 + 1;
                    } while (uVar9 == 0);
                  }
                  else {
                    lVar13 = 8;
                  }
                }
                else {
                  lVar13 = 7;
                }
              }
              else {
                lVar13 = 6;
              }
            }
            else {
              lVar13 = 5;
            }
          }
          else {
            lVar13 = 4;
          }
        }
        else {
          lVar13 = 3;
        }
      }
      else {
        lVar13 = 2;
      }
    }
    else {
      lVar13 = 1;
    }
    uVar6 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar9 = uVar9 - 1 & uVar9;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) | lVar13 << 6;
  }
  else {
    lVar13 = 0;
    uVar6 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    uVar9 = uVar9 - 1 & uVar9;
    uVar12 = 0x3f - uVar11 >> 6;
  }
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar6 * 0x10);
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  dVar14 = *(double *)(*(long *)(param_1 + 0x38) + uVar6 * 8);
  _swift_bridgeObjectRetain(param_1);
  _swift_bridgeObjectRetain(uVar3);
  do {
    lVar8 = lVar13;
    if (uVar9 == 0) {
      lVar8 = lVar13 + 1;
      if (SCARRY8(lVar13,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10006be5c);
        (*pcVar5)();
      }
      if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
      uVar9 = puVar10[lVar8];
      if (uVar9 == 0) {
        lVar8 = lVar13 + 2;
        if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
        uVar9 = puVar10[lVar8];
        if (uVar9 == 0) {
          lVar8 = lVar13 + 3;
          if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
          uVar9 = puVar10[lVar8];
          if (uVar9 == 0) {
            lVar8 = lVar13 + 4;
            if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
            uVar9 = puVar10[lVar8];
            if (uVar9 == 0) {
              lVar8 = lVar13 + 5;
              if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
              uVar9 = puVar10[lVar8];
              if (uVar9 == 0) {
                lVar8 = lVar13 + 6;
                if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
                uVar9 = puVar10[lVar8];
                if (uVar9 == 0) {
                  lVar8 = lVar13 + 7;
                  if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
                  uVar9 = puVar10[lVar8];
                  if (uVar9 == 0) {
                    lVar8 = lVar13 + 8;
                    if ((long)uVar12 <= lVar8) {
LAB_10006bdc4:
                      FUN_10005d544(param_1,puVar10,~uVar11,lVar13,0);
                      return uVar2;
                    }
                    uVar9 = puVar10[lVar8];
                    if (uVar9 == 0) {
                      puVar7 = (ulong *)(param_1 + 0x88 + lVar13 * 8);
                      do {
                        lVar8 = lVar8 + 1;
                        if ((long)uVar12 <= lVar8) goto LAB_10006bdc4;
                        uVar9 = *puVar7;
                        puVar7 = puVar7 + 1;
                      } while (uVar9 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar6 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar9 = uVar9 - 1 & uVar9;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) | lVar8 << 6;
    dVar15 = *(double *)(*(long *)(param_1 + 0x38) + uVar6 * 8);
    lVar13 = lVar8;
    if (dVar14 < dVar15) {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar6 * 0x10);
      uVar2 = *puVar1;
      uVar4 = puVar1[1];
      _swift_bridgeObjectRetain(uVar4);
      _swift_bridgeObjectRelease(uVar3);
      uVar3 = uVar4;
      dVar14 = dVar15;
    }
  } while( true );
}

