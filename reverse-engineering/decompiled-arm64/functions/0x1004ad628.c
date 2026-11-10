// rea decompile_all
// name: FUN_1004ad628
// address: 0x1004ad628
// body: available
// range: 0x1004ad628-0x1004ad9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ad628(long param_1,uint param_2)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  Component CVar4;
  undefined7 extraout_var;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var6;
  ulong uVar7;
  long extraout_x8;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  __RawDictionaryStorage *p_Var11;
  ulong uVar12;
  long *unaff_x20;
  __int64 _Var13;
  undefined8 uVar14;
  long lVar15;
  __RawDictionaryStorage *original;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_90 [4];
  uint local_8c;
  long lVar5;
  
  CVar4 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,CVar4.value);
  lVar15 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  original = (__RawDictionaryStorage *)*unaff_x20;
  _Var13 = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    _Var13 = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10077a7d8;
  FUN_1001be828();
  p_Var6 = original;
  Swift::_DictionaryStorage::_resize(this,original,_Var13,SUB41(param_2,0));
  if (*(long *)(original + 0x10) == 0) {
LAB_1004ad99c:
    _swift_release(original);
    *unaff_x20 = (long)p_Var6;
    return;
  }
  uVar8 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var11 = original + 0x40;
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar8 < 0x40) {
    uVar16 = ~(-1L << (uVar8 & 0x3f));
  }
  uVar16 = uVar16 & *(ulong *)p_Var11;
  uVar8 = uVar8 + 0x3f >> 6;
  _swift_retain(original);
  lVar17 = 0;
  lVar1 = 0x20;
  local_8c = param_2;
  if ((param_2 & 1) == 0) {
    lVar1 = 0x10;
  }
  do {
    if (uVar16 == 0) {
      lVar18 = lVar17 + 1;
      if (SCARRY8(lVar17,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ad9cc);
        (*pcVar2)();
      }
      if ((long)uVar8 <= lVar18) {
LAB_1004ad938:
        _swift_release(original);
        if ((local_8c & 1) != 0) {
          uVar16 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar16 < 0x40) {
            *(long *)p_Var11 = -1L << (uVar16 & 0x3f);
          }
          else {
            _bzero(p_Var11,uVar16 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_1004ad99c;
      }
      uVar16 = *(ulong *)(p_Var11 + lVar18 * 8);
      if (uVar16 == 0) {
        lVar18 = lVar17 + 2;
        if ((long)uVar8 <= lVar18) goto LAB_1004ad938;
        uVar16 = *(ulong *)(p_Var11 + lVar18 * 8);
        if (uVar16 == 0) {
          lVar18 = lVar17 + 3;
          if ((long)uVar8 <= lVar18) goto LAB_1004ad938;
          uVar16 = *(ulong *)(p_Var11 + lVar18 * 8);
          if (uVar16 == 0) {
            lVar18 = lVar17 + 4;
            if ((long)uVar8 <= lVar18) goto LAB_1004ad938;
            uVar16 = *(ulong *)(p_Var11 + lVar18 * 8);
            while (uVar16 == 0) {
              bVar3 = SCARRY8(lVar18,1);
              lVar18 = lVar18 + 1;
              if (bVar3) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ad9d0);
                (*pcVar2)();
              }
              if ((long)uVar8 <= lVar18) goto LAB_1004ad938;
              uVar16 = *(ulong *)(p_Var11 + lVar18 * 8);
            }
          }
        }
      }
      uVar9 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
    }
    else {
      uVar9 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
      lVar18 = lVar17;
    }
    uVar9 = LZCOUNT(uVar9) | lVar18 << 6;
    lVar17 = *(long *)(lVar15 + 0x48);
    (**(code **)(lVar15 + lVar1))
              (auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
               *(long *)(original + 0x30) + lVar17 * uVar9,lVar5);
    uVar14 = *(undefined8 *)(*(long *)(original + 0x38) + uVar9 * 8);
    _Var13 = *(__int64 *)(p_Var6 + 0x28);
    FUN_100002a04(&DAT_10077a7e0,PTR_typeMetadataAccessor_1006fdbc8,
                  PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
    uVar7 = Swift::Hashable::_rawHashValue(_Var13);
    uVar12 = -1L << ((ulong)(byte)p_Var6[0x20] & 0x3f);
    uVar7 = uVar7 & (uVar12 ^ 0xffffffffffffffff);
    uVar10 = uVar7 >> 6;
    uVar9 = -1L << (uVar7 & 0x3f) & (*(ulong *)(p_Var6 + uVar10 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar9 == 0) {
      bVar3 = false;
      uVar9 = 0x3f - uVar12 >> 6;
      do {
        uVar7 = uVar10 + 1;
        if ((uVar7 == uVar9) && (bVar3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1004ad9c8);
          (*pcVar2)();
        }
        uVar10 = 0;
        if (uVar7 != uVar9) {
          uVar10 = uVar7;
        }
        bVar3 = (bool)(uVar7 == uVar9 | bVar3);
      } while (*(ulong *)(p_Var6 + uVar10 * 8 + 0x40) == 0xffffffffffffffff);
      uVar9 = ~*(ulong *)(p_Var6 + uVar10 * 8 + 0x40);
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) + uVar10 * 0x40;
    }
    else {
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar7 & 0x7fffffffffffffc0;
    }
    uVar10 = uVar9 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var6 + uVar10 + 0x40) = 1L << (uVar9 & 0x3f) | *(ulong *)(p_Var6 + uVar10 + 0x40);
    (**(code **)(lVar15 + 0x20))
              (*(long *)(p_Var6 + 0x30) + lVar17 * uVar9,
               auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar5);
    *(undefined8 *)(*(long *)(p_Var6 + 0x38) + uVar9 * 8) = uVar14;
    *(long *)(p_Var6 + 0x10) = *(long *)(p_Var6 + 0x10) + 1;
    lVar17 = lVar18;
  } while( true );
}

