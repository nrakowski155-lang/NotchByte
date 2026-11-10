// rea decompile_all
// name: FUN_100037e58
// address: 0x100037e58
// body: available
// range: 0x100037e58-0x100038557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100038554 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100037e58(undefined *param_1,ID param_2)

{
  _CocoaArrayWrapper _Var1;
  _ArrayBuffer _Var2;
  _ArrayBuffer _Var3;
  double dVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  code *pcVar8;
  bool bVar9;
  ID IVar10;
  _ArrayBuffer _Var11;
  NSString *pNVar12;
  undefined *puVar13;
  _ArrayBuffer *p_Var14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  _ArrayBuffer _Var18;
  ID self;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  ID IVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined *puVar26;
  undefined *puVar27;
  _ArrayBuffer local_d8;
  double dStack_d0;
  undefined *local_c8;
  undefined8 uStack_c0;
  long local_b8;
  ulong local_b0;
  undefined *local_a8;
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_1006fe318;
  IVar10 = param_2;
  _AXIsProcessTrusted();
  if ((int)IVar10 != 0) {
    IVar10 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    _Var11.unknown = (undefined *)NSWorkspace::runningApplications(IVar10,"runningApplications");
    FUN_10000f128(0,&DAT_10075ff70,&PTR__OBJC_CLASS___NSRunningApplication_100746930);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((ulong)_Var11.unknown >> 0x3e == 0) {
      uVar24 = *(ulong *)(((ulong)_Var11.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = _Var11.unknown & 0xffffffffffffff8;
      if ((long)_Var11.unknown < 0) {
        _Var1.unknown = _Var11.unknown;
      }
      uVar24 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (uVar24 != 0) {
      uVar23 = 0;
      do {
        while( true ) {
          if (((ulong)_Var11.unknown & 0xc000000000000001) == 0) {
            if (*(ulong *)(((ulong)_Var11.unknown & 0xffffffffffffff8) + 0x10) <= uVar23) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x100038530);
              (*pcVar8)();
            }
            uVar21 = *(ulong *)(_Var11.unknown + uVar23 * 8 + 0x20);
          }
          else {
            uVar21 = uVar23;
            Swift::_ArrayBuffer::__getElementSlowPath(uVar23,_Var11);
          }
          bVar9 = SCARRY8(uVar23,1);
          uVar23 = uVar23 + 1;
          if (bVar9) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x100038528);
            (*pcVar8)();
          }
          IVar10 = _objc_msgSend(uVar21,"activationPolicy");
          if (IVar10 == 0) break;
LAB_100038008:
          if (uVar23 == uVar24) goto LAB_10003849c;
        }
        IVar10 = _objc_msgSend(uVar21,"processIdentifier");
        _AXUIElementCreateApplication();
        local_a8 = (undefined *)0x0;
        pNVar12 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _AXUIElementCopyAttributeValue(IVar10,pNVar12,&local_a8);
        puVar7 = local_a8;
        if ((int)IVar10 != 0) {
LAB_100037ff8:
          _swift_unknownObjectRelease(puVar7);
          goto LAB_100038008;
        }
        if (local_a8 == (undefined *)0x0) goto LAB_100038008;
        local_c8 = local_a8;
        _swift_unknownObjectRetain();
        puVar13 = &DAT_10075ff78;
        FUN_1000025c4(&DAT_10075ff78);
        p_Var14 = &local_d8;
        _swift_dynamicCast(p_Var14,&local_c8,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                           puVar13,6);
        _Var2.unknown = local_d8.unknown;
        if (((ulong)p_Var14 & 1) == 0) goto LAB_100037ff8;
        if ((ulong)local_d8.unknown >> 0x3e == 0) {
          uVar21 = *(ulong *)(((ulong)local_d8.unknown & 0xffffffffffffff8) + 0x10);
        }
        else {
          _Var1.unknown = local_d8.unknown & 0xffffffffffffff8;
          if ((long)local_d8.unknown < 0) {
            _Var1.unknown = local_d8.unknown;
          }
          uVar21 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
        }
        if (uVar21 != 0) {
          uVar25 = 0;
          do {
            if (((ulong)_Var2.unknown & 0xc000000000000001) == 0) {
              if (*(ulong *)(((ulong)_Var2.unknown & 0xffffffffffffff8) + 0x10) <= uVar25) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1,0x100038534);
                (*pcVar8)();
              }
              uVar15 = *(ulong *)(_Var2.unknown + uVar25 * 8 + 0x20);
              puVar13 = param_1;
            }
            else {
              uVar15 = uVar25;
              Swift::_ArrayBuffer::__getElementSlowPath(uVar25,_Var2);
              puVar13 = param_1;
            }
            bVar9 = SCARRY8(uVar25,1);
            uVar25 = uVar25 + 1;
            if (bVar9) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1,0x10003852c);
              (*pcVar8)();
            }
            local_b8 = 0;
            local_b0 = 0;
            pNVar12 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
            _AXUIElementCopyAttributeValue(uVar15,pNVar12,&local_b0);
            uVar19 = local_b0;
            pNVar12 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
            _AXUIElementCopyAttributeValue(uVar15,pNVar12,&local_b8);
            lVar6 = local_b8;
            if (uVar19 == 0) {
              _swift_unknownObjectRelease(local_b8);
              param_1 = puVar13;
            }
            else {
              FUN_100002e90(0);
              uVar16 = uVar19;
              _swift_unknownObjectRetain(uVar19);
              _swift_dynamicCastUnknownClassUnconditional();
              if (lVar6 == 0) {
                _swift_unknownObjectRelease(uVar19);
                param_1 = puVar13;
              }
              else {
                lVar17 = lVar6;
                _swift_unknownObjectRetain(lVar6);
                _swift_dynamicCastUnknownClassUnconditional();
                local_c8 = (undefined *)0x0;
                uStack_c0 = 0;
                local_d8.unknown = (undefined *)0x0;
                dStack_d0 = 0.0;
                _AXValueGetValue(uVar16,1,&local_c8);
                _AXValueGetValue(lVar17,2,&local_d8);
                _swift_unknownObjectRelease(uVar19);
                _swift_unknownObjectRelease(lVar6);
                uVar5 = uStack_c0;
                param_1 = local_c8;
                dVar4 = dStack_d0;
                _Var3.unknown = local_d8.unknown;
                _Var18.unknown = (undefined *)NSScreen::screens(&_OBJC_CLASS___NSScreen,"screens");
                FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
                (extension_Foundation)::Swift::Array<undefined>::
                __unconditionallyBridgeFromObjectiveC();
                if ((ulong)_Var18.unknown >> 0x3e == 0) {
                  IVar10 = *(ID *)(((ulong)_Var18.unknown & 0xffffffffffffff8) + 0x10);
                }
                else {
                  _Var1.unknown = _Var18.unknown & 0xffffffffffffff8;
                  if ((long)_Var18.unknown < 0) {
                    _Var1.unknown = _Var18.unknown;
                  }
                  IVar10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
                }
                if (IVar10 != 0) {
                  if ((long)IVar10 < 1) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1,0x100038538);
                    (*pcVar8)();
                  }
                  _swift_bridgeObjectRetain(_Var18.unknown);
                  IVar22 = 0;
                  puVar27 = (undefined *)0x0;
                  do {
                    if (((ulong)_Var18.unknown & 0xc000000000000001) == 0) {
                      self = *(ID *)(_Var18.unknown + IVar22 * 8 + 0x20);
                    }
                    else {
                      self = IVar22;
                      Swift::_ArrayBuffer::__getElementSlowPath(IVar22,_Var18);
                    }
                    _objc_msgSend(self,"frame");
                    _CGRectGetMaxY();
                    puVar26 = puVar13;
                    if ((double)puVar13 < (double)puVar27) {
                      puVar26 = puVar27;
                    }
                    IVar22 = IVar22 + 1;
                    puVar27 = puVar26;
                  } while (IVar10 != IVar22);
                  _swift_bridgeObjectRelease(_Var18.unknown);
                }
                _swift_bridgeObjectRelease(_Var18.unknown);
                _CGRectGetHeight(param_1,uVar5,_Var3.unknown,dVar4);
                if (100.0 < dVar4) {
                  uVar19 = _objc_msgSend(param_2,"frame");
                  _CGRectIntersectsRect();
                  if ((uVar19 & 1) != 0) {
                    local_c8 = (undefined *)0x0;
                    pNVar12 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
                    _AXUIElementCopyAttributeValue(uVar15,pNVar12,&local_c8);
                    puVar13 = local_c8;
                    if (local_c8 != (undefined *)0x0) {
                      local_d8.unknown = local_c8;
                      _swift_unknownObjectRetain(local_c8);
                      puVar20 = &local_b0;
                      _swift_dynamicCast(puVar20,&local_d8,
                                         PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                                         PTR___type_metadata_for_Swift_Bool_100701758,6);
                      if (((int)puVar20 != 0) && ((local_b0 & 1) != 0)) {
                        _swift_unknownObjectRelease(puVar7);
                        _swift_unknownObjectRelease(puVar13);
                        _swift_bridgeObjectRelease(_Var11.unknown);
                        _swift_bridgeObjectRelease(_Var2.unknown);
                        goto LAB_1000384a8;
                      }
                      _swift_unknownObjectRelease(puVar13);
                    }
                  }
                }
              }
            }
          } while (uVar25 != uVar21);
        }
        _swift_bridgeObjectRelease(_Var2.unknown);
        _swift_unknownObjectRelease(puVar7);
      } while (uVar23 != uVar24);
    }
LAB_10003849c:
    _swift_bridgeObjectRelease(_Var11.unknown);
  }
LAB_1000384a8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_a0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

