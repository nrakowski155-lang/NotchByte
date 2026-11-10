// rea decompile_all
// name: FUN_10049407c
// address: 0x10049407c
// body: available
// range: 0x10049407c-0x1004942ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10049407c(undefined8 *param_1,__CocoaSet param_2)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  __CocoaSet _Var4;
  ulong uVar5;
  __int64 _Var6;
  __CocoaSet _Var7;
  undefined8 uVar8;
  undefined8 *unaff_x20;
  undefined *puVar9;
  ulong uVar10;
  undefined *local_70;
  undefined *local_68;
  
  puVar9 = (undefined *)*unaff_x20;
  if (((ulong)puVar9 & 0xc000000000000001) == 0) {
    _Var6 = *(__int64 *)(puVar9 + 0x28);
    _swift_bridgeObjectRetain(puVar9);
    uVar5 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(_Var6);
    uVar10 = -1L << ((ulong)(byte)puVar9[0x20] & 0x3f);
    uVar5 = uVar5 & (uVar10 ^ 0xffffffffffffffff);
    if ((*(ulong *)(puVar9 + (uVar5 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar5 & 0x3f) & 1) != 0) {
      FUN_1004972b8();
      bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                        (*(NSObject **)(*(long *)(puVar9 + 0x30) + uVar5 * 8),
                         (NSObject *)param_2.unknown);
      if (!bVar3) {
        do {
          uVar5 = uVar5 + 1 & ~uVar10;
          if ((*(ulong *)(puVar9 + (uVar5 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar5 & 0x3f) & 1)
              == 0) goto LAB_100494260;
          bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                            (*(NSObject **)(*(long *)(puVar9 + 0x30) + uVar5 * 8),
                             (NSObject *)param_2.unknown);
        } while (!bVar3);
      }
      _swift_bridgeObjectRelease(puVar9);
      *param_1 = *(undefined8 *)(*(long *)(puVar9 + 0x30) + uVar5 * 8);
      return 0;
    }
LAB_100494260:
    _swift_bridgeObjectRelease(puVar9);
    uVar8 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native(uVar8);
    local_68 = (undefined *)*unaff_x20;
    FUN_100494a24(param_2.unknown,uVar5,uVar8);
    *unaff_x20 = local_68;
  }
  else {
    _Var7.unknown = (undefined *)((ulong)puVar9 & 0xffffffffffffff8);
    if ((long)puVar9 < 0) {
      _Var7.unknown = puVar9;
    }
    _swift_bridgeObjectRetain(puVar9);
    _Var4.unknown = param_2.unknown;
    Swift::__CocoaSet::_member(param_2);
    if (_Var4.unknown != (undefined *)0x0) {
      _swift_bridgeObjectRelease(puVar9);
      uVar8 = 0;
      local_70 = _Var4.unknown;
      FUN_1004972b8(0);
      _swift_unknownObjectRetain(_Var4.unknown);
      _swift_dynamicCast(&local_68,&local_70,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                         uVar8,7);
      *param_1 = local_68;
      _swift_unknownObjectRelease(_Var4.unknown);
      return 0;
    }
    _Var6 = Swift::__CocoaSet::get_count(_Var7);
    if (SCARRY8(_Var6,1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100494300);
      (*pcVar2)();
    }
    FUN_1004945f8(_Var7.unknown,_Var6 + 1);
    local_68 = _Var7.unknown;
    if (*(ulong *)(_Var7.unknown + 0x18) <= *(ulong *)(_Var7.unknown + 0x10)) {
      FUN_100495628(*(ulong *)(_Var7.unknown + 0x10) + 1);
    }
    puVar1 = local_68;
    FUN_100495bc0(param_2.unknown,local_68);
    _swift_bridgeObjectRelease(puVar9);
    *unaff_x20 = puVar1;
  }
  *param_1 = param_2.unknown;
  return 1;
}

