// rea decompile_all
// name: FUN_100170fe0
// address: 0x100170fe0
// body: available
// range: 0x100170fe0-0x100171243 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100170fe0(void)

{
  __RawDictionaryStorage *p_Var1;
  code *pcVar2;
  Date DVar3;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var4;
  long extraout_x8;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_80 [8];
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  this = (_DictionaryStorage *)&DAT_10076a438;
  FUN_1000025c4();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var4 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar5 = (1L << ((ulong)(byte)p_Var4[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var4 != original || p_Var1 + uVar5 * 8 <= p_Var4 + 0x40) {
      _memmove(p_Var4 + 0x40,p_Var1,uVar5 << 3);
    }
    lVar11 = 0;
    *(undefined8 *)(p_Var4 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar6 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar5 = 0xffffffffffffffff;
    if ((long)uVar6 < 0x40) {
      uVar5 = ~(-1L << (uVar6 & 0x3f));
    }
    uVar5 = uVar5 & *(ulong *)(original + 0x40);
    uVar6 = uVar6 + 0x3f >> 6;
    do {
      if (uVar5 == 0) {
        lVar7 = lVar11 + 1;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100171244);
          (*pcVar2)();
        }
        if ((long)uVar6 <= lVar7) goto LAB_100171204;
        uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
        if (uVar5 == 0) {
          lVar7 = lVar11 + 2;
          if ((long)uVar6 <= lVar7) goto LAB_100171204;
          uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
          if (uVar5 == 0) {
            lVar7 = lVar11 + 3;
            if ((long)uVar6 <= lVar7) goto LAB_100171204;
            uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
            if (uVar5 == 0) {
              lVar7 = lVar11 + 4;
              if ((long)uVar6 <= lVar7) goto LAB_100171204;
              uVar5 = *(ulong *)(p_Var1 + lVar7 * 8);
              if (uVar5 == 0) {
                lVar11 = lVar11 + 0xd;
                do {
                  lVar7 = lVar11;
                  if ((long)uVar6 <= lVar7 + -8) goto LAB_100171214;
                  uVar5 = *(ulong *)(original + lVar7 * 8);
                  lVar11 = lVar7 + 1;
                } while (uVar5 == 0);
                lVar7 = lVar7 + -8;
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
        lVar11 = lVar7;
      }
      else {
        uVar8 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar5 = uVar5 - 1 & uVar5;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | lVar11 << 6;
      }
      lVar7 = *(long *)(lVar10 + 0x48) * uVar8;
      (**(code **)(lVar10 + 0x10))
                (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                 *(long *)(original + 0x30) + lVar7,DVar3.unknown);
      uVar9 = *(undefined8 *)(*(long *)(original + 0x38) + uVar8 * 8);
      (**(code **)(lVar10 + 0x20))
                (*(long *)(p_Var4 + 0x30) + lVar7,
                 auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar3.unknown);
      *(undefined8 *)(*(long *)(p_Var4 + 0x38) + uVar8 * 8) = uVar9;
      _swift_bridgeObjectRetain(uVar9);
    } while( true );
  }
LAB_100171214:
  _swift_release(original);
LAB_10017121c:
  *unaff_x20 = (long)p_Var4;
  return;
LAB_100171204:
  _swift_release(original);
  goto LAB_10017121c;
}

