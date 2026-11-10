// rea decompile_all
// name: FUN_100172f48
// address: 0x100172f48
// body: available
// range: 0x100172f48-0x1001732ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100172f48(long param_1,bool param_2)

{
  code *pcVar1;
  bool bVar2;
  Date DVar3;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var4;
  ulong uVar5;
  long lVar6;
  long extraout_x8;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __RawDictionaryStorage *p_Var10;
  ulong uVar11;
  undefined8 uVar12;
  long *unaff_x20;
  __int64 _Var13;
  long lVar14;
  __RawDictionaryStorage *original;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  ulong uVar18;
  undefined1 auStack_90 [8];
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar17 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar16 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  original = (__RawDictionaryStorage *)*unaff_x20;
  _Var13 = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    _Var13 = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10076a438;
  FUN_1000025c4();
  p_Var4 = original;
  Swift::_DictionaryStorage::_resize(this,original,_Var13,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_1001732b8:
    _swift_release(original);
    *unaff_x20 = (long)p_Var4;
    return;
  }
  uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var10 = original + 0x40;
  uVar18 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar18 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar18 = uVar18 & *(ulong *)p_Var10;
  uVar7 = uVar7 + 0x3f >> 6;
  _swift_retain(original);
  lVar6 = 0;
  do {
    if (uVar18 == 0) {
      lVar15 = lVar6 + 1;
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001732ec);
        (*pcVar1)();
      }
      if ((long)uVar7 <= lVar15) {
LAB_100173264:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar18 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar18 < 0x40) {
            *(long *)p_Var10 = -1L << (uVar18 & 0x3f);
          }
          else {
            _bzero(p_Var10,uVar18 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_1001732b8;
      }
      uVar18 = *(ulong *)(p_Var10 + lVar15 * 8);
      if (uVar18 == 0) {
        lVar15 = lVar6 + 2;
        if ((long)uVar7 <= lVar15) goto LAB_100173264;
        uVar18 = *(ulong *)(p_Var10 + lVar15 * 8);
        if (uVar18 == 0) {
          lVar15 = lVar6 + 3;
          if ((long)uVar7 <= lVar15) goto LAB_100173264;
          uVar18 = *(ulong *)(p_Var10 + lVar15 * 8);
          if (uVar18 == 0) {
            lVar15 = lVar6 + 4;
            if ((long)uVar7 <= lVar15) goto LAB_100173264;
            uVar18 = *(ulong *)(p_Var10 + lVar15 * 8);
            while (uVar18 == 0) {
              bVar2 = SCARRY8(lVar15,1);
              lVar15 = lVar15 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x1001732f0);
                (*pcVar1)();
              }
              if ((long)uVar7 <= lVar15) goto LAB_100173264;
              uVar18 = *(ulong *)(p_Var10 + lVar15 * 8);
            }
          }
        }
      }
      uVar8 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar18 = uVar18 - 1 & uVar18;
    }
    else {
      uVar8 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar18 = uVar18 - 1 & uVar18;
      lVar15 = lVar6;
    }
    uVar8 = LZCOUNT(uVar8) | lVar15 << 6;
    lVar14 = *(long *)(lVar17 + 0x48);
    lVar6 = *(long *)(original + 0x30) + lVar14 * uVar8;
    if ((param_2 & 1U) == 0) {
      (**(code **)(lVar17 + 0x10))(puVar16,lVar6,DVar3.unknown);
      uVar12 = *(undefined8 *)(*(long *)(original + 0x38) + uVar8 * 8);
      _swift_bridgeObjectRetain(uVar12);
    }
    else {
      (**(code **)(lVar17 + 0x20))(puVar16,lVar6,DVar3.unknown);
      uVar12 = *(undefined8 *)(*(long *)(original + 0x38) + uVar8 * 8);
    }
    _Var13 = *(__int64 *)(p_Var4 + 0x28);
    FUN_1001744bc(&DAT_10075e830,PTR_Foundation__Foundation__Date_>Swift__Hashable_1006fd890);
    uVar5 = Swift::Hashable::_rawHashValue(_Var13);
    uVar11 = -1L << ((ulong)(byte)p_Var4[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar11 ^ 0xffffffffffffffff);
    uVar9 = uVar5 >> 6;
    uVar8 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var4 + uVar9 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar8 == 0) {
      bVar2 = false;
      uVar8 = 0x3f - uVar11 >> 6;
      do {
        uVar5 = uVar9 + 1;
        if ((uVar5 == uVar8) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1001732e8);
          (*pcVar1)();
        }
        uVar9 = 0;
        if (uVar5 != uVar8) {
          uVar9 = uVar5;
        }
        bVar2 = (bool)(uVar5 == uVar8 | bVar2);
      } while (*(ulong *)(p_Var4 + uVar9 * 8 + 0x40) == 0xffffffffffffffff);
      uVar8 = ~*(ulong *)(p_Var4 + uVar9 * 8 + 0x40);
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) + uVar9 * 0x40;
    }
    else {
      uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar5 & 0x7fffffffffffffc0;
    }
    uVar9 = uVar8 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var4 + uVar9 + 0x40) = 1L << (uVar8 & 0x3f) | *(ulong *)(p_Var4 + uVar9 + 0x40);
    (**(code **)(lVar17 + 0x20))(*(long *)(p_Var4 + 0x30) + lVar14 * uVar8,puVar16,DVar3.unknown);
    *(undefined8 *)(*(long *)(p_Var4 + 0x38) + uVar8 * 8) = uVar12;
    *(long *)(p_Var4 + 0x10) = *(long *)(p_Var4 + 0x10) + 1;
    lVar6 = lVar15;
  } while( true );
}

