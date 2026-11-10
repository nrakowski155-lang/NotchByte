// rea decompile_all
// name: FUN_1004947e8
// address: 0x1004947e8
// body: available
// range: 0x1004947e8-0x100494a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1004947e8(__CocoaSet param_1,long param_2)

{
  undefined8 uVar1;
  String SVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  _SetStorage *this;
  __CocoaSet _Var7;
  Iterator *this_00;
  undefined8 uVar8;
  Iterator *pIVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long local_b8 [9];
  Iterator *local_70;
  undefined *local_68;
  
  if (param_2 == 0) {
    _swift_unknownObjectRelease();
    _Var7.unknown = PTR___swiftEmptySetSingleton_1007028f8;
  }
  else {
    this = (_SetStorage *)&DAT_1007794c0;
    FUN_1001be828();
    _Var7.unknown = param_1.unknown;
    Swift::_SetStorage::_convert(this,param_1,param_2);
    local_68 = _Var7.unknown;
    this_00 = Swift::__CocoaSet::makeIterator(param_1);
    pIVar9 = this_00;
    Swift::__CocoaSet::Iterator::_next(this_00);
    if (pIVar9 != (Iterator *)0x0) {
      uVar8 = 0;
      FUN_10048ea9c(0);
      puVar4 = PTR___type_metadata_for_Swift_AnyObject_1007028c0;
      do {
        local_70 = pIVar9;
        _swift_unknownObjectRetain(pIVar9);
        _swift_dynamicCast(local_b8,&local_70,puVar4 + 8,uVar8,7);
        lVar5 = local_b8[0];
        _swift_unknownObjectRelease(pIVar9);
        if (*(ulong *)(_Var7.unknown + 0x18) <= *(ulong *)(_Var7.unknown + 0x10)) {
          FUN_1004958c0(*(ulong *)(_Var7.unknown + 0x10) + 1);
        }
        _Var7.unknown = local_68;
        Swift::Hasher::init(*(__int64 *)(local_68 + 0x28));
        uVar1 = *(undefined8 *)(lVar5 + 0x18);
        SVar2 = *(String *)(lVar5 + 0x10);
        _swift_bridgeObjectRetain(uVar1);
        Swift::String::hash((Hasher)local_b8,SVar2);
        _swift_bridgeObjectRelease(uVar1);
        (extension_ObjectiveC)::__C::NSObject::hash((Hasher)local_b8);
        pIVar9 = (Iterator *)Swift::Hasher::_finalize((Hasher)0x0);
        uVar13 = -1L << ((ulong)(byte)_Var7.unknown[0x20] & 0x3f);
        uVar12 = (ulong)pIVar9 & (uVar13 ^ 0xffffffffffffffff);
        uVar10 = uVar12 >> 6;
        uVar11 = -1L << (uVar12 & 0x3f) &
                 (*(ulong *)(_Var7.unknown + uVar10 * 8 + 0x38) ^ 0xffffffffffffffff);
        if (uVar11 == 0) {
          bVar3 = false;
          uVar11 = 0x3f - uVar13 >> 6;
          do {
            uVar12 = uVar10 + 1;
            if ((uVar12 == uVar11) && (bVar3)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100494a24);
              (*pcVar6)();
            }
            uVar10 = 0;
            if (uVar12 != uVar11) {
              uVar10 = uVar12;
            }
            bVar3 = (bool)(uVar12 == uVar11 | bVar3);
          } while (*(ulong *)(_Var7.unknown + uVar10 * 8 + 0x38) == 0xffffffffffffffff);
          uVar11 = ~*(ulong *)(_Var7.unknown + uVar10 * 8 + 0x38);
          uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) + uVar10 * 0x40;
        }
        else {
          uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | uVar12 & 0x7fffffffffffffc0;
        }
        uVar10 = uVar11 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)(_Var7.unknown + uVar10 + 0x38) =
             1L << (uVar11 & 0x3f) | *(ulong *)(_Var7.unknown + uVar10 + 0x38);
        *(long *)(*(long *)(_Var7.unknown + 0x30) + uVar11 * 8) = lVar5;
        *(long *)(_Var7.unknown + 0x10) = *(long *)(_Var7.unknown + 0x10) + 1;
        Swift::__CocoaSet::Iterator::_next(this_00);
      } while (pIVar9 != (Iterator *)0x0);
    }
    _swift_release(this_00);
  }
  return _Var7.unknown;
}

