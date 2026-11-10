// rea decompile_all
// name: FUN_100495d14
// address: 0x100495d14
// body: available
// range: 0x100495d14-0x100495ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ulong FUN_100495d14(__CocoaSet param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *unaff_x20;
  __int64 seed;
  ulong uVar5;
  
  uVar4 = *unaff_x20;
  if ((uVar4 & 0xc000000000000001) == 0) {
    seed = *(__int64 *)(uVar4 + 0x28);
    _swift_bridgeObjectRetain(uVar4);
    uVar3 = (extension_ObjectiveC)::__C::NSObject::_rawHashValue(seed);
    uVar5 = -1L << ((ulong)*(byte *)(uVar4 + 0x20) & 0x3f);
    uVar3 = uVar3 & (uVar5 ^ 0xffffffffffffffff);
    if ((*(ulong *)(uVar4 + 0x38 + (uVar3 >> 3 & 0xffffffffffffff8)) >> (uVar3 & 0x3f) & 1) != 0) {
      FUN_1004972b8();
      bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix
                        (*(NSObject **)(*(long *)(uVar4 + 0x30) + uVar3 * 8),
                         (NSObject *)param_1.unknown);
      if (!bVar1) {
        do {
          uVar3 = uVar3 + 1 & ~uVar5;
          if ((*(ulong *)(uVar4 + 0x38 + (uVar3 >> 3 & 0xffffffffffffff8)) >> (uVar3 & 0x3f) & 1) ==
              0) goto LAB_100495e98;
          bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix
                            (*(NSObject **)(*(long *)(uVar4 + 0x30) + uVar3 * 8),
                             (NSObject *)param_1.unknown);
        } while (!bVar1);
      }
      _swift_bridgeObjectRelease(uVar4);
      iVar2 = (int)*unaff_x20;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar4 = *unaff_x20;
      if (iVar2 == 0) {
        FUN_100494da4();
      }
      uVar5 = *(ulong *)(*(long *)(uVar4 + 0x30) + uVar3 * 8);
      FUN_1004964a8(uVar3);
      *unaff_x20 = uVar4;
      return uVar5;
    }
  }
  else {
    uVar3 = uVar4 & 0xffffffffffffff8;
    if ((long)uVar4 < 0) {
      uVar3 = uVar4;
    }
    _swift_bridgeObjectRetain(uVar4);
    bVar1 = Swift::__CocoaSet::_contains(param_1);
    if (bVar1) {
      FUN_100496104(uVar3,param_1.unknown);
      _swift_bridgeObjectRelease(uVar4);
      return uVar3;
    }
  }
LAB_100495e98:
  _swift_bridgeObjectRelease(uVar4);
  return 0;
}

