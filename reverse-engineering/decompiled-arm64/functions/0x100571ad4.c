// rea decompile_all
// name: FUN_100571ad4
// address: 0x100571ad4
// body: available
// range: 0x100571ad4-0x100571cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100571ad4(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  
  puVar6 = (ulong *)(param_4 + 0x38);
  uVar7 = -1L << ((ulong)*(byte *)(param_4 + 0x20) & 0x3f);
  uVar11 = 0xffffffffffffffff;
  if ((long)-uVar7 < 0x40) {
    uVar11 = ~(-1L << (-uVar7 & 0x3f));
  }
  uVar11 = uVar11 & *puVar6;
  if (param_2 == (undefined8 *)0x0) {
    lVar10 = 0;
    param_3 = 0;
  }
  else {
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100571cb4);
        (*pcVar3)();
      }
      uVar12 = 0x3f - uVar7 >> 6;
      lVar5 = 0;
      lVar8 = 0;
      lVar13 = 1;
      do {
        lVar9 = lVar8;
        if (uVar11 == 0) {
          lVar1 = lVar8 + 1;
          if (SCARRY8(lVar8,1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100571ca4);
            (*pcVar3)();
          }
          lVar10 = lVar8;
          if ((long)uVar12 <= lVar1) {
LAB_100571c80:
            uVar11 = 0;
            param_3 = lVar5;
            goto LAB_100571c84;
          }
          uVar11 = puVar6[lVar1];
          lVar9 = lVar1;
          if (uVar11 == 0) {
            lVar9 = lVar8 + 2;
            lVar10 = lVar1;
            if ((long)uVar12 <= lVar9) goto LAB_100571c80;
            uVar11 = puVar6[lVar9];
            if (uVar11 == 0) {
              lVar1 = lVar8 + 3;
              lVar10 = lVar9;
              if ((long)uVar12 <= lVar1) goto LAB_100571c80;
              uVar11 = puVar6[lVar1];
              lVar9 = lVar1;
              if (uVar11 == 0) {
                lVar9 = lVar8 + 4;
                lVar10 = lVar1;
                if ((long)uVar12 <= lVar9) goto LAB_100571c80;
                uVar11 = puVar6[lVar9];
                if (uVar11 == 0) {
                  lVar1 = lVar8 + 5;
                  lVar10 = lVar9;
                  if ((long)uVar12 <= lVar1) goto LAB_100571c80;
                  uVar11 = puVar6[lVar1];
                  lVar9 = lVar1;
                  if (uVar11 == 0) {
                    lVar9 = lVar8 + 6;
                    lVar10 = lVar1;
                    if ((long)uVar12 <= lVar9) goto LAB_100571c80;
                    uVar11 = puVar6[lVar9];
                    if (uVar11 == 0) {
                      lVar1 = lVar8 + 7;
                      lVar10 = lVar9;
                      if ((long)uVar12 <= lVar1) goto LAB_100571c80;
                      uVar11 = puVar6[lVar1];
                      lVar9 = lVar1;
                      if (uVar11 == 0) {
                        lVar9 = lVar8 + 8;
                        lVar10 = lVar1;
                        if ((long)uVar12 <= lVar9) goto LAB_100571c80;
                        uVar11 = puVar6[lVar9];
                        if (uVar11 == 0) {
                          puVar14 = (ulong *)(param_4 + 0x80 + lVar8 * 8);
                          do {
                            lVar9 = lVar9 + 1;
                            lVar10 = uVar12 - 1;
                            if ((long)uVar12 <= lVar9) goto LAB_100571c80;
                            uVar11 = *puVar14;
                            puVar14 = puVar14 + 1;
                          } while (uVar11 == 0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar2 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
        uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        uVar11 = uVar11 - 1 & uVar11;
        *param_2 = *(undefined8 *)
                    (*(long *)(param_4 + 0x30) +
                    (lVar9 << 9 | LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) << 3));
        lVar10 = lVar9;
        if (lVar13 == param_3) goto LAB_100571c84;
        param_2 = param_2 + 1;
        bVar4 = SCARRY8(lVar13,1);
        lVar5 = lVar13;
        lVar8 = lVar9;
        lVar13 = lVar13 + 1;
        if (bVar4) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100571ca0);
          (*pcVar3)();
        }
      } while( true );
    }
    lVar10 = 0;
  }
LAB_100571c84:
  *param_1 = param_4;
  param_1[1] = (long)puVar6;
  param_1[2] = ~uVar7;
  param_1[3] = lVar10;
  param_1[4] = uVar11;
  return param_3;
}

