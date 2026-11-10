// rea decompile_all
// name: FUN_100594c1c
// address: 0x100594c1c
// body: available
// range: 0x100594c1c-0x100594def inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100594c1c(void)

{
  __RawDictionaryStorage *p_Var1;
  code *pcVar2;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_80 [32];
  
  this = (_DictionaryStorage *)&DAT_100780608;
  FUN_1001be828();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var3 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar4 = (1L << ((ulong)(byte)p_Var3[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var3 != original || p_Var1 + uVar4 * 8 <= p_Var3 + 0x40) {
      _memmove(p_Var3 + 0x40,p_Var1,uVar4 << 3);
    }
    lVar8 = 0;
    *(undefined8 *)(p_Var3 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar5 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar4 = 0xffffffffffffffff;
    if ((long)uVar5 < 0x40) {
      uVar4 = ~(-1L << (uVar5 & 0x3f));
    }
    uVar4 = uVar4 & *(ulong *)(original + 0x40);
    uVar5 = uVar5 + 0x3f >> 6;
    do {
      if (uVar4 == 0) {
        lVar6 = lVar8 + 1;
        if (SCARRY8(lVar8,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100594df0);
          (*pcVar2)();
        }
        if ((long)uVar5 <= lVar6) break;
        uVar4 = *(ulong *)(p_Var1 + lVar6 * 8);
        if (uVar4 == 0) {
          lVar6 = lVar8 + 2;
          if ((long)uVar5 <= lVar6) break;
          uVar4 = *(ulong *)(p_Var1 + lVar6 * 8);
          if (uVar4 == 0) {
            lVar6 = lVar8 + 3;
            if ((long)uVar5 <= lVar6) break;
            uVar4 = *(ulong *)(p_Var1 + lVar6 * 8);
            if (uVar4 == 0) {
              lVar6 = lVar8 + 4;
              if ((long)uVar5 <= lVar6) break;
              uVar4 = *(ulong *)(p_Var1 + lVar6 * 8);
              if (uVar4 == 0) {
                lVar8 = lVar8 + 0xd;
                do {
                  lVar6 = lVar8;
                  if ((long)uVar5 <= lVar6 + -8) goto LAB_100594dc0;
                  uVar4 = *(ulong *)(original + lVar6 * 8);
                  lVar8 = lVar6 + 1;
                } while (uVar4 == 0);
                lVar6 = lVar6 + -8;
              }
            }
          }
        }
        uVar9 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar4 = uVar4 - 1 & uVar4;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | lVar6 << 6;
        lVar8 = lVar6;
      }
      else {
        uVar9 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar4 = uVar4 - 1 & uVar4;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | lVar8 << 6;
      }
      uVar7 = *(undefined8 *)(*(long *)(original + 0x30) + uVar9 * 8);
      FUN_10000e624(*(long *)(original + 0x38) + uVar9 * 0x20,auStack_80);
      *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar9 * 8) = uVar7;
      FUN_10003c3f8(auStack_80,*(long *)(p_Var3 + 0x38) + uVar9 * 0x20);
    } while( true );
  }
LAB_100594dc0:
  _swift_release(original);
  *unaff_x20 = (long)p_Var3;
  return;
}

