// rea decompile_all
// name: FUN_1004ad3cc
// address: 0x1004ad3cc
// body: available
// range: 0x1004ad3cc-0x1004ad627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ad3cc(void)

{
  __RawDictionaryStorage *p_Var1;
  code *pcVar2;
  Component CVar3;
  undefined7 extraout_var;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var5;
  long extraout_x8;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auStack_80 [8];
  long lVar4;
  
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar3.value);
  lVar10 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  this = (_DictionaryStorage *)&DAT_10077a7d8;
  FUN_1001be828();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var5 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar6 = (1L << ((ulong)(byte)p_Var5[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var5 != original || p_Var1 + uVar6 * 8 <= p_Var5 + 0x40) {
      _memmove(p_Var5 + 0x40,p_Var1,uVar6 << 3);
    }
    lVar12 = 0;
    *(undefined8 *)(p_Var5 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar6 = 0xffffffffffffffff;
    if ((long)uVar7 < 0x40) {
      uVar6 = ~(-1L << (uVar7 & 0x3f));
    }
    uVar6 = uVar6 & *(ulong *)(original + 0x40);
    uVar7 = uVar7 + 0x3f >> 6;
    do {
      if (uVar6 == 0) {
        lVar8 = lVar12 + 1;
        if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ad628);
          (*pcVar2)();
        }
        if ((long)uVar7 <= lVar8) goto LAB_1004ad5e8;
        uVar6 = *(ulong *)(p_Var1 + lVar8 * 8);
        if (uVar6 == 0) {
          lVar8 = lVar12 + 2;
          if ((long)uVar7 <= lVar8) goto LAB_1004ad5e8;
          uVar6 = *(ulong *)(p_Var1 + lVar8 * 8);
          if (uVar6 == 0) {
            lVar8 = lVar12 + 3;
            if ((long)uVar7 <= lVar8) goto LAB_1004ad5e8;
            uVar6 = *(ulong *)(p_Var1 + lVar8 * 8);
            if (uVar6 == 0) {
              lVar8 = lVar12 + 4;
              if ((long)uVar7 <= lVar8) goto LAB_1004ad5e8;
              uVar6 = *(ulong *)(p_Var1 + lVar8 * 8);
              if (uVar6 == 0) {
                lVar12 = lVar12 + 0xd;
                do {
                  lVar8 = lVar12;
                  if ((long)uVar7 <= lVar8 + -8) goto LAB_1004ad5f8;
                  uVar6 = *(ulong *)(original + lVar8 * 8);
                  lVar12 = lVar8 + 1;
                } while (uVar6 == 0);
                lVar8 = lVar8 + -8;
              }
            }
          }
        }
        uVar9 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar6 = uVar6 - 1 & uVar6;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | lVar8 << 6;
        lVar12 = lVar8;
      }
      else {
        uVar9 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar6 = uVar6 - 1 & uVar6;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | lVar12 << 6;
      }
      lVar8 = *(long *)(lVar10 + 0x48) * uVar9;
      (**(code **)(lVar10 + 0x10))
                (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                 *(long *)(original + 0x30) + lVar8,lVar4);
      uVar11 = *(undefined8 *)(*(long *)(original + 0x38) + uVar9 * 8);
      (**(code **)(lVar10 + 0x20))
                (*(long *)(p_Var5 + 0x30) + lVar8,
                 auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar4);
      *(undefined8 *)(*(long *)(p_Var5 + 0x38) + uVar9 * 8) = uVar11;
    } while( true );
  }
LAB_1004ad5f8:
  _swift_release(original);
LAB_1004ad600:
  *unaff_x20 = (long)p_Var5;
  return;
LAB_1004ad5e8:
  _swift_release(original);
  goto LAB_1004ad600;
}

