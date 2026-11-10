// rea decompile_all
// name: FUN_100171620
// address: 0x100171620
// body: available
// range: 0x100171620-0x1001718f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100171620(long param_1,bool param_2)

{
  __int64 capacity;
  undefined1 uVar1;
  code *pcVar2;
  bool bVar3;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  __RawDictionaryStorage *p_Var9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *unaff_x20;
  undefined8 uVar13;
  __RawDictionaryStorage *original;
  ulong uVar14;
  
  original = (__RawDictionaryStorage *)*unaff_x20;
  capacity = *(long *)(original + 0x18);
  if (*(long *)(original + 0x18) <= param_1) {
    capacity = param_1;
  }
  this = (_DictionaryStorage *)&DAT_10076a4a0;
  FUN_1000025c4();
  p_Var4 = original;
  Swift::_DictionaryStorage::_resize(this,original,capacity,param_2);
  if (*(long *)(original + 0x10) == 0) {
LAB_1001718bc:
    _swift_release(original);
    *unaff_x20 = (long)p_Var4;
    return;
  }
  uVar6 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
  p_Var9 = original + 0x40;
  uVar14 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar14 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar14 = uVar14 & *(ulong *)p_Var9;
  uVar6 = uVar6 + 0x3f >> 6;
  _swift_retain(original);
  lVar11 = 0;
  do {
    if (uVar14 == 0) {
      lVar12 = lVar11 + 1;
      if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001718f0);
        (*pcVar2)();
      }
      if ((long)uVar6 <= lVar12) {
LAB_10017186c:
        _swift_release(original);
        if ((param_2 & 1U) != 0) {
          uVar14 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
          if ((long)uVar14 < 0x40) {
            *(long *)p_Var9 = -1L << (uVar14 & 0x3f);
          }
          else {
            _bzero(p_Var9,uVar14 + 0x3f >> 3 & 0x1ffffffffffffff8);
          }
          *(undefined8 *)(original + 0x10) = 0;
        }
        goto LAB_1001718bc;
      }
      uVar14 = *(ulong *)(p_Var9 + lVar12 * 8);
      if (uVar14 == 0) {
        lVar12 = lVar11 + 2;
        if ((long)uVar6 <= lVar12) goto LAB_10017186c;
        uVar14 = *(ulong *)(p_Var9 + lVar12 * 8);
        if (uVar14 == 0) {
          lVar12 = lVar11 + 3;
          if ((long)uVar6 <= lVar12) goto LAB_10017186c;
          uVar14 = *(ulong *)(p_Var9 + lVar12 * 8);
          if (uVar14 == 0) {
            lVar12 = lVar11 + 4;
            if ((long)uVar6 <= lVar12) goto LAB_10017186c;
            uVar14 = *(ulong *)(p_Var9 + lVar12 * 8);
            while (uVar14 == 0) {
              bVar3 = SCARRY8(lVar12,1);
              lVar12 = lVar12 + 1;
              if (bVar3) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1001718f4);
                (*pcVar2)();
              }
              if ((long)uVar6 <= lVar12) goto LAB_10017186c;
              uVar14 = *(ulong *)(p_Var9 + lVar12 * 8);
            }
          }
        }
      }
      uVar7 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar14 = uVar14 - 1 & uVar14;
    }
    else {
      uVar7 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar7 >> 0x20 | uVar7 << 0x20;
      uVar14 = uVar14 - 1 & uVar14;
      lVar12 = lVar11;
    }
    uVar7 = LZCOUNT(uVar7) | lVar12 << 6;
    uVar13 = *(undefined8 *)(*(long *)(original + 0x30) + uVar7 * 8);
    uVar1 = *(undefined1 *)(*(long *)(original + 0x38) + uVar7);
    uVar5 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(p_Var4 + 0x28));
    uVar10 = -1L << ((ulong)(byte)p_Var4[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar10 ^ 0xffffffffffffffff);
    uVar8 = uVar5 >> 6;
    uVar7 = -1L << (uVar5 & 0x3f) & (*(ulong *)(p_Var4 + uVar8 * 8 + 0x40) ^ 0xffffffffffffffff);
    if (uVar7 == 0) {
      bVar3 = false;
      uVar7 = 0x3f - uVar10 >> 6;
      do {
        uVar5 = uVar8 + 1;
        if ((uVar5 == uVar7) && (bVar3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1001718ec);
          (*pcVar2)();
        }
        uVar8 = 0;
        if (uVar5 != uVar7) {
          uVar8 = uVar5;
        }
        bVar3 = (bool)(uVar5 == uVar7 | bVar3);
      } while (*(ulong *)(p_Var4 + uVar8 * 8 + 0x40) == 0xffffffffffffffff);
      uVar7 = ~*(ulong *)(p_Var4 + uVar8 * 8 + 0x40);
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
    *(ulong *)(p_Var4 + uVar8 + 0x40) = 1L << (uVar7 & 0x3f) | *(ulong *)(p_Var4 + uVar8 + 0x40);
    *(undefined8 *)(*(long *)(p_Var4 + 0x30) + uVar7 * 8) = uVar13;
    *(undefined1 *)(*(long *)(p_Var4 + 0x38) + uVar7) = uVar1;
    *(long *)(p_Var4 + 0x10) = *(long *)(p_Var4 + 0x10) + 1;
    lVar11 = lVar12;
  } while( true );
}

