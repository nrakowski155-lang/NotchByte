// rea decompile_all
// name: FUN_1004950e4
// address: 0x1004950e4
// body: available
// range: 0x1004950e4-0x100495357 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1004950e4(long param_1)

{
  __int64 capacity;
  code *pcVar1;
  bool bVar2;
  _SetStorage *this;
  __RawSetStorage *p_Var3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *unaff_x20;
  __RawSetStorage *original;
  ulong uVar12;
  __RawSetStorage *p_Var13;
  
  original = (__RawSetStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_SetStorage *)&DAT_1007794b0;
  FUN_1001be828();
  p_Var3 = original;
  Swift::_SetStorage::_resize(this,original,capacity,false);
  if (*(long *)(original + 0x10) == 0) {
    _swift_release(original);
LAB_100495328:
    *unaff_x20 = (long)p_Var3;
    return;
  }
  uVar6 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var13 = original + 0x38;
  uVar12 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar12 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar12 = uVar12 & *(ulong *)p_Var13;
  uVar6 = uVar6 + 0x3f >> 6;
  _swift_retain(original);
  lVar10 = 0;
  do {
    if (uVar12 == 0) {
      lVar11 = lVar10 + 1;
      if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100495354);
        (*pcVar1)();
      }
      if ((long)uVar6 <= lVar11) {
LAB_10049530c:
        _swift_release_n(original,2);
        goto LAB_100495328;
      }
      uVar12 = *(ulong *)(p_Var13 + lVar11 * 8);
      if (uVar12 == 0) {
        lVar11 = lVar10 + 2;
        if ((long)uVar6 <= lVar11) goto LAB_10049530c;
        uVar12 = *(ulong *)(p_Var13 + lVar11 * 8);
        if (uVar12 == 0) {
          lVar11 = lVar10 + 3;
          if ((long)uVar6 <= lVar11) goto LAB_10049530c;
          uVar12 = *(ulong *)(p_Var13 + lVar11 * 8);
          if (uVar12 == 0) {
            lVar11 = lVar10 + 4;
            if ((long)uVar6 <= lVar11) goto LAB_10049530c;
            uVar12 = *(ulong *)(p_Var13 + lVar11 * 8);
            while (uVar12 == 0) {
              bVar2 = SCARRY8(lVar11,1);
              lVar11 = lVar11 + 1;
              if (bVar2) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x100495358);
                (*pcVar1)();
              }
              if ((long)uVar6 <= lVar11) goto LAB_10049530c;
              uVar12 = *(ulong *)(p_Var13 + lVar11 * 8);
            }
          }
        }
      }
      uVar7 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
    }
    else {
      uVar7 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar12 = uVar12 - 1 & uVar12;
      lVar11 = lVar10;
    }
    uVar4 = *(undefined8 *)(*(long *)(original + 0x30) + (LZCOUNT(uVar7) | lVar11 << 6) * 8);
    uVar5 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(p_Var3 + 0x28));
    uVar9 = -1L << ((ulong)(byte)p_Var3[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar9 ^ 0xffffffffffffffff);
    uVar8 = uVar5 >> 6;
    uVar7 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var3 + uVar8 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar7 == 0) {
      bVar2 = false;
      uVar7 = 0x3f - uVar9 >> 6;
      do {
        uVar5 = uVar8 + 1;
        if ((uVar5 == uVar7) && (bVar2)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100495350);
          (*pcVar1)();
        }
        uVar8 = 0;
        if (uVar5 != uVar7) {
          uVar8 = uVar5;
        }
        bVar2 = (bool)(uVar5 == uVar7 | bVar2);
      } while (*(ulong *)(p_Var3 + uVar8 * 8 + 0x38) == 0xffffffffffffffff);
      uVar7 = ~*(ulong *)(p_Var3 + uVar8 * 8 + 0x38);
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) + uVar8 * 0x40;
    }
    else {
      uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | uVar5 & 0x7fffffffffffffc0;
    }
    uVar8 = uVar7 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(p_Var3 + uVar8 + 0x38) = 1L << (uVar7 & 0x3f) | *(ulong *)(p_Var3 + uVar8 + 0x38);
    *(undefined8 *)(*(long *)(p_Var3 + 0x30) + uVar7 * 8) = uVar4;
    *(long *)(p_Var3 + 0x10) = *(long *)(p_Var3 + 0x10) + 1;
    lVar10 = lVar11;
  } while( true );
}

