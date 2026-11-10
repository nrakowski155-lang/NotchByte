// rea decompile_all
// name: FUN_1002510a4
// address: 0x1002510a4
// body: available
// range: 0x1002510a4-0x1002512d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002510a4(void)

{
  __RawDictionaryStorage *p_Var1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar11;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  this = (_DictionaryStorage *)&DAT_10076f9c0;
  FUN_1001be828();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var6 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar7 = (1L << ((ulong)(byte)p_Var6[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var6 != original || p_Var1 + uVar7 * 8 <= p_Var6 + 0x40) {
      _memmove(p_Var6 + 0x40,p_Var1,uVar7 << 3);
    }
    lVar11 = 0;
    *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar8 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar7 = 0xffffffffffffffff;
    if ((long)uVar8 < 0x40) {
      uVar7 = ~(-1L << (uVar8 & 0x3f));
    }
    uVar7 = uVar7 & *(ulong *)(original + 0x40);
    uVar8 = uVar8 + 0x3f >> 6;
    do {
      if (uVar7 == 0) {
        lVar9 = lVar11 + 1;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1002512d4);
          (*pcVar5)();
        }
        if ((long)uVar8 <= lVar9) goto LAB_100251294;
        uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
        if (uVar7 == 0) {
          lVar9 = lVar11 + 2;
          if ((long)uVar8 <= lVar9) goto LAB_100251294;
          uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
          if (uVar7 == 0) {
            lVar9 = lVar11 + 3;
            if ((long)uVar8 <= lVar9) goto LAB_100251294;
            uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
            if (uVar7 == 0) {
              lVar9 = lVar11 + 4;
              if ((long)uVar8 <= lVar9) goto LAB_100251294;
              uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
              if (uVar7 == 0) {
                lVar11 = lVar11 + 0xd;
                do {
                  lVar9 = lVar11;
                  if ((long)uVar8 <= lVar9 + -8) goto LAB_100251294;
                  uVar7 = *(ulong *)(original + lVar9 * 8);
                  lVar11 = lVar9 + 1;
                } while (uVar7 == 0);
                lVar9 = lVar9 + -8;
              }
            }
          }
        }
        uVar10 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar7 = uVar7 - 1 & uVar7;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar9 << 6;
        lVar11 = lVar9;
      }
      else {
        uVar10 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar7 = uVar7 - 1 & uVar7;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar11 << 6;
      }
      puVar2 = (undefined8 *)(*(long *)(original + 0x30) + uVar10 * 0x10);
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
      FUN_100251d6c(*(long *)(original + 0x38) + uVar10 * 200,&local_130);
      puVar2 = (undefined8 *)(*(long *)(p_Var6 + 0x30) + uVar10 * 0x10);
      *puVar2 = uVar3;
      puVar2[1] = uVar4;
      puVar2 = (undefined8 *)(*(long *)(p_Var6 + 0x38) + uVar10 * 200);
      puVar2[1] = uStack_128;
      *puVar2 = local_130;
      *(undefined1 *)(puVar2 + 0x18) = local_70;
      puVar2[0x15] = uStack_88;
      puVar2[0x14] = uStack_90;
      puVar2[0x17] = uStack_78;
      puVar2[0x16] = local_80;
      puVar2[0x13] = uStack_98;
      puVar2[0x12] = local_a0;
      puVar2[0xf] = uStack_b8;
      puVar2[0xe] = local_c0;
      puVar2[0x11] = uStack_a8;
      puVar2[0x10] = uStack_b0;
      puVar2[0xb] = uStack_d8;
      puVar2[10] = local_e0;
      puVar2[0xd] = uStack_c8;
      puVar2[0xc] = uStack_d0;
      puVar2[7] = uStack_f8;
      puVar2[6] = local_100;
      puVar2[9] = uStack_e8;
      puVar2[8] = uStack_f0;
      puVar2[3] = uStack_118;
      puVar2[2] = local_120;
      puVar2[5] = uStack_108;
      puVar2[4] = uStack_110;
      _swift_bridgeObjectRetain(uVar4);
    } while( true );
  }
  _swift_release(original);
LAB_1002512ac:
  *unaff_x20 = (long)p_Var6;
  return;
LAB_100251294:
  _swift_release(original);
  goto LAB_1002512ac;
}

