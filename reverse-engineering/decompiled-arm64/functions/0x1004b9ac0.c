// rea decompile_all
// name: FUN_1004b9ac0
// address: 0x1004b9ac0
// body: available
// range: 0x1004b9ac0-0x1004b9de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b9ac0(long param_1)

{
  code *pcVar1;
  bool bVar2;
  Component CVar3;
  undefined7 extraout_var;
  _SetStorage *this;
  __RawSetStorage *p_Var5;
  ulong uVar6;
  long extraout_x8;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __RawSetStorage *p_Var10;
  ulong uVar11;
  ulong uVar12;
  long *unaff_x20;
  __int64 _Var13;
  __RawSetStorage *original;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_80 [8];
  long lVar4;
  
  CVar3 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar3.value);
  lVar16 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  original = (__RawSetStorage *)*unaff_x20;
  _Var13 = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    _Var13 = param_1;
  }
  this = (_SetStorage *)&DAT_10077a7f0;
  FUN_1001be828();
  p_Var5 = original;
  Swift::_SetStorage::_resize(this,original,_Var13,false);
  if (*(long *)(original + 0x10) == 0) {
    _swift_release(original);
LAB_1004b9db4:
    *unaff_x20 = (long)p_Var5;
    return;
  }
  uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var10 = original + 0x38;
  uVar12 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar12 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar12 = uVar12 & *(ulong *)p_Var10;
  uVar7 = uVar7 + 0x3f >> 6;
  _swift_retain(original);
  lVar14 = 0;
  do {
    if (uVar12 == 0) {
      lVar15 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b9de0);
        (*pcVar1)();
      }
      if ((long)uVar7 <= lVar15) {
LAB_1004b9d98:
        _swift_release_n(original,2);
        goto LAB_1004b9db4;
      }
      uVar12 = *(ulong *)(p_Var10 + lVar15 * 8);
      if (uVar12 == 0) {
        lVar15 = lVar14 + 2;
        if ((long)uVar7 <= lVar15) goto LAB_1004b9d98;
        uVar12 = *(ulong *)(p_Var10 + lVar15 * 8);
        if (uVar12 == 0) {
          lVar15 = lVar14 + 3;
          if ((long)uVar7 <= lVar15) goto LAB_1004b9d98;
          uVar12 = *(ulong *)(p_Var10 + lVar15 * 8);
          if (uVar12 == 0) {
            lVar15 = lVar14 + 4;
            if ((long)uVar7 <= lVar15) goto LAB_1004b9d98;
            uVar12 = *(ulong *)(p_Var10 + lVar15 * 8);
            while (uVar12 == 0) {
              bVar2 = SCARRY8(lVar15,1);
              lVar15 = lVar15 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b9de4);
                (*pcVar1)();
              }
              if ((long)uVar7 <= lVar15) goto LAB_1004b9d98;
              uVar12 = *(ulong *)(p_Var10 + lVar15 * 8);
            }
          }
        }
      }
      uVar8 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
    }
    else {
      uVar8 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
      lVar15 = lVar14;
    }
    lVar14 = *(long *)(lVar16 + 0x48);
    (**(code **)(lVar16 + 0x10))
              (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
               *(long *)(original + 0x30) + lVar14 * (LZCOUNT(uVar8) | lVar15 << 6),lVar4);
    _Var13 = *(__int64 *)(p_Var5 + 0x28);
    FUN_100002a04(&DAT_10077a7e0,PTR_typeMetadataAccessor_1006fdbc8,
                  PTR_Foundation__Foundation__Calendar__Component_>Swift__Hashable_1006fdbd8);
    uVar6 = Swift::Hashable::_rawHashValue(_Var13);
    uVar11 = -1L << ((ulong)(byte)p_Var5[0x20] & 0x3f);
    uVar6 = uVar6 & (uVar11 ^ 0xffffffffffffffff);
    uVar9 = uVar6 >> 6;
    uVar8 = -1L << (uVar6 & 0x3f) & (*(ulong *)(p_Var5 + uVar9 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar8 == 0) {
      bVar2 = false;
      uVar8 = 0x3f - uVar11 >> 6;
      do {
        uVar6 = uVar9 + 1;
        if ((uVar6 == uVar8) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b9ddc);
          (*pcVar1)();
        }
        uVar9 = 0;
        if (uVar6 != uVar8) {
          uVar9 = uVar6;
        }
        bVar2 = (bool)(uVar6 == uVar8 | bVar2);
      } while (*(ulong *)(p_Var5 + uVar9 * 8 + 0x38) == 0xffffffffffffffff);
      uVar8 = ~*(ulong *)(p_Var5 + uVar9 * 8 + 0x38);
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
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | uVar6 & 0x7fffffffffffffc0;
    }
    uVar9 = uVar8 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var5 + uVar9 + 0x38) = 1L << (uVar8 & 0x3f) | *(ulong *)(p_Var5 + uVar9 + 0x38);
    (**(code **)(lVar16 + 0x20))
              (*(long *)(p_Var5 + 0x30) + uVar8 * lVar14,
               auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar4);
    *(long *)(p_Var5 + 0x10) = *(long *)(p_Var5 + 0x10) + 1;
    lVar14 = lVar15;
  } while( true );
}

