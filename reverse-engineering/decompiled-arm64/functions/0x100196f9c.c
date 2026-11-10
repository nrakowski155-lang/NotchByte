// rea decompile_all
// name: FUN_100196f9c
// address: 0x100196f9c
// body: available
// range: 0x100196f9c-0x1001970ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined1  [16] FUN_100196f9c(_ArrayBuffer param_1,NSObject *param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  bool bVar3;
  NSObject *pNVar4;
  uint uVar5;
  NSObject *pNVar6;
  NSObject *pNVar7;
  undefined1 auVar8 [16];
  
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    pNVar6 = *(NSObject **)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var1.unknown = param_1.unknown;
    }
    pNVar6 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (pNVar6 == (NSObject *)0x0) {
    pNVar7 = (NSObject *)0x0;
    uVar5 = 1;
  }
  else {
    FUN_10000f128(0,&DAT_10076b390,&PTR__OBJC_CLASS___NSObject_100746b60);
    pNVar7 = (NSObject *)0x0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        pNVar4 = *(NSObject **)(param_1.unknown + (long)pNVar7 * 8 + 0x20);
      }
      else {
        pNVar4 = pNVar7;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)pNVar7,param_1);
      }
      bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar4,param_2);
      if (bVar3 != 0) goto LAB_100197050;
      pNVar4 = pNVar7 + 1;
      if (SCARRY8((long)pNVar7,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100197060);
        (*pcVar2)();
      }
      pNVar7 = pNVar7 + 1;
    } while (pNVar4 != pNVar6);
    pNVar7 = (NSObject *)0x0;
LAB_100197050:
    uVar5 = bVar3 ^ 1;
  }
  auVar8._8_4_ = uVar5;
  auVar8._0_8_ = pNVar7;
  auVar8._12_4_ = 0;
  return auVar8;
}

