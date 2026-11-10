// rea decompile_all
// name: FUN_100494ba8
// address: 0x100494ba8
// body: available
// range: 0x100494ba8-0x100494da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100494ba8(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  String SVar3;
  code *pcVar4;
  bool bVar5;
  ulong uVar6;
  long *unaff_x20;
  long lVar7;
  long lVar8;
  NSObject *pNVar9;
  NSObject *pNVar10;
  undefined1 auStack_a8 [72];
  
  uVar6 = *(ulong *)(*unaff_x20 + 0x10);
  uVar1 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar1 <= uVar6) || ((param_3 & 1) == 0)) {
    if ((param_3 & 1) == 0) {
      if (uVar6 < uVar1) {
        FUN_100494f44();
        goto LAB_100494d38;
      }
      FUN_100495358(uVar6 + 1);
    }
    else {
      FUN_1004958c0(uVar6 + 1);
    }
    lVar7 = *unaff_x20;
    Swift::Hasher::init(*(__int64 *)(lVar7 + 0x28));
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    SVar3 = *(String *)(param_1 + 0x10);
    _swift_bridgeObjectRetain(uVar2);
    Swift::String::hash((Hasher)auStack_a8,SVar3);
    _swift_bridgeObjectRelease(uVar2);
    (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_a8);
    param_2 = Swift::Hasher::_finalize((Hasher)0x0);
    uVar6 = -1L << ((ulong)*(byte *)(lVar7 + 0x20) & 0x3f);
    param_2 = param_2 & (uVar6 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar7 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) != 0
       ) {
      FUN_10048ea9c();
      do {
        lVar8 = *(long *)(*(long *)(lVar7 + 0x30) + param_2 * 8);
        if ((*(undefined **)(lVar8 + 0x10) == *(undefined **)(param_1 + 0x10) &&
             *(undefined **)(lVar8 + 0x18) == *(undefined **)(param_1 + 0x18)) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(lVar8 + 0x10),
                               (_StringGuts)*(undefined **)(lVar8 + 0x18),
                               (_StringComparisonResult)(__int8)*(undefined **)(param_1 + 0x10)),
           bVar5)) {
          FUN_10000f128(0,&DAT_100778db0,&PTR__OBJC_CLASS___NSObject_100746b60);
          pNVar9 = *(NSObject **)(lVar8 + 0x20);
          pNVar10 = *(NSObject **)(param_1 + 0x20);
          _swift_retain(lVar8);
          bVar5 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar9,pNVar10);
          _swift_release(lVar8);
          if (bVar5) {
            Swift::_ELEMENT_TYPE_OF_SET_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100494da4);
            (*pcVar4)();
          }
        }
        param_2 = param_2 + 1 & ~uVar6;
      } while ((*(ulong *)(lVar7 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) &
               1) != 0);
    }
  }
LAB_100494d38:
  lVar8 = *unaff_x20;
  lVar7 = lVar8 + (param_2 >> 6) * 8;
  *(ulong *)(lVar7 + 0x38) = *(ulong *)(lVar7 + 0x38) | 1L << (param_2 & 0x3f);
  *(long *)(*(long *)(lVar8 + 0x30) + param_2 * 8) = param_1;
  if (!SCARRY8(*(long *)(lVar8 + 0x10),1)) {
    *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x100494d98);
  (*pcVar4)();
}

