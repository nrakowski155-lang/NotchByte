// rea decompile_all
// name: FUN_1001970ac
// address: 0x1001970ac
// body: available
// range: 0x1001970ac-0x10019733f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

NSObject * FUN_1001970ac(undefined8 *param_1,NSObject *param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  bool bVar3;
  NSObject *pNVar4;
  NSObject *pNVar5;
  _ArrayBuffer _Var6;
  ulong uVar7;
  long unaff_x21;
  _ArrayBuffer _Var8;
  NSObject *pNVar9;
  NSObject *pNVar10;
  ulong uVar11;
  NSObject *pNVar12;
  
  _Var8.unknown = (undefined *)*param_1;
  pNVar9 = (NSObject *)_Var8.unknown;
  pNVar4 = param_2;
  FUN_100196f9c();
  if (unaff_x21 == 0) {
    if (((ulong)pNVar4 & 1) == 0) {
      if (SCARRY8((long)pNVar9,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100197160);
        (*pcVar2)();
      }
      if ((ulong)_Var8.unknown >> 0x3e == 0) {
        pNVar4 = *(NSObject **)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var1.unknown = (undefined *)((ulong)_Var8.unknown & 0xffffffffffffff8);
        if ((long)_Var8.unknown < 0) {
          _Var1.unknown = _Var8.unknown;
        }
        pNVar4 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      if (pNVar9 + 1 != pNVar4) {
        FUN_10000f128(0,&DAT_10076b390,&PTR__OBJC_CLASS___NSObject_100746b60);
        pNVar4 = pNVar9 + 5;
        do {
          pNVar10 = pNVar4 + -4;
          if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
            if ((long)pNVar10 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100197324);
              (*pcVar2)();
            }
            if (*(NSObject **)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10) <= pNVar10) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100197328);
              (*pcVar2)();
            }
            pNVar5 = *(NSObject **)(_Var8.unknown + (long)pNVar4 * 8);
          }
          else {
            pNVar5 = pNVar10;
            Swift::_ArrayBuffer::__getElementSlowPath((__int64)pNVar10,_Var8);
          }
          bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar5,param_2);
          if (!bVar3) {
            if (pNVar10 != pNVar9) {
              if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
                if ((long)pNVar9 < 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100197338);
                  (*pcVar2)();
                }
                pNVar5 = *(NSObject **)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
                if (pNVar5 <= pNVar9) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x10019733c);
                  (*pcVar2)();
                }
                if (pNVar5 <= pNVar10) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x100197340);
                  (*pcVar2)();
                }
                pNVar5 = *(NSObject **)(_Var8.unknown + (long)pNVar9 * 8 + 0x20);
                pNVar12 = *(NSObject **)(_Var8.unknown + (long)pNVar4 * 8);
              }
              else {
                pNVar5 = pNVar9;
                Swift::_ArrayBuffer::__getElementSlowPath((__int64)pNVar9,_Var8);
                pNVar12 = pNVar10;
                Swift::_ArrayBuffer::__getElementSlowPath((__int64)pNVar10,_Var8);
              }
              _Var6.unknown = _Var8.unknown;
              _swift_isUniquelyReferenced_nonNull_bridgeObject();
              if ((((int)_Var6.unknown == 0) || ((long)_Var8.unknown < 0)) ||
                 (((ulong)_Var8.unknown >> 0x3e & 1) != 0)) {
                FUN_1001965c4();
                uVar11 = (ulong)_Var8.unknown & 0x4000000000000000;
              }
              else {
                uVar11 = 0;
              }
              uVar7 = (ulong)_Var8.unknown & 0xffffffffffffff8;
              *(NSObject **)(uVar7 + (long)pNVar9 * 8 + 0x20) = pNVar12;
              if (((long)_Var8.unknown < 0) || (uVar11 != 0)) {
                FUN_1001965c4();
                uVar7 = (ulong)_Var8.unknown & 0xffffffffffffff8;
              }
              if ((long)pNVar10 < 0) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x100197320);
                (*pcVar2)();
              }
              if (*(NSObject **)(uVar7 + 0x10) <= pNVar10) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x100197334);
                (*pcVar2)();
              }
              *(NSObject **)(uVar7 + (long)pNVar4 * 8) = pNVar5;
              *param_1 = _Var8.unknown;
            }
            bVar3 = SCARRY8((long)pNVar9,1);
            pNVar9 = pNVar9 + 1;
            if (bVar3) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x100197330);
              (*pcVar2)();
            }
          }
          pNVar5 = pNVar4 + -3;
          if (SCARRY8((long)pNVar10,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10019732c);
            (*pcVar2)();
          }
          if ((ulong)_Var8.unknown >> 0x3e == 0) {
            pNVar10 = *(NSObject **)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
          }
          else {
            _Var1.unknown = _Var8.unknown & 0xffffffffffffff8;
            if ((long)_Var8.unknown < 0) {
              _Var1.unknown = _Var8.unknown;
            }
            pNVar10 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
          }
          pNVar4 = pNVar4 + 1;
        } while (pNVar5 != pNVar10);
      }
    }
    else if ((ulong)_Var8.unknown >> 0x3e == 0) {
      pNVar9 = *(NSObject **)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)_Var8.unknown & 0xffffffffffffff8);
      if ((long)_Var8.unknown < 0) {
        _Var1.unknown = _Var8.unknown;
      }
      pNVar9 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
  }
  return pNVar9;
}

