// rea decompile_all
// name: FUN_100038558
// address: 0x100038558
// body: available
// range: 0x100038558-0x1000387b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_100038558(int param_1)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  undefined *puVar4;
  _ArrayBuffer _Var5;
  undefined *puVar6;
  ulong uVar7;
  undefined *puVar8;
  ulong uVar9;
  _ArrayBuffer _Var10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  
  _AXIsProcessTrusted();
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b9374();
  if (param_1 != 0) {
    _Var5.unknown = (undefined *)NSScreen::screens(&_OBJC_CLASS___NSScreen,"screens");
    puVar6 = (undefined *)0x0;
    FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((ulong)_Var5.unknown >> 0x3e == 0) {
      lVar13 = *(long *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = _Var5.unknown & 0xffffffffffffff8;
      if ((long)_Var5.unknown < 0) {
        _Var2.unknown = _Var5.unknown;
      }
      lVar13 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    if (lVar13 != 0) {
      lVar15 = 4;
      do {
        uVar14 = lVar15 - 4;
        if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
          uVar7 = *(ulong *)(_Var5.unknown + lVar15 * 8);
          _Var10.unknown = puVar6;
        }
        else {
          uVar7 = uVar14;
          _Var10.unknown = _Var5.unknown;
          Swift::_ArrayBuffer::__getElementSlowPath(uVar14,_Var5);
        }
        if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10003875c);
          (*pcVar3)();
        }
        lVar12 = lVar15 + -3;
        uVar14 = uVar7;
        FUN_100037e58();
        puVar8 = puVar4;
        _swift_isUniquelyReferenced_nonNull_native();
        uVar9 = uVar7;
        FUN_10000ea14();
        uVar11 = (ulong)~(uint)_Var10.unknown & 1;
        lVar1 = *(long *)(puVar4 + 0x10) + uVar11;
        if (SCARRY8(*(long *)(puVar4 + 0x10),uVar11)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100038760);
          (*pcVar3)();
        }
        if (*(long *)(puVar4 + 0x18) < lVar1) {
          FUN_100171620(lVar1);
          uVar9 = uVar7;
          FUN_10000ea14();
          puVar6 = puVar8;
          if (((uint)_Var10.unknown & 1) != ((uint)puVar8 & 1)) {
            Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000387b4);
            (*pcVar3)();
          }
LAB_1000386f0:
          if (((ulong)_Var10.unknown & 1) != 0) goto LAB_100038610;
LAB_1000386f8:
          *(ulong *)(puVar4 + (uVar9 >> 6) * 8 + 0x40) =
               *(ulong *)(puVar4 + (uVar9 >> 6) * 8 + 0x40) | 1L << (uVar9 & 0x3f);
          *(ulong *)(*(long *)(puVar4 + 0x30) + uVar9 * 8) = uVar7;
          *(byte *)(*(long *)(puVar4 + 0x38) + uVar9) = (byte)uVar14 & 1;
          if (SCARRY8(*(long *)(puVar4 + 0x10),1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100038764);
            (*pcVar3)();
          }
          *(long *)(puVar4 + 0x10) = *(long *)(puVar4 + 0x10) + 1;
        }
        else {
          puVar6 = _Var10.unknown;
          if (((ulong)puVar8 & 1) != 0) goto LAB_1000386f0;
          FUN_100170198();
          if (((ulong)_Var10.unknown & 1) == 0) goto LAB_1000386f8;
LAB_100038610:
          *(byte *)(*(long *)(puVar4 + 0x38) + uVar9) = (byte)uVar14 & 1;
        }
        lVar15 = lVar15 + 1;
      } while (lVar12 != lVar13);
    }
    _swift_bridgeObjectRelease(_Var5.unknown);
  }
  return puVar4;
}

