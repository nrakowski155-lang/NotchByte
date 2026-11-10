// rea decompile_all
// name: FUN_100234528
// address: 0x100234528
// body: available
// range: 0x100234528-0x1002348f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100234528(long param_1,ID param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined *puVar3;
  ID IVar4;
  NSArray *pNVar5;
  class_t *pcVar6;
  class_t *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  __int64 _Var11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  objc_super local_90;
  
  puVar3 = (undefined *)_objc_msgSend(param_2,"sublayers");
  if (puVar3 == (undefined *)0x0) {
    _Var11 = 0;
  }
  else {
    FUN_10000f128(0,&DAT_10076e9a8,&PTR__OBJC_CLASS___CALayer_100746940);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((ulong)puVar3 >> 0x3e == 0) {
      _Var11 = *(__int64 *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)puVar3 & 0xffffffffffffff8);
      if ((long)puVar3 < 0) {
        _Var1.unknown = puVar3;
      }
      _Var11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    _swift_bridgeObjectRelease(puVar3);
  }
  lVar13 = *(long *)(param_1 + 0x10);
  if (!SBORROW8(_Var11,lVar13)) {
    if (0 < _Var11 - lVar13) {
      IVar4 = _objc_msgSend(param_2,"sublayers");
      if (IVar4 == 0) {
        _objc_msgSend(param_2,"setSublayers:",0);
      }
      else {
        FUN_10000f128(0,&DAT_10076e9a8,&PTR__OBJC_CLASS___CALayer_100746940);
        (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
        FUN_10023326c(_Var11 - lVar13);
        if (IVar4 == 0) {
          pNVar5 = (NSArray *)0x0;
        }
        else {
          pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
          _swift_bridgeObjectRelease(IVar4);
        }
        _objc_msgSend(param_2,"setSublayers:",pNVar5);
      }
    }
    if (lVar13 != 0) {
      uVar12 = *(undefined8 *)PTR__kCAGradientLayerRadial_1006ff140;
      _swift_bridgeObjectRetain(param_1);
      lVar14 = 4;
      do {
        uVar10 = lVar14 - 4;
        uVar15 = *(undefined8 *)(param_1 + lVar14 * 8);
        if ((long)uVar10 < _Var11) {
          _swift_retain(uVar15);
          uVar8 = _objc_msgSend(param_2,"sublayers");
          if (uVar8 != 0) {
            FUN_10000f128(0,&DAT_10076e9a8,&PTR__OBJC_CLASS___CALayer_100746940);
            (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC()
            ;
            if ((uVar8 & 0xc000000000000001) == 0) {
              if (*(ulong *)((uVar8 & 0xffffffffffffff8) + 0x10) <= uVar10) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1002348cc);
                (*pcVar2)();
              }
              uVar10 = *(ulong *)(uVar8 + lVar14 * 8);
            }
            else {
              FUN_100233b84(uVar10,uVar8);
            }
            _swift_bridgeObjectRelease(uVar8);
            uVar9 = 0;
            FUN_1002316b0(0);
            _swift_dynamicCastClass(uVar10,uVar9);
            if (uVar10 != 0) {
              FUN_10023135c(uVar15);
            }
          }
        }
        else {
          pcVar6 = (class_t *)0x0;
          FUN_1002316b0();
          pcVar7 = pcVar6;
          _objc_allocWithZone();
          local_90.receiver = (ID)pcVar7;
          local_90.super_class = pcVar6;
          _swift_retain(uVar15);
          IVar4 = _objc_msgSendSuper2(&local_90,"init");
          _objc_msgSend(IVar4,"setType:",uVar12);
          _objc_msgSend(IVar4,"setAutoresizingMask:",0x12);
          FUN_10023135c(uVar15);
          dVar16 = 0.0;
          FUN_100231970(0,0x3ff0000000000000);
          dVar17 = 0.0;
          FUN_100231970(0,0x3ff0000000000000);
          dVar18 = 1.0;
          if (dVar16 <= 1.0) {
            dVar18 = dVar16;
          }
          dVar16 = 0.0;
          if (0.0 < dVar18) {
            dVar16 = dVar18;
          }
          dVar18 = 1.0;
          if (dVar17 <= 1.0) {
            dVar18 = dVar17;
          }
          dVar17 = 0.0;
          if (0.0 < dVar18) {
            dVar17 = dVar18;
          }
          dVar18 = dVar16;
          dVar19 = dVar17;
          _objc_msgSend(IVar4,"setStartPoint:",dVar16,dVar17);
          FUN_100230cc4();
          _objc_msgSend(IVar4,"setEndPoint:",dVar16 + dVar18,dVar17 + dVar19);
          _objc_msgSend(param_2,"addSublayer:",IVar4);
        }
        _swift_release(uVar15);
        lVar14 = lVar14 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      _swift_bridgeObjectRelease(param_1);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1002348d0);
  (*pcVar2)();
}

