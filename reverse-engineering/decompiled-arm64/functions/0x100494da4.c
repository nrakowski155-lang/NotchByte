// rea decompile_all
// name: FUN_100494da4
// address: 0x100494da4
// body: available
// range: 0x100494da4-0x100494f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100494da4(void)

{
  __RawSetStorage *p_Var1;
  code *pcVar2;
  _SetStorage *this;
  __RawSetStorage *p_Var3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *unaff_x20;
  __RawSetStorage *original;
  long lVar8;
  
  this = (_SetStorage *)&DAT_1007794b0;
  FUN_1001be828();
  original = (__RawSetStorage *)*unaff_x20;
  p_Var3 = original;
  Swift::_SetStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x38;
    uVar4 = (1L << ((ulong)(byte)p_Var3[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var3 != original || p_Var1 + uVar4 * 8 <= p_Var3 + 0x38) {
      _memmove(p_Var3 + 0x38,p_Var1,uVar4 << 3);
    }
    lVar8 = 0;
    *(undefined8 *)(p_Var3 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar5 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar4 = 0xffffffffffffffff;
    if ((long)uVar5 < 0x40) {
      uVar4 = ~(-1L << (uVar5 & 0x3f));
    }
    uVar4 = uVar4 & *(ulong *)(original + 0x38);
    uVar5 = uVar5 + 0x3f >> 6;
    do {
      if (uVar4 == 0) {
        lVar6 = lVar8 + 1;
        if (SCARRY8(lVar8,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100494f44);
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
                do {
                  lVar6 = lVar8;
                  if ((long)uVar5 <= lVar6 + 5) goto LAB_100494f1c;
                  uVar4 = *(ulong *)(original + lVar6 * 8 + 0x60);
                  lVar8 = lVar6 + 1;
                } while (uVar4 == 0);
                lVar6 = lVar6 + 5;
              }
            }
          }
        }
        uVar7 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar4 = uVar4 - 1 & uVar4;
        uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | lVar6 << 6;
        lVar8 = lVar6;
      }
      else {
        uVar7 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar4 = uVar4 - 1 & uVar4;
        uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | lVar8 << 6;
      }
      *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar7 * 8) =
           *(undefined8 *)(*(long *)(original + 0x30) + uVar7 * 8);
    } while( true );
  }
LAB_100494f1c:
  _swift_release(original);
  *unaff_x20 = (long)p_Var3;
  return;
}

