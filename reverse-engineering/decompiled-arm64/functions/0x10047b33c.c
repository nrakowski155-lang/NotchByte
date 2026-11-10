// rea decompile_all
// name: FUN_10047b33c
// address: 0x10047b33c
// body: available
// range: 0x10047b33c-0x10047b5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10047b33c(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auStack_130 [32];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  if (param_1 == param_2) {
    uVar4 = 1;
  }
  else {
    if (*(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10)) {
      puVar8 = (ulong *)(param_1 + 0x40);
      uVar6 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
      uVar11 = 0xffffffffffffffff;
      if ((long)uVar6 < 0x40) {
        uVar11 = ~(-1L << (uVar6 & 0x3f));
      }
      uVar11 = uVar11 & *puVar8;
      uVar6 = uVar6 + 0x3f >> 6;
      _swift_bridgeObjectRetain(param_1);
      _swift_bridgeObjectRetain(param_2);
      lVar9 = 0;
      do {
        if (uVar11 == 0) {
          lVar10 = lVar9 + 1;
          if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10047b5c0);
            (*pcVar1)();
          }
          if ((long)uVar6 <= lVar10) goto LAB_10047b568;
          uVar11 = puVar8[lVar10];
          if (uVar11 == 0) {
            lVar10 = lVar9 + 2;
            if ((long)uVar6 <= lVar10) goto LAB_10047b568;
            uVar11 = puVar8[lVar10];
            if (uVar11 == 0) {
              lVar10 = lVar9 + 3;
              if ((long)uVar6 <= lVar10) goto LAB_10047b568;
              uVar11 = puVar8[lVar10];
              if (uVar11 == 0) {
                lVar10 = lVar9 + 4;
                if ((long)uVar6 <= lVar10) goto LAB_10047b568;
                uVar11 = puVar8[lVar10];
                if (uVar11 == 0) {
                  lVar10 = lVar9 + 5;
                  if ((long)uVar6 <= lVar10) goto LAB_10047b568;
                  uVar11 = puVar8[lVar10];
                  if (uVar11 == 0) {
                    lVar10 = lVar9 + 6;
                    if ((long)uVar6 <= lVar10) goto LAB_10047b568;
                    uVar11 = puVar8[lVar10];
                    while (uVar11 == 0) {
                      bVar2 = SCARRY8(lVar10,1);
                      lVar10 = lVar10 + 1;
                      if (bVar2) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047b5c4);
                        (*pcVar1)();
                      }
                      if ((long)uVar6 <= lVar10) goto LAB_10047b568;
                      uVar11 = puVar8[lVar10];
                    }
                  }
                }
              }
            }
          }
          uVar5 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
          uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
          uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
          uVar5 = uVar5 >> 0x20 | uVar5 << 0x20;
          uVar11 = uVar11 - 1 & uVar11;
        }
        else {
          uVar5 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
          uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
          uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
          uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
          uVar5 = uVar5 >> 0x20 | uVar5 << 0x20;
          uVar11 = uVar11 - 1 & uVar11;
          lVar10 = lVar9;
        }
        uVar7 = LZCOUNT(uVar5) | lVar10 << 6;
        FUN_10047b250(*(long *)(param_1 + 0x30) + uVar7 * 0x28,&local_f0);
        uVar5 = 0;
        FUN_10000e624(*(long *)(param_1 + 0x38) + uVar7 * 0x20);
        uStack_78 = uStack_e8;
        local_80 = local_f0;
        local_70 = local_e0;
        uStack_98 = uStack_c0;
        local_a0 = local_c8;
        uStack_88 = uStack_b0;
        uStack_90 = local_b8;
        if (local_d8 == 0) {
LAB_10047b568:
          _swift_bridgeObjectRelease(param_1);
          _swift_bridgeObjectRelease(param_2);
          return 1;
        }
        uStack_108 = uStack_c0;
        local_110 = local_c8;
        uStack_f8 = uStack_b0;
        local_100 = local_b8;
        puVar3 = &local_f0;
        FUN_100493a0c(puVar3);
        FUN_10047b28c(&local_f0);
        if ((uVar5 & 1) == 0) {
          _swift_bridgeObjectRelease(param_2);
          _swift_bridgeObjectRelease(param_1);
          FUN_10047db9c(&local_110);
          goto LAB_10047b598;
        }
        FUN_10000e624(*(long *)(param_2 + 0x38) + (long)puVar3 * 0x20,auStack_130);
        uVar5 = 0;
        FUN_10047cff8(auStack_130,&local_110);
        FUN_10047db9c(auStack_130);
        FUN_10047db9c(&local_110);
        lVar9 = lVar10;
      } while ((uVar5 & 1) != 0);
      _swift_bridgeObjectRelease(param_1);
      _swift_bridgeObjectRelease(param_2);
    }
LAB_10047b598:
    uVar4 = 0;
  }
  return uVar4;
}

