// rea decompile_all
// name: FUN_10053dcdc
// address: 0x10053dcdc
// body: available
// range: 0x10053dcdc-0x10053de9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10053dcdc(long param_1,code *param_2)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  undefined8 local_88;
  undefined1 auStack_80 [32];
  
  puVar10 = (ulong *)(param_1 + 0x40);
  uVar6 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar8 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar8 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar8 = uVar8 & *puVar10;
  uVar6 = uVar6 + 0x3f >> 6;
  lVar2 = param_1;
  _swift_bridgeObjectRetain();
  lVar3 = 0;
  do {
    lVar7 = lVar3;
    if (uVar8 == 0) {
      lVar7 = lVar3 + 1;
      if (SCARRY8(lVar3,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10053de9c);
        (*pcVar1)();
      }
      if ((long)uVar6 <= lVar7) goto LAB_10053de70;
      uVar8 = puVar10[lVar7];
      if (uVar8 == 0) {
        lVar7 = lVar3 + 2;
        if ((long)uVar6 <= lVar7) goto LAB_10053de70;
        uVar8 = puVar10[lVar7];
        if (uVar8 == 0) {
          lVar7 = lVar3 + 3;
          if ((long)uVar6 <= lVar7) goto LAB_10053de70;
          uVar8 = puVar10[lVar7];
          if (uVar8 == 0) {
            lVar7 = lVar3 + 4;
            if ((long)uVar6 <= lVar7) goto LAB_10053de70;
            uVar8 = puVar10[lVar7];
            if (uVar8 == 0) {
              lVar7 = lVar3 + 5;
              if ((long)uVar6 <= lVar7) goto LAB_10053de70;
              uVar8 = puVar10[lVar7];
              if (uVar8 == 0) {
                lVar7 = lVar3 + 6;
                if ((long)uVar6 <= lVar7) goto LAB_10053de70;
                uVar8 = puVar10[lVar7];
                if (uVar8 == 0) {
                  lVar7 = lVar3 + 7;
                  if ((long)uVar6 <= lVar7) goto LAB_10053de70;
                  uVar8 = puVar10[lVar7];
                  if (uVar8 == 0) {
                    lVar7 = lVar3 + 8;
                    if ((long)uVar6 <= lVar7) {
LAB_10053de70:
                      _swift_release(param_1);
                      return;
                    }
                    uVar8 = puVar10[lVar7];
                    if (uVar8 == 0) {
                      puVar5 = (ulong *)(lVar2 + 0x88 + lVar3 * 8);
                      do {
                        lVar7 = lVar7 + 1;
                        if ((long)uVar6 <= lVar7) goto LAB_10053de70;
                        uVar8 = *puVar5;
                        puVar5 = puVar5 + 1;
                      } while (uVar8 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar3 = lVar7;
    uVar4 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar8 = uVar8 - 1 & uVar8;
    uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) | lVar3 << 6;
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x30) + uVar4 * 8);
    local_88 = uVar9;
    FUN_10000e624(*(long *)(param_1 + 0x38) + uVar4 * 0x20,auStack_80);
    (*param_2)(uVar9,auStack_80);
    FUN_10024dacc(&local_88,&DAT_100780620);
  } while( true );
}

