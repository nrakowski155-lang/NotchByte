// rea decompile_all
// name: FUN_1004958c0
// address: 0x1004958c0
// body: available
// range: 0x1004958c0-0x100495bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004958c0(long param_1)

{
  __int64 capacity;
  undefined8 uVar1;
  String SVar2;
  code *pcVar3;
  bool bVar4;
  _SetStorage *this;
  __RawSetStorage *p_Var5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __RawSetStorage *p_Var10;
  ulong uVar11;
  long lVar12;
  long *unaff_x20;
  __RawSetStorage *original;
  long lVar13;
  ulong uVar14;
  undefined1 auStack_a8 [72];
  
  original = (__RawSetStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_SetStorage *)&DAT_1007794c0;
  FUN_1001be828();
  p_Var5 = original;
  Swift::_SetStorage::_resize(this,original,capacity,true);
  if (*(long *)(original + 0x10) == 0) {
LAB_100495b88:
    _swift_release(original);
    *unaff_x20 = (long)p_Var5;
    return;
  }
  uVar7 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var10 = original + 0x38;
  uVar14 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar14 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar14 = uVar14 & *(ulong *)p_Var10;
  uVar7 = uVar7 + 0x3f >> 6;
  _swift_retain(original);
  lVar13 = 0;
  do {
    if (uVar14 == 0) {
      lVar12 = lVar13 + 1;
      if (SCARRY8(lVar13,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100495bbc);
        (*pcVar3)();
      }
      if ((long)uVar7 <= lVar12) {
LAB_100495b3c:
        _swift_release(original);
        uVar14 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
        if ((long)uVar14 < 0x40) {
          *(long *)p_Var10 = -1L << (uVar14 & 0x3f);
        }
        else {
          _bzero(p_Var10,uVar14 + 0x3f >> 3 & 0x1ffffffffffffff8);
        }
        *(undefined8 *)(original + 0x10) = 0;
        goto LAB_100495b88;
      }
      uVar14 = *(ulong *)(p_Var10 + lVar12 * 8);
      if (uVar14 == 0) {
        lVar12 = lVar13 + 2;
        if ((long)uVar7 <= lVar12) goto LAB_100495b3c;
        uVar14 = *(ulong *)(p_Var10 + lVar12 * 8);
        if (uVar14 == 0) {
          lVar12 = lVar13 + 3;
          if ((long)uVar7 <= lVar12) goto LAB_100495b3c;
          uVar14 = *(ulong *)(p_Var10 + lVar12 * 8);
          if (uVar14 == 0) {
            lVar12 = lVar13 + 4;
            if ((long)uVar7 <= lVar12) goto LAB_100495b3c;
            uVar14 = *(ulong *)(p_Var10 + lVar12 * 8);
            while (uVar14 == 0) {
              bVar4 = SCARRY8(lVar12,1);
              lVar12 = lVar12 + 1;
              if (bVar4) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1,0x100495bc0);
                (*pcVar3)();
              }
              if ((long)uVar7 <= lVar12) goto LAB_100495b3c;
              uVar14 = *(ulong *)(p_Var10 + lVar12 * 8);
            }
          }
        }
      }
      uVar8 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar14 = uVar14 - 1 & uVar14;
    }
    else {
      uVar8 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar14 = uVar14 - 1 & uVar14;
      lVar12 = lVar13;
    }
    lVar13 = *(long *)(*(long *)(original + 0x30) + (LZCOUNT(uVar8) | lVar12 << 6) * 8);
    Swift::Hasher::init(*(__int64 *)(p_Var5 + 0x28));
    uVar1 = *(undefined8 *)(lVar13 + 0x18);
    SVar2 = *(String *)(lVar13 + 0x10);
    _swift_bridgeObjectRetain(uVar1);
    Swift::String::hash((Hasher)auStack_a8,SVar2);
    _swift_bridgeObjectRelease(uVar1);
    (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_a8);
    uVar6 = Swift::Hasher::_finalize((Hasher)0x0);
    uVar11 = -1L << ((ulong)(byte)p_Var5[0x20] & 0x3f);
    uVar6 = uVar6 & (uVar11 ^ 0xffffffffffffffff);
    uVar9 = uVar6 >> 6;
    uVar8 = -1L << (uVar6 & 0x3f) & (*(ulong *)(p_Var5 + uVar9 * 8 + 0x38) ^ 0xffffffffffffffff);
    if (uVar8 == 0) {
      bVar4 = false;
      uVar8 = 0x3f - uVar11 >> 6;
      do {
        uVar6 = uVar9 + 1;
        if ((uVar6 == uVar8) && (bVar4)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100495bb8);
          (*pcVar3)();
        }
        uVar9 = 0;
        if (uVar6 != uVar8) {
          uVar9 = uVar6;
        }
        bVar4 = (bool)(uVar6 == uVar8 | bVar4);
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
    *(long *)(*(long *)(p_Var5 + 0x30) + uVar8 * 8) = lVar13;
    *(long *)(p_Var5 + 0x10) = *(long *)(p_Var5 + 0x10) + 1;
    lVar13 = lVar12;
  } while( true );
}

