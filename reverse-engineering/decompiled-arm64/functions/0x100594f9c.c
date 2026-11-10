// rea decompile_all
// name: FUN_100594f9c
// address: 0x100594f9c
// body: available
// range: 0x100594f9c-0x100595133 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100594f9c(void)

{
  __RawDictionaryStorage *p_Var1;
  undefined1 uVar2;
  code *pcVar3;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  
  this = (_DictionaryStorage *)&DAT_100782800;
  FUN_1001be828();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var4 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar5 = (1L << ((ulong)(byte)p_Var4[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var4 != original || p_Var1 + uVar5 * 8 <= p_Var4 + 0x40) {
      _memmove(p_Var4 + 0x40,p_Var1,uVar5 << 3);
    }
    lVar6 = 0;
    *(undefined8 *)(p_Var4 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar8 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar5 = 0xffffffffffffffff;
    if ((long)uVar8 < 0x40) {
      uVar5 = ~(-1L << (uVar8 & 0x3f));
    }
    uVar5 = uVar5 & *(ulong *)(original + 0x40);
    uVar8 = uVar8 + 0x3f >> 6;
    do {
      if (uVar5 == 0) {
        lVar7 = lVar6 + 1;
        if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100595134);
          (*pcVar3)();
        }
        if ((long)uVar8 <= lVar7) break;
        uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
        if (uVar5 == 0) {
          lVar7 = lVar6 + 2;
          if ((long)uVar8 <= lVar7) break;
          uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
          if (uVar5 == 0) {
            lVar7 = lVar6 + 3;
            if ((long)uVar8 <= lVar7) break;
            uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
            if (uVar5 == 0) {
              lVar7 = lVar6 + 4;
              if ((long)uVar8 <= lVar7) break;
              uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
              if (uVar5 == 0) {
                do {
                  lVar7 = lVar6;
                  if ((long)uVar8 <= lVar7 + 5) goto LAB_100595114;
                  uVar5 = *(ulong *)(original + lVar7 * 8 + 0x68);
                  lVar6 = lVar7 + 1;
                } while (uVar5 == 0);
                lVar7 = lVar7 + 5;
              }
            }
          }
        }
        lVar6 = lVar7;
        uVar9 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar5 = uVar5 - 1 & uVar5;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | lVar6 << 6;
      }
      else {
        uVar9 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar5 = uVar5 - 1 & uVar5;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | lVar6 << 6;
      }
      uVar2 = *(undefined1 *)(*(long *)(original + 0x38) + uVar9);
      *(undefined1 *)(*(long *)(p_Var4 + 0x30) + uVar9) =
           *(undefined1 *)(*(long *)(original + 0x30) + uVar9);
      *(undefined1 *)(*(long *)(p_Var4 + 0x38) + uVar9) = uVar2;
    } while( true );
  }
LAB_100595114:
  _swift_release(original);
  *unaff_x20 = (long)p_Var4;
  return;
}

