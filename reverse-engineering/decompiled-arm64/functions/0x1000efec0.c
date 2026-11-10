// rea decompile_all
// name: FUN_1000efec0
// address: 0x1000efec0
// body: available
// range: 0x1000efec0-0x1000f0113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000f00ec to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x0001000f00f4) */

void FUN_1000efec0(void)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  _ArrayBuffer _Var5;
  long lVar6;
  _DictionaryStorage *this;
  undefined8 uVar7;
  long unaff_x20;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long local_b0;
  undefined *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_68;
  
  _Var5.unknown = (undefined *)NSScreen::screens(&_OBJC_CLASS___NSScreen,"screens");
  FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)_Var5.unknown >> 0x3e == 0) {
    uVar10 = *(ulong *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var5.unknown & 0xffffffffffffff8;
    if ((long)_Var5.unknown < 0) {
      _Var1.unknown = _Var5.unknown;
    }
    uVar10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (uVar10 == 0) {
    _swift_bridgeObjectRelease(_Var5.unknown);
    puVar8 = *(undefined **)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
    local_a8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
    puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b4558(0,uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f00f4);
      (*pcVar4)();
    }
    lVar9 = 0;
    while( true ) {
      puVar8 = local_68;
      if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
        lVar6 = *(long *)(_Var5.unknown + lVar9 * 8 + 0x20);
      }
      else {
        lVar6 = lVar9;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar9,_Var5);
      }
      local_b0 = lVar6;
      FUN_1000f0154(&local_a8,&local_b0);
      uVar2 = *(ulong *)(puVar8 + 0x10);
      local_68 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar2) {
        FUN_1001b4558(1 < *(ulong *)(puVar8 + 0x18),uVar2 + 1,1);
      }
      puVar3 = local_68;
      *(ulong *)(local_68 + 0x10) = uVar2 + 1;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x48) = uStack_80;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x40) = local_88;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x58) = uStack_70;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x50) = local_78;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x28) = uStack_a0;
      *(undefined **)(local_68 + uVar2 * 0x40 + 0x20) = local_a8;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x38) = uStack_90;
      *(undefined8 *)(local_68 + uVar2 * 0x40 + 0x30) = local_98;
      if (uVar10 - 1 == lVar9) break;
      lVar6 = lVar9 + 1;
      lVar9 = lVar9 + 1;
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f0064);
        (*pcVar4)();
      }
    }
    _swift_bridgeObjectRelease(_Var5.unknown);
    puVar8 = *(undefined **)(puVar3 + 0x10);
    local_a8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
  }
  PTR___swiftEmptyDictionarySingleton_1007028f0 = local_a8;
  if (puVar8 != (undefined *)0x0) {
    this = (_DictionaryStorage *)&DAT_100766028;
    FUN_1000025c4();
    Swift::_DictionaryStorage::_allocate(this,(__int64)puVar8);
    local_a8 = puVar8;
  }
  _swift_bridgeObjectRetain(puVar3);
  FUN_1000f0b98();
  _swift_bridgeObjectRelease(puVar3);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x58);
  *(undefined **)(unaff_x20 + 0x58) = local_a8;
  _swift_bridgeObjectRelease(uVar7);
  return;
}

