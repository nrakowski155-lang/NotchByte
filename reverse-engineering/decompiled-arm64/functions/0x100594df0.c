// rea decompile_all
// name: FUN_100594df0
// address: 0x100594df0
// body: available
// range: 0x100594df0-0x100594f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100594df0(void)

{
  __RawDictionaryStorage *p_Var1;
  code *pcVar2;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar9;
  
  this = (_DictionaryStorage *)&DAT_1007827f8;
  FUN_1001be828();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var3 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar5 = (1L << ((ulong)(byte)p_Var3[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var3 != original || p_Var1 + uVar5 * 8 <= p_Var3 + 0x40) {
      _memmove(p_Var3 + 0x40,p_Var1,uVar5 << 3);
    }
    lVar9 = 0;
    *(undefined8 *)(p_Var3 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar6 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar5 = 0xffffffffffffffff;
    if ((long)uVar6 < 0x40) {
      uVar5 = ~(-1L << (uVar6 & 0x3f));
    }
    uVar5 = uVar5 & *(ulong *)(original + 0x40);
    uVar6 = uVar6 + 0x3f >> 6;
    do {
      if (uVar5 == 0) {
        lVar7 = lVar9 + 1;
        if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100594f9c);
          (*pcVar2)();
        }
        if ((long)uVar6 <= lVar7) break;
        uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
        if (uVar5 == 0) {
          lVar7 = lVar9 + 2;
          if ((long)uVar6 <= lVar7) break;
          uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
          if (uVar5 == 0) {
            lVar7 = lVar9 + 3;
            if ((long)uVar6 <= lVar7) break;
            uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
            if (uVar5 == 0) {
              lVar7 = lVar9 + 4;
              if ((long)uVar6 <= lVar7) break;
              uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
              if (uVar5 == 0) {
                do {
                  lVar7 = lVar9;
                  if ((long)uVar6 <= lVar7 + 5) goto LAB_100594f74;
                  uVar5 = *(ulong *)(original + lVar7 * 8 + 0x68);
                  lVar9 = lVar7 + 1;
                } while (uVar5 == 0);
                lVar7 = lVar7 + 5;
              }
            }
          }
        }
        uVar8 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar5 = uVar5 - 1 & uVar5;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | lVar7 << 6;
        lVar9 = lVar7;
      }
      else {
        uVar8 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar5 = uVar5 - 1 & uVar5;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | lVar9 << 6;
      }
      uVar4 = *(undefined8 *)(*(long *)(original + 0x38) + uVar8 * 8);
      *(undefined1 *)(*(long *)(p_Var3 + 0x30) + uVar8) =
           *(undefined1 *)(*(long *)(original + 0x30) + uVar8);
      *(undefined8 *)(*(long *)(p_Var3 + 0x38) + uVar8 * 8) = uVar4;
    } while( true );
  }
LAB_100594f74:
  _swift_release(original);
  *unaff_x20 = (long)p_Var3;
  return;
}

