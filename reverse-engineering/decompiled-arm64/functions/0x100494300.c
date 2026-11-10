// rea decompile_all
// name: FUN_100494300
// address: 0x100494300
// body: available
// range: 0x100494300-0x1004945f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100494300(undefined8 *param_1,undefined *param_2)

{
  String SVar1;
  code *pcVar2;
  bool bVar3;
  __CocoaSet for;
  undefined8 uVar4;
  ulong uVar5;
  __int64 _Var6;
  __CocoaSet _Var7;
  ulong uVar8;
  NSObject *pNVar9;
  undefined8 *unaff_x20;
  undefined *puVar10;
  long lVar11;
  NSObject *pNVar12;
  undefined *local_b0 [9];
  undefined *local_68;
  
  puVar10 = (undefined *)*unaff_x20;
  if (((ulong)puVar10 & 0xc000000000000001) == 0) {
    Swift::Hasher::init(*(__int64 *)(puVar10 + 0x28));
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    SVar1 = *(String *)(param_2 + 0x10);
    _swift_bridgeObjectRetain(puVar10);
    _swift_bridgeObjectRetain(uVar4);
    Swift::String::hash((Hasher)local_b0,SVar1);
    _swift_bridgeObjectRelease(uVar4);
    (extension_ObjectiveC)::__C::NSObject::hash((Hasher)local_b0);
    uVar5 = Swift::Hasher::_finalize((Hasher)0x0);
    uVar8 = -1L << ((ulong)(byte)puVar10[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar8 ^ 0xffffffffffffffff);
    if ((*(ulong *)(puVar10 + (uVar5 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar5 & 0x3f) & 1) != 0)
    {
      do {
        lVar11 = *(long *)(*(long *)(puVar10 + 0x30) + uVar5 * 8);
        if ((*(undefined **)(lVar11 + 0x10) == *(undefined **)(param_2 + 0x10) &&
             *(undefined **)(lVar11 + 0x18) == *(undefined **)(param_2 + 0x18)) ||
           (bVar3 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(lVar11 + 0x10),
                               (_StringGuts)*(undefined **)(lVar11 + 0x18),
                               (_StringComparisonResult)(__int8)*(undefined **)(param_2 + 0x10)),
           bVar3)) {
          FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
          pNVar12 = *(NSObject **)(lVar11 + 0x20);
          pNVar9 = *(NSObject **)(param_2 + 0x20);
          _swift_retain(lVar11);
          bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar12,pNVar9);
          _swift_release(lVar11);
          if (bVar3) {
            _swift_release(param_2);
            _swift_bridgeObjectRelease(puVar10);
            *param_1 = *(undefined8 *)(*(long *)(puVar10 + 0x30) + uVar5 * 8);
            _swift_retain();
            return 0;
          }
        }
        uVar5 = uVar5 + 1 & ~uVar8;
      } while ((*(ulong *)(puVar10 + (uVar5 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar5 & 0x3f) & 1)
               != 0);
    }
    _swift_bridgeObjectRelease(puVar10);
    _swift_isUniquelyReferenced_nonNull_native(*unaff_x20);
    local_b0[0] = (undefined *)*unaff_x20;
    _swift_retain(param_2);
    FUN_100494ba8();
    *unaff_x20 = local_b0[0];
    *param_1 = param_2;
  }
  else {
    _Var7.unknown = (undefined *)((ulong)puVar10 & 0xffffffffffffff8);
    if ((long)puVar10 < 0) {
      _Var7.unknown = puVar10;
    }
    _swift_bridgeObjectRetain(puVar10);
    for.unknown = param_2;
    _swift_retain();
    Swift::__CocoaSet::_member(for);
    _swift_release(param_2);
    if (for.unknown != (undefined *)0x0) {
      _swift_bridgeObjectRelease(puVar10);
      _swift_release(param_2);
      uVar4 = 0;
      local_68 = for.unknown;
      FUN_10048ea9c(0);
      _swift_unknownObjectRetain(for.unknown);
      _swift_dynamicCast(local_b0,&local_68,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                         uVar4,7);
      *param_1 = local_b0[0];
      _swift_unknownObjectRelease(for.unknown);
      return 0;
    }
    _Var6 = Swift::__CocoaSet::get_count(_Var7);
    if (SCARRY8(_Var6,1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004945f8);
      (*pcVar2)();
    }
    FUN_1004947e8(_Var7.unknown,_Var6 + 1);
    uVar5 = *(ulong *)(_Var7.unknown + 0x10);
    local_b0[0] = _Var7.unknown;
    if (uVar5 < *(ulong *)(_Var7.unknown + 0x18)) {
      _swift_retain(param_2);
    }
    else {
      _swift_retain(param_2);
      FUN_1004958c0(uVar5 + 1);
      _Var7.unknown = local_b0[0];
    }
    FUN_100495c40(param_2,_Var7.unknown);
    _swift_bridgeObjectRelease(puVar10);
    *unaff_x20 = _Var7.unknown;
    *param_1 = param_2;
  }
  return 1;
}

