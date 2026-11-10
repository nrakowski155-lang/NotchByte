// rea decompile_all
// name: FUN_100138fd8
// address: 0x100138fd8
// body: available
// range: 0x100138fd8-0x10013989b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100139898 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100138fd8(char *param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  ID *pIVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  ID IVar7;
  _ArrayBuffer _Var8;
  long lVar9;
  ID IVar10;
  undefined8 uVar11;
  ID IVar12;
  undefined *puVar13;
  void *pvVar14;
  _StringGuts _Var15;
  char *pcVar16;
  undefined1 *puVar17;
  long lVar18;
  long unaff_x20;
  long lVar19;
  long lVar20;
  long lVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String separator;
  ID local_b8;
  undefined8 local_a8 [2];
  
  lVar18 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar6 = &DAT_10061ff88;
  _swift_getKeyPath();
  puVar4 = puVar6;
  FUN_100139d18();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar6,puVar4);
  _swift_release(puVar6);
  lVar19 = *(long *)(unaff_x20 + 0x10);
  _swift_bridgeObjectRetain(param_4);
  lVar20 = lVar19;
  _swift_bridgeObjectRetain();
  FUN_10013a21c();
  _swift_bridgeObjectRelease(lVar19);
  _swift_bridgeObjectRelease(param_4);
  if (lVar20 == 0) goto LAB_100139808;
  puVar6 = &DAT_10061ff60;
  _swift_getKeyPath(&DAT_10061ff60);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar6,puVar4);
  _swift_release(puVar6);
  _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff80,0,0);
  lVar19 = *(long *)(unaff_x20 + 0x20);
  if (*(long *)(lVar19 + 0x10) == 0) {
    _swift_bridgeObjectRelease(param_2);
LAB_10013916c:
    puVar6 = &_OBJC_CLASS___AVCaptureSession;
    _objc_allocWithZone();
    IVar7 = _objc_msgSend((ID)puVar6,"init");
    puVar6 = &_OBJC_CLASS___AVCaptureVideoDataOutput;
    _objc_allocWithZone();
    local_b8 = _objc_msgSend((ID)puVar6,"init");
  }
  else {
    _swift_bridgeObjectRetain_n(lVar19,2);
    pcVar5 = param_1;
    pvVar14 = param_2;
    FUN_10000e920();
    if (((ulong)pvVar14 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease_n(lVar19,2);
      goto LAB_10013916c;
    }
    pIVar1 = (ID *)(*(long *)(lVar19 + 0x38) + (long)pcVar5 * 0x10);
    IVar7 = *pIVar1;
    local_b8 = pIVar1[1];
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease_n(lVar19,2);
    if (IVar7 == 0) goto LAB_10013916c;
  }
  _objc_msgSend(IVar7,"beginConfiguration");
  _Var8.unknown = (undefined *)_objc_msgSend(IVar7,"inputs");
  FUN_10000f128(0,&DAT_100768dc0,&PTR__OBJC_CLASS___AVCaptureInput_100746ae0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)_Var8.unknown >> 0x3e == 0) {
    lVar19 = *(long *)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var8.unknown & 0xffffffffffffff8;
    if ((long)_Var8.unknown < 0) {
      _Var2.unknown = _Var8.unknown;
    }
    lVar19 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar19 != 0) {
    if (lVar19 < 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10013987c);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain(_Var8.unknown);
    lVar21 = 0;
    do {
      if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
        lVar9 = *(long *)(_Var8.unknown + lVar21 * 8 + 0x20);
      }
      else {
        lVar9 = lVar21;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar21,_Var8);
      }
      lVar21 = lVar21 + 1;
      _objc_msgSend(IVar7,"removeInput:",lVar9);
    } while (lVar19 != lVar21);
    _swift_bridgeObjectRelease(_Var8.unknown);
  }
  _swift_bridgeObjectRelease(_Var8.unknown);
  _Var8.unknown = (undefined *)_objc_msgSend(IVar7,"outputs");
  FUN_10000f128(0,&DAT_100768dc8,&PTR__OBJC_CLASS___AVCaptureOutput_100746ae8);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)_Var8.unknown >> 0x3e == 0) {
    lVar19 = *(long *)(((ulong)_Var8.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var8.unknown & 0xffffffffffffff8;
    if ((long)_Var8.unknown < 0) {
      _Var2.unknown = _Var8.unknown;
    }
    lVar19 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar19 != 0) {
    if (lVar19 < 1) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100139880);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain(_Var8.unknown);
    lVar21 = 0;
    do {
      if (((ulong)_Var8.unknown & 0xc000000000000001) == 0) {
        lVar9 = *(long *)(_Var8.unknown + lVar21 * 8 + 0x20);
      }
      else {
        lVar9 = lVar21;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar21,_Var8);
      }
      lVar21 = lVar21 + 1;
      _objc_msgSend(IVar7,"removeOutput:",lVar9);
    } while (lVar19 != lVar21);
    _swift_bridgeObjectRelease(_Var8.unknown);
  }
  _swift_bridgeObjectRelease(_Var8.unknown);
  puVar6 = &_OBJC_CLASS___AVCaptureDeviceInput;
  _objc_allocWithZone();
  puVar17 = &stack0xffffffffffffff68;
  IVar10 = _objc_msgSend((ID)puVar6,"initWithDevice:error:",lVar20);
  uVar11 = 0;
  if (IVar10 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar5 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var15.unknown = (undefined *)0x40;
    pcVar16 = (char *)0x7;
    _swift_allocObject();
    pcVar5[0x18] = '\x02';
    pcVar5[0x19] = '\0';
    pcVar5[0x1a] = '\0';
    pcVar5[0x1b] = '\0';
    pcVar5[0x1c] = '\0';
    pcVar5[0x1d] = '\0';
    pcVar5[0x1e] = '\0';
    pcVar5[0x1f] = '\0';
    pcVar5[0x10] = '\x01';
    pcVar5[0x11] = '\0';
    pcVar5[0x12] = '\0';
    pcVar5[0x13] = '\0';
    pcVar5[0x14] = '\0';
    pcVar5[0x15] = '\0';
    pcVar5[0x16] = '\0';
    pcVar5[0x17] = '\0';
    Swift::_StringGuts::grow(0x28,_Var15);
    SVar22.bridgeObject = (void *)0x80000001005a7700;
    SVar22.str = (char *)0xd000000000000022;
    SVar26.bridgeObject = puVar17;
    SVar26.str = pcVar16;
    Swift::String::append(SVar22,SVar26);
    SVar23.bridgeObject = param_2;
    SVar23.str = param_1;
    SVar27.bridgeObject = puVar17;
    SVar27.str = pcVar16;
    Swift::String::append(SVar23,SVar27);
    SVar24.bridgeObject = (void *)0xe200000000000000;
    SVar24.str = (char *)0x203a;
    SVar28.bridgeObject = puVar17;
    SVar28.str = pcVar16;
    Swift::String::append(SVar24,SVar28);
    puVar6 = &DAT_10075ee38;
    local_a8[0] = uVar11;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (local_a8,&stack0xffffffffffffff68,puVar6,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar5 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar5[0x20] = '\0';
    pcVar5[0x21] = '\0';
    pcVar5[0x22] = '\0';
    pcVar5[0x23] = '\0';
    pcVar5[0x24] = '\0';
    pcVar5[0x25] = '\0';
    pcVar5[0x26] = '\0';
    pcVar5[0x27] = '\0';
    pcVar5[0x28] = '\0';
    pcVar5[0x29] = '\0';
    pcVar5[0x2a] = '\0';
    pcVar5[0x2b] = '\0';
    pcVar5[0x2c] = '\0';
    pcVar5[0x2d] = '\0';
    pcVar5[0x2e] = '\0';
    pcVar5[0x2f] = -0x20;
    SVar25.bridgeObject = (void *)0x20;
    SVar25.str = pcVar5;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar25,separator);
    _swift_bridgeObjectRelease(pcVar5);
    _swift_errorRelease(uVar11);
  }
  else {
    IVar12 = _objc_msgSend(IVar7,"canAddInput:",IVar10);
    if ((IVar12 & 1) != 0) {
      _objc_msgSend(IVar7,"addInput:",IVar10);
    }
  }
  IVar10 = _objc_msgSend(IVar7,"canAddOutput:",local_b8);
  if ((int)IVar10 != 0) {
    _objc_msgSend(IVar7,"addOutput:",local_b8);
  }
  IVar10 = _objc_msgSend(local_b8,"connectionWithMediaType:",
                         *(undefined8 *)PTR__AVMediaTypeVideo_1006fe768);
  if (IVar10 != 0) {
    if (DAT_100759c68 != -1) {
      _swift_once(&DAT_100759c68,FUN_100140ac8);
    }
    uVar11 = DAT_100782c70;
    _swift_retain(DAT_100782c70);
    FUN_10049d5a4(&stack0xffffffffffffff68);
    _swift_release(uVar11);
    _objc_msgSend(IVar10,"setVideoMirrored:",0);
  }
  _objc_msgSend(IVar7,"commitConfiguration");
  puVar6 = &DAT_10061ff60;
  puVar13 = puVar6;
  _swift_getKeyPath(&DAT_10061ff60);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar13,puVar4);
  _swift_release(puVar13);
  puVar13 = puVar6;
  _swift_getKeyPath(&DAT_10061ff60);
  Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff68,puVar13,puVar4);
  _swift_release(puVar13);
  _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff68,0x21,0);
  FUN_100139d5c(IVar7,local_b8,param_1,param_2);
  _swift_endAccess(&stack0xffffffffffffff68);
  _swift_bridgeObjectRelease(param_2);
  puVar13 = puVar6;
  _swift_getKeyPath(&DAT_10061ff60);
  Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff68,puVar13,puVar4);
  _swift_release(puVar13);
  _swift_getKeyPath(&DAT_10061ff60);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar6,puVar4);
  _swift_release(puVar6);
  lVar20 = *(long *)(unaff_x20 + 0x20);
  if (*(long *)(lVar20 + 0x10) == 0) {
    _swift_bridgeObjectRelease(param_2);
  }
  else {
    _swift_bridgeObjectRetain(lVar20);
    pvVar14 = param_2;
    FUN_10000e920();
    if (((ulong)pvVar14 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(lVar20);
    }
    else {
      IVar7 = *(ID *)(*(long *)(lVar20 + 0x38) + (long)param_1 * 0x10);
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(lVar20);
      IVar10 = _objc_msgSend(IVar7,"isRunning");
      if ((IVar10 & 1) == 0) {
        _objc_msgSend(IVar7,"startRunning");
      }
    }
  }
LAB_100139808:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

