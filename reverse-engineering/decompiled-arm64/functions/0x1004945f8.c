// rea decompile_all
// name: FUN_1004945f8
// address: 0x1004945f8
// body: available
// range: 0x1004945f8-0x1004947e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004945f8(__CocoaSet param_1,long param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  _SetStorage *this;
  __CocoaSet _Var5;
  Iterator *this_00;
  Iterator *pIVar6;
  Iterator *pIVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  Iterator *local_78;
  undefined8 local_70;
  undefined *local_68;
  
  if (param_2 == 0) {
    _swift_unknownObjectRelease();
    _Var5.unknown = PTR___swiftEmptySetSingleton_1007028f8;
  }
  else {
    this = (_SetStorage *)&DAT_1007794b0;
    FUN_1001be828();
    _Var5.unknown = param_1.unknown;
    Swift::_SetStorage::_convert(this,param_1,param_2);
    local_68 = _Var5.unknown;
    this_00 = Swift::__CocoaSet::makeIterator(param_1);
    pIVar7 = this_00;
    Swift::__CocoaSet::Iterator::_next(this_00);
    if (pIVar7 != (Iterator *)0x0) {
      pIVar6 = pIVar7;
      FUN_1004972b8();
      puVar2 = PTR___type_metadata_for_Swift_AnyObject_1007028c0;
      do {
        local_78 = pIVar7;
        _swift_unknownObjectRetain(pIVar7);
        _swift_dynamicCast(&local_70,&local_78,puVar2 + 8,pIVar6,7);
        uVar3 = local_70;
        _swift_unknownObjectRelease(pIVar7);
        if (*(ulong *)(_Var5.unknown + 0x18) <= *(ulong *)(_Var5.unknown + 0x10)) {
          FUN_100495628(*(ulong *)(_Var5.unknown + 0x10) + 1);
        }
        _Var5.unknown = local_68;
        pIVar7 = (Iterator *)
                 (extension_ObjectiveC)::__C::NSObject::_rawHashValue(*(__int64 *)(local_68 + 0x28))
        ;
        uVar11 = -1L << ((ulong)(byte)_Var5.unknown[0x20] & 0x3f);
        uVar10 = (ulong)pIVar7 & (uVar11 ^ 0xffffffffffffffff);
        uVar8 = uVar10 >> 6;
        uVar9 = -1L << (uVar10 & 0x3f) &
                (*(ulong *)(_Var5.unknown + uVar8 * 8 + 0x38) ^ 0xffffffffffffffff);
        if (uVar9 == 0) {
          bVar1 = false;
          uVar9 = 0x3f - uVar11 >> 6;
          do {
            uVar10 = uVar8 + 1;
            if ((uVar10 == uVar9) && (bVar1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1004947e8);
              (*pcVar4)();
            }
            uVar8 = 0;
            if (uVar10 != uVar9) {
              uVar8 = uVar10;
            }
            bVar1 = (bool)(uVar10 == uVar9 | bVar1);
          } while (*(ulong *)(_Var5.unknown + uVar8 * 8 + 0x38) == 0xffffffffffffffff);
          uVar9 = ~*(ulong *)(_Var5.unknown + uVar8 * 8 + 0x38);
          uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) + uVar8 * 0x40;
        }
        else {
          uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) | uVar10 & 0x7fffffffffffffc0;
        }
        uVar8 = uVar9 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)(_Var5.unknown + uVar8 + 0x38) =
             1L << (uVar9 & 0x3f) | *(ulong *)(_Var5.unknown + uVar8 + 0x38);
        *(undefined8 *)(*(long *)(_Var5.unknown + 0x30) + uVar9 * 8) = uVar3;
        *(long *)(_Var5.unknown + 0x10) = *(long *)(_Var5.unknown + 0x10) + 1;
        Swift::__CocoaSet::Iterator::_next(this_00);
      } while (pIVar7 != (Iterator *)0x0);
    }
    _swift_release(this_00);
  }
  return _Var5.unknown;
}

