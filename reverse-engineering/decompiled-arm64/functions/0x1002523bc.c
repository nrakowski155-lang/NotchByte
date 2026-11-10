// rea decompile_all
// name: FUN_1002523bc
// address: 0x1002523bc
// body: available
// range: 0x1002523bc-0x10025262f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002523bc(undefined8 param_1,code *param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  long unaff_x21;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  
  puVar8 = (ulong *)(param_4 + 0x38);
  uVar9 = -1L << ((ulong)*(byte *)(param_4 + 0x20) & 0x3f);
  uVar13 = 0xffffffffffffffff;
  if ((long)-uVar9 < 0x40) {
    uVar13 = ~(-1L << (-uVar9 & 0x3f));
  }
  uVar13 = uVar13 & *puVar8;
  uVar6 = 0x3f - uVar9 >> 6;
  local_58 = param_1;
  _swift_bridgeObjectRetain(param_4);
  lVar10 = 0;
  lVar11 = lVar10;
  lVar12 = lVar10;
  uVar14 = uVar13;
  if (uVar13 == 0) goto LAB_10025244c;
LAB_100252518:
  do {
    do {
      lVar10 = lVar12;
      uVar3 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
      uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      puVar1 = (undefined8 *)
               (*(long *)(param_4 + 0x30) +
               (lVar10 << 10 | LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) << 4));
      local_70 = *puVar1;
      uVar2 = puVar1[1];
      uStack_68 = uVar2;
      _swift_bridgeObjectRetain(uVar2);
      (*param_2)(&local_58,&local_70);
      uVar4 = local_58;
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(uVar2);
        _swift_bridgeObjectRelease(uVar4);
        FUN_10005d544(param_4,puVar8,~uVar9,lVar11,uVar14);
        return;
      }
      uVar13 = uVar13 - 1 & uVar13;
      _swift_bridgeObjectRelease(uVar2);
      lVar11 = lVar10;
      lVar12 = lVar10;
      uVar14 = uVar13;
    } while (uVar13 != 0);
LAB_10025244c:
    lVar12 = lVar10 + 1;
    if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100252630);
      (*pcVar5)();
    }
    if ((long)uVar6 <= lVar12) goto LAB_1002525e8;
    uVar13 = puVar8[lVar12];
    lVar11 = lVar10;
  } while (uVar13 != 0);
  lVar12 = lVar10 + 2;
  if (lVar12 < (long)uVar6) {
    uVar13 = puVar8[lVar12];
    if (uVar13 != 0) goto LAB_100252518;
    lVar12 = lVar10 + 3;
    if (lVar12 < (long)uVar6) {
      uVar13 = puVar8[lVar12];
      if (uVar13 != 0) goto LAB_100252518;
      lVar12 = lVar10 + 4;
      if (lVar12 < (long)uVar6) {
        uVar13 = puVar8[lVar12];
        if (uVar13 != 0) goto LAB_100252518;
        lVar12 = lVar10 + 5;
        if (lVar12 < (long)uVar6) {
          uVar13 = puVar8[lVar12];
          if (uVar13 != 0) goto LAB_100252518;
          lVar12 = lVar10 + 6;
          if (lVar12 < (long)uVar6) {
            uVar13 = puVar8[lVar12];
            if (uVar13 != 0) goto LAB_100252518;
            lVar12 = lVar10 + 7;
            if (lVar12 < (long)uVar6) {
              uVar13 = puVar8[lVar12];
              if (uVar13 != 0) goto LAB_100252518;
              lVar12 = lVar10 + 8;
              if (lVar12 < (long)uVar6) {
                uVar13 = puVar8[lVar12];
                if (uVar13 == 0) {
                  puVar7 = (ulong *)(param_4 + 0x80 + lVar10 * 8);
                  do {
                    lVar12 = lVar12 + 1;
                    if ((long)uVar6 <= lVar12) goto LAB_1002525e8;
                    uVar13 = *puVar7;
                    puVar7 = puVar7 + 1;
                  } while (uVar13 == 0);
                }
                goto LAB_100252518;
              }
            }
          }
        }
      }
    }
  }
LAB_1002525e8:
  FUN_10005d544(param_4,puVar8,~uVar9,lVar10,0);
  return;
}

