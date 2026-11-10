// rea decompile_all
// name: FUN_1000a2b24
// address: 0x1000a2b24
// body: available
// range: 0x1000a2b24-0x1000a2f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000a2b24(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                  double param_5,ID param_6,long param_7,ulong param_8,byte param_9,
                  undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  char *pcVar4;
  _ArrayBuffer _Var5;
  undefined *puVar6;
  ID IVar7;
  void *aBlock;
  long lVar8;
  long lVar9;
  ID IVar10;
  double dVar11;
  String SVar12;
  String separator;
  undefined1 local_e0 [8];
  long lStack_d8;
  undefined1 auStack_c8 [8];
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  code *local_a0;
  undefined *local_98;
  
  if (param_7 != 0) {
    pcVar4 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar4[0x18] = '\x02';
    pcVar4[0x19] = '\0';
    pcVar4[0x1a] = '\0';
    pcVar4[0x1b] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    pcVar4[0x10] = '\x01';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    _swift_getErrorValue(param_7,auStack_c8,local_e0);
    *(long *)(pcVar4 + 0x38) = lStack_d8;
    FUN_10003c408(pcVar4 + 0x20);
    (**(code **)(*(long *)(lStack_d8 + -8) + 0x10))();
    _swift_errorRetain(param_7);
    SVar12.bridgeObject = (void *)0x20;
    SVar12.str = pcVar4;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar12,separator);
    _swift_bridgeObjectRelease(pcVar4);
    _swift_errorRelease(param_7);
  }
  if (param_6 != 0) {
    _Var5.unknown = (undefined *)_objc_msgSend(param_6,"windows");
    FUN_10000f128(0,&DAT_100763700,&PTR__OBJC_CLASS___SCWindow_100746a50);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((ulong)_Var5.unknown >> 0x3e == 0) {
      lVar9 = *(long *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = _Var5.unknown & 0xffffffffffffff8;
      if ((long)_Var5.unknown < 0) {
        _Var2.unknown = _Var5.unknown;
      }
      lVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    if (lVar9 == 0) {
      _swift_bridgeObjectRelease(_Var5.unknown);
    }
    else {
      _swift_bridgeObjectRetain(_Var5.unknown);
      lVar8 = 4;
      do {
        IVar10 = lVar8 - 4;
        if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
          IVar7 = *(ID *)(_Var5.unknown + lVar8 * 8);
        }
        else {
          IVar7 = IVar10;
          Swift::_ArrayBuffer::__getElementSlowPath(IVar10,_Var5);
        }
        lVar1 = lVar8 + -3;
        if (SCARRY8(IVar10,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2f3c);
          (*pcVar3)();
        }
        IVar10 = _objc_msgSend(IVar7,"windowID");
        if ((IVar10 & 0xffffffff) == param_8) {
          _swift_bridgeObjectRelease_n(_Var5.unknown,2);
          puVar6 = &_OBJC_CLASS___SCContentFilter;
          _objc_allocWithZone();
          IVar10 = _objc_msgSend((ID)puVar6,"initWithDesktopIndependentWindow:",IVar7);
          puVar6 = &_OBJC_CLASS___SCStreamConfiguration;
          _objc_allocWithZone();
          IVar7 = _objc_msgSend((ID)puVar6,"init");
          _objc_msgSend(IVar7,"setCaptureResolution:",1);
          _objc_msgSend(IVar7,"setIgnoreShadowsSingleWindow:",1);
          _objc_msgSend(IVar7,"setIgnoreGlobalClipSingleWindow:",1);
          dVar11 = param_3 * param_5;
          if (0x7fefffffffffffff < (ulong)ABS(dVar11)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2f8c);
            (*pcVar3)();
          }
          if (dVar11 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2f90);
            (*pcVar3)();
          }
          if (9.223372036854776e+18 <= dVar11) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2f94);
            (*pcVar3)();
          }
          _objc_msgSend(IVar7,"setWidth:",(long)dVar11);
          param_5 = param_4 * param_5;
          if ((ulong)ABS(param_5) < 0x7ff0000000000000) {
            if (param_5 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2f9c);
              (*pcVar3)();
            }
            if (param_5 < 9.223372036854776e+18) {
              _objc_msgSend(IVar7,"setHeight:",(long)param_5);
              _objc_msgSend(IVar7,"setShowsCursor:",0);
              _objc_msgSend(IVar7,"setExcludesCurrentProcessAudio:",1);
              puVar6 = &DAT_10070ae70;
              _swift_allocObject(&DAT_10070ae70,0x50,7);
              puVar6[0x10] = param_9 & 1;
              *(undefined8 *)(puVar6 + 0x18) = param_10;
              *(undefined8 *)(puVar6 + 0x20) = param_1;
              *(undefined8 *)(puVar6 + 0x28) = param_2;
              *(double *)(puVar6 + 0x30) = param_3;
              *(double *)(puVar6 + 0x38) = param_4;
              *(undefined8 *)(puVar6 + 0x40) = param_11;
              *(undefined8 *)(puVar6 + 0x48) = param_12;
              local_a0 = FUN_1000a3a50;
              local_c0 = PTR___NSConcreteStackBlock_1006fe2c8;
              local_b8 = 0x42000000;
              local_b0 = thunk_FUN_1000a3204;
              puStack_a8 = &DAT_10070ae88;
              local_98 = puVar6;
              aBlock = __Block_copy(&local_c0);
              puVar6 = local_98;
              FUN_100009df4(param_11,param_12);
              _swift_release(puVar6);
              SCScreenshotManager::captureImageWithFilter_configuration_completionHandler_
                        ((ID)&_OBJC_CLASS___SCScreenshotManager,
                         "captureImageWithFilter:configuration:completionHandler:",IVar10,IVar7,
                         aBlock);
              __Block_release(aBlock);
              return;
            }
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2fa0);
            (*pcVar3)();
          }
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a2f98);
          (*pcVar3)();
        }
        lVar8 = lVar8 + 1;
      } while (lVar1 != lVar9);
      _swift_bridgeObjectRelease_n(_Var5.unknown,2);
    }
  }
  return;
}

