// rea decompile_all
// name: FUN_1000976f4
// address: 0x1000976f4
// body: available
// range: 0x1000976f4-0x1000978ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000976f4(long param_1,undefined1 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 local_51;
  
  puVar10 = (ulong *)(param_1 + 0x40);
  uVar11 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar13 = 0xffffffffffffffff;
  if ((long)-uVar11 < 0x40) {
    uVar13 = ~(-1L << (-uVar11 & 0x3f));
  }
  uVar13 = uVar13 & *puVar10;
  uVar12 = 0x3f - uVar11 >> 6;
  lVar6 = param_1;
  _swift_bridgeObjectRetain();
  lVar7 = 0;
  do {
    lVar8 = lVar7;
    if (uVar13 == 0) {
      lVar8 = lVar7 + 1;
      if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1000978ac);
        (*pcVar5)();
      }
      if ((long)uVar12 <= lVar8) goto LAB_100097870;
      uVar13 = puVar10[lVar8];
      if (uVar13 == 0) {
        lVar8 = lVar7 + 2;
        if ((long)uVar12 <= lVar8) goto LAB_100097870;
        uVar13 = puVar10[lVar8];
        if (uVar13 == 0) {
          lVar8 = lVar7 + 3;
          if ((long)uVar12 <= lVar8) goto LAB_100097870;
          uVar13 = puVar10[lVar8];
          if (uVar13 == 0) {
            lVar8 = lVar7 + 4;
            if ((long)uVar12 <= lVar8) goto LAB_100097870;
            uVar13 = puVar10[lVar8];
            if (uVar13 == 0) {
              lVar8 = lVar7 + 5;
              if ((long)uVar12 <= lVar8) goto LAB_100097870;
              uVar13 = puVar10[lVar8];
              if (uVar13 == 0) {
                lVar8 = lVar7 + 6;
                if ((long)uVar12 <= lVar8) goto LAB_100097870;
                uVar13 = puVar10[lVar8];
                if (uVar13 == 0) {
                  lVar8 = lVar7 + 7;
                  if ((long)uVar12 <= lVar8) {
LAB_100097870:
                    FUN_10005d544(param_1,puVar10,~uVar11,lVar7,0);
                    return;
                  }
                  uVar13 = puVar10[lVar8];
                  if (uVar13 == 0) {
                    lVar4 = lVar7 + 8;
                    puVar9 = (ulong *)(lVar6 + 0x80 + lVar7 * 8);
                    do {
                      lVar8 = lVar4;
                      if ((long)uVar12 <= lVar8) goto LAB_100097870;
                      uVar13 = *puVar9;
                      lVar4 = lVar8 + 1;
                      puVar9 = puVar9 + 1;
                    } while (uVar13 == 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar7 = lVar8;
    uVar3 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar13 = uVar13 - 1 & uVar13;
    puVar1 = (undefined8 *)
             (*(long *)(param_1 + 0x38) +
             (lVar7 << 10 | LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) << 4));
    pcVar5 = (code *)*puVar1;
    uVar2 = puVar1[1];
    local_51 = param_2;
    _swift_retain(uVar2);
    (*pcVar5)(&local_51);
    _swift_release(uVar2);
  } while( true );
}

