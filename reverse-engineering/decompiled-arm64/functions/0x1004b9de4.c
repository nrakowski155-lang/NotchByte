// rea decompile_all
// name: FUN_1004b9de4
// address: 0x1004b9de4
// body: available
// range: 0x1004b9de4-0x1004ba14b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b9de4(long param_1)

{
  bool bVar1;
  Component CVar2;
  undefined7 extraout_var;
  _SetStorage *this;
  __RawSetStorage *p_Var4;
  ulong uVar5;
  long lVar6;
  long extraout_x8;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __RawSetStorage *p_Var10;
  ulong uVar11;
  long *unaff_x20;
  __int64 _Var12;
  code *pcVar13;
  long lVar14;
  __RawSetStorage *original;
  long lVar15;
  ulong uVar16;
  long lVar3;
  
  CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,CVar2.value);
  lVar6 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  original = (__RawSetStorage *)*unaff_x20;
  _Var12 = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    _Var12 = param_1;
  }
  this = (_SetStorage *)&DAT_10077a7f0;
  FUN_1001be828();
  p_Var4 = original;
  Swift::_SetStorage::_resize(this,original,_Var12,true);
  if (*(long *)(original + 0x10) == 0) {
LAB_1004ba114:
    _swift_release(original);
    *unaff_x20 = (long)p_Var4;
    return;
  }
  uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var10 = original + 0x38;
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar16 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar16 = uVar16 & *(ulong *)p_Var10;
  uVar7 = uVar7 + 0x3f >> 6;
  _swift_retain(original);
  lVar15 = 0;
  do {
    if (uVar16 == 0) {
      lVar14 = lVar15 + 1;
      if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1004ba148);
        (*pcVar13)();
      }
      if ((long)uVar7 <= lVar14) {
LAB_1004ba0c8:
        _swift_release(original);
        uVar16 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
        if ((long)uVar16 < 0x40) {
          *(long *)p_Var10 = -1L << (uVar16 & 0x3f);
        }
        else {
          _bzero(p_Var10,uVar16 + 0x3f >> 3 & 0x1ffffffffffffff8);
        }
        *(undefined8 *)(original + 0x10) = 0;
        goto LAB_1004ba114;
      }
      uVar16 = *(ulong *)(p_Var10 + lVar14 * 8);
      if (uVar16 == 0) {
        lVar14 = lVar15 + 2;
        if ((long)uVar7 <= lVar14) goto LAB_1004ba0c8;
        uVar16 = *(ulong *)(p_Var10 + lVar14 * 8);
        if (uVar16 == 0) {
          lVar14 = lVar15 + 3;
          if ((long)uVar7 <= lVar14) goto LAB_1004ba0c8;
          uVar16 = *(ulong *)(p_Var10 + lVar14 * 8);
          if (uVar16 == 0) {
            lVar14 = lVar15 + 4;
            if ((long)uVar7 <= lVar14) goto LAB_1004ba0c8;
            uVar16 = *(ulong *)(p_Var10 + lVar14 * 8);
            while (uVar16 == 0) {
              bVar1 = SCARRY8(lVar14,1);
              lVar14 = lVar14 + 1;
              if (bVar1) {
                    /* WARNING: Does not return */
                pcVar13 = (code *)SoftwareBreakpoint(1,0x1004ba14c);
                (*pcVar13)();
              }
              if ((long)uVar7 <= lVar14) goto LAB_1004ba0c8;
              uVar16 = *(ulong *)(p_Var10 + lVar14 * 8);
            }
          }
        }
      }
      uVar8 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
    }
    else {
      uVar8 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar16 = uVar16 - 1 & uVar16;
      lVar14 = lVar15;
    }
    lVar15 = *(long *)(lVar6 + 0x48);
    pcVar13 = *(code **)(lVar6 + 0x20);
    (*pcVar13)(&stack0xffffffffffffff80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
               *(long *)(original + 0x30) + lVar15 * (LZCOUNT(uVar8) | lVar14 << 6),lVar3);
    _Var12 = *(__int64 *)(p_Var4 + 0x28);
    FUN_100002a04(&DAT_10077a7e0,PTR_typeMetadataAccessor_1006fdbc8,
                  PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
    uVar5 = Swift::Hashable::_rawHashValue(_Var12);
    uVar11 = -1L << ((ulong)(byte)p_Var4[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar11 ^ 0xffffffffffffffff);
    uVar9 = uVar5 >> 6;
    uVar8 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var4 + uVar9 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar8 == 0) {
      bVar1 = false;
      uVar8 = 0x3f - uVar11 >> 6;
      do {
        uVar5 = uVar9 + 1;
        if ((uVar5 == uVar8) && (bVar1)) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x1004ba144);
          (*pcVar13)();
        }
        uVar9 = 0;
        if (uVar5 != uVar8) {
          uVar9 = uVar5;
        }
        bVar1 = (bool)(uVar5 == uVar8 | bVar1);
      } while (*(ulong *)(p_Var4 + uVar9 * 8 + 0x38) == 0xffffffffffffffff);
      uVar8 = ~*(ulong *)(p_Var4 + uVar9 * 8 + 0x38);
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
    *(ulong *)(p_Var4 + uVar9 + 0x38) = 1L << (uVar8 & 0x3f) | *(ulong *)(p_Var4 + uVar9 + 0x38);
    (*pcVar13)(*(long *)(p_Var4 + 0x30) + uVar8 * lVar15,
               &stack0xffffffffffffff80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar3);
    *(long *)(p_Var4 + 0x10) = *(long *)(p_Var4 + 0x10) + 1;
    lVar15 = lVar14;
  } while( true );
}

