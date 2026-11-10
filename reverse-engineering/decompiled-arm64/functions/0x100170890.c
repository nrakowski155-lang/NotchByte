// rea decompile_all
// name: FUN_100170890
// address: 0x100170890
// body: available
// range: 0x100170890-0x100170a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100170890(void)

{
  __RawDictionaryStorage *p_Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar12;
  
  this = (_DictionaryStorage *)&DAT_10076a490;
  FUN_1000025c4();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var6 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar7 = (1L << ((ulong)(byte)p_Var6[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var6 != original || p_Var1 + uVar7 * 8 <= p_Var6 + 0x40) {
      _memmove(p_Var6 + 0x40,p_Var1,uVar7 << 3);
    }
    lVar12 = 0;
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
        lVar9 = lVar12 + 1;
        if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100170a60);
          (*pcVar5)();
        }
        if ((long)uVar8 <= lVar9) break;
        uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
        if (uVar7 == 0) {
          lVar9 = lVar12 + 2;
          if ((long)uVar8 <= lVar9) break;
          uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
          if (uVar7 == 0) {
            lVar9 = lVar12 + 3;
            if ((long)uVar8 <= lVar9) break;
            uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
            if (uVar7 == 0) {
              lVar9 = lVar12 + 4;
              if ((long)uVar8 <= lVar9) break;
              uVar7 = *(ulong *)(p_Var1 + lVar9 * 8);
              if (uVar7 == 0) {
                do {
                  lVar9 = lVar12;
                  if ((long)uVar8 <= lVar9 + 5) goto LAB_100170a34;
                  uVar7 = *(ulong *)(original + lVar9 * 8 + 0x68);
                  lVar12 = lVar9 + 1;
                } while (uVar7 == 0);
                lVar9 = lVar9 + 5;
              }
            }
          }
        }
        uVar11 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar7 = uVar7 - 1 & uVar7;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | lVar9 << 6;
        lVar12 = lVar9;
      }
      else {
        uVar11 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar7 = uVar7 - 1 & uVar7;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | lVar12 << 6;
      }
      lVar9 = uVar11 * 0x10;
      uVar3 = ((undefined8 *)(*(long *)(original + 0x30) + lVar9))[1];
      uVar2 = *(undefined8 *)(*(long *)(original + 0x38) + lVar9);
      uVar4 = ((undefined8 *)(*(long *)(original + 0x38) + lVar9))[1];
      lVar10 = *(long *)(p_Var6 + 0x30);
      *(undefined8 *)(lVar10 + lVar9) = *(undefined8 *)(*(long *)(original + 0x30) + lVar9);
      ((undefined8 *)(lVar10 + lVar9))[1] = uVar3;
      lVar10 = *(long *)(p_Var6 + 0x38);
      *(undefined8 *)(lVar10 + lVar9) = uVar2;
      ((undefined8 *)(lVar10 + lVar9))[1] = uVar4;
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRetain(uVar4);
    } while( true );
  }
LAB_100170a34:
  _swift_release(original);
  *unaff_x20 = (long)p_Var6;
  return;
}

