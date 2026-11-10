// rea decompile_all
// name: FUN_1003d8460
// address: 0x1003d8460
// body: available
// range: 0x1003d8460-0x1003d86a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003d8460(long param_1,long param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  
  if (param_1 == param_2) {
    uVar8 = 1;
  }
  else if (*(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10)) {
    puVar11 = (ulong *)(param_1 + 0x40);
    uVar4 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
    uVar7 = 0xffffffffffffffff;
    if ((long)uVar4 < 0x40) {
      uVar7 = ~(-1L << (uVar4 & 0x3f));
    }
    uVar7 = uVar7 & *puVar11;
    uVar4 = uVar4 + 0x3f >> 6;
    _swift_bridgeObjectRetain_n(param_1,2);
    _swift_bridgeObjectRetain(param_2);
    lVar2 = 0;
    do {
      if (uVar7 == 0) {
        lVar3 = lVar2 + 1;
        if (SCARRY8(lVar2,1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d86a4);
          (*pcVar1)();
        }
        if ((long)uVar4 <= lVar3) {
LAB_1003d8664:
          _swift_bridgeObjectRelease(param_2);
          uVar8 = 1;
          goto LAB_1003d8670;
        }
        uVar7 = puVar11[lVar3];
        if (uVar7 == 0) {
          lVar3 = lVar2 + 2;
          if ((long)uVar4 <= lVar3) goto LAB_1003d8664;
          uVar7 = puVar11[lVar3];
          if (uVar7 == 0) {
            lVar3 = lVar2 + 3;
            if ((long)uVar4 <= lVar3) goto LAB_1003d8664;
            uVar7 = puVar11[lVar3];
            if (uVar7 == 0) {
              lVar3 = lVar2 + 4;
              if ((long)uVar4 <= lVar3) goto LAB_1003d8664;
              uVar7 = puVar11[lVar3];
              if (uVar7 == 0) {
                lVar3 = lVar2 + 5;
                if ((long)uVar4 <= lVar3) goto LAB_1003d8664;
                uVar7 = puVar11[lVar3];
                if (uVar7 == 0) {
                  lVar3 = lVar2 + 6;
                  if ((long)uVar4 <= lVar3) goto LAB_1003d8664;
                  uVar7 = puVar11[lVar3];
                  if (uVar7 == 0) {
                    lVar10 = lVar2 + 7;
                    puVar6 = (ulong *)(param_1 + 0x78 + lVar2 * 8);
                    do {
                      lVar3 = lVar10;
                      if ((long)uVar4 <= lVar3) goto LAB_1003d8664;
                      uVar7 = *puVar6;
                      lVar10 = lVar3 + 1;
                      puVar6 = puVar6 + 1;
                    } while (uVar7 == 0);
                  }
                }
              }
            }
          }
        }
        uVar5 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar7 = uVar7 - 1 & uVar7;
        uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) | lVar3 << 6;
      }
      else {
        uVar5 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
        uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        uVar7 = uVar7 - 1 & uVar7;
        uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) | lVar2 << 6;
        lVar3 = lVar2;
      }
      lVar10 = *(long *)(*(long *)(param_1 + 0x30) + uVar5 * 8);
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar5 * 8);
      _swift_bridgeObjectRetain(lVar10);
      _swift_bridgeObjectRetain(uVar8);
      uVar5 = 0;
      lVar2 = lVar10;
      FUN_1003d8c00();
      _swift_bridgeObjectRelease(lVar10);
      if ((uVar5 & 1) == 0) {
        _swift_bridgeObjectRelease(uVar8);
        break;
      }
      uVar9 = *(ulong *)(*(long *)(param_2 + 0x38) + lVar2 * 8);
      uVar5 = uVar9;
      _swift_bridgeObjectRetain();
      FUN_10034f078();
      _swift_bridgeObjectRelease(uVar8);
      _swift_bridgeObjectRelease(uVar9);
      lVar2 = lVar3;
    } while ((uVar5 & 1) != 0);
    _swift_bridgeObjectRelease(param_2);
    uVar8 = 0;
LAB_1003d8670:
    _swift_bridgeObjectRelease_n(param_1,2);
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

