// rea decompile_all
// name: FUN_10051d9b0
// address: 0x10051d9b0
// body: available
// range: 0x10051d9b0-0x10051e26b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x00010051e004) */

undefined8
FUN_10051d9b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined *puVar2;
  byte bVar3;
  NSString *pNVar4;
  NSArray *pNVar5;
  undefined *puVar6;
  ID IVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined8 uVar10;
  __uint64 _Var11;
  undefined *puVar12;
  undefined *puVar13;
  OS_dispatch_queue *pOVar14;
  OS_dispatch_queue *pOVar15;
  undefined *puVar16;
  void *pvVar17;
  ulong uVar18;
  char *pcVar19;
  long extraout_x8;
  undefined8 uVar20;
  long *unaff_x20;
  long *plVar21;
  undefined8 uVar22;
  code *pcVar23;
  Encoding EVar24;
  ID IVar25;
  Encoding using;
  Encoding EVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  undefined *local_150;
  ID local_148;
  long *local_140;
  long local_138;
  undefined *local_130;
  undefined1 auStack_128 [32];
  undefined *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined *puStack_f0;
  code *local_e8;
  undefined *local_e0;
  
  local_130 = (undefined *)Encoding::_typeMetadataAccessor();
  local_138 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  using.unknown = (undefined *)((long)&local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  if (param_4 == 0) {
    IVar25 = unaff_x20[6];
    pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    puVar6 = &DAT_10077e2f8;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar6 + 0x18) = 2;
    *(undefined8 *)(puVar6 + 0x10) = 1;
    *(undefined **)(puVar6 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined8 *)(puVar6 + 0x20) = param_1;
    *(undefined8 *)(puVar6 + 0x28) = param_2;
    _swift_bridgeObjectRetain(param_2);
    pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar6);
    IVar25 = _objc_msgSend(IVar25,"invokeMethod:withArguments:",pNVar4);
    if (IVar25 == 0) {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e25c);
      (*pcVar23)();
    }
  }
  else {
    IVar25 = unaff_x20[6];
    _swift_bridgeObjectRetain(param_4);
    pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    puVar6 = &DAT_10077e2f8;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar6 + 0x18) = 6;
    *(undefined8 *)(puVar6 + 0x10) = 3;
    puVar9 = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined8 *)(puVar6 + 0x20) = param_3;
    *(long *)(puVar6 + 0x28) = param_4;
    *(undefined **)(puVar6 + 0x58) = puVar9;
    *(undefined **)(puVar6 + 0x38) = puVar9;
    *(undefined8 *)(puVar6 + 0x40) = param_1;
    *(undefined8 *)(puVar6 + 0x48) = param_2;
    pcVar23 = *(code **)(*unaff_x20 + 0xd0);
    _swift_bridgeObjectRetain();
    bVar3 = (byte)param_2;
    (*pcVar23)();
    *(undefined **)(puVar6 + 0x78) = PTR___type_metadata_for_Swift_Bool_100701758;
    puVar6[0x60] = bVar3 & 1;
    pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar6);
    IVar25 = _objc_msgSend(IVar25,"invokeMethod:withArguments:",pNVar4);
    if (IVar25 == 0) {
                    /* WARNING: Does not return */
      pcVar23 = (code *)SoftwareBreakpoint(1,0x10051db20);
      (*pcVar23)();
    }
  }
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar7 = _objc_msgSend(IVar25,"objectForKeyedSubscript:",pNVar4);
  if (IVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e258);
    (*pcVar23)();
  }
  IVar7 = _objc_msgSend(IVar7,"toString");
  if (IVar7 == 0) {
    uVar20 = 0;
  }
  else {
    SVar27 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar17 = SVar27.bridgeObject;
    pcVar8 = SVar27.str;
    puVar6 = &DAT_1007413a8;
    pcVar19 = (char *)0x7;
    _swift_allocObject(&DAT_1007413a8,0x18);
    plVar21 = (long *)(puVar6 + 0x10);
    *plVar21 = 0;
    if ((param_5 & 1) == 0) {
      puVar9 = puVar6;
      local_140 = plVar21;
      (**(code **)(*unaff_x20 + 0xa0))();
      if (puVar9 == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e264);
        (*pcVar23)();
      }
      lVar1 = *(long *)(puVar9 + 0x28);
      SVar28 = *(String *)(puVar9 + 0x20);
      local_148 = IVar25;
      _swift_bridgeObjectRetain(lVar1);
      _swift_release(puVar9);
      if (lVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e268);
        (*pcVar23)();
      }
      local_108 = (undefined *)0x3e656c7974733c;
      local_100 = 0xe700000000000000;
      SVar29.bridgeObject = pNVar5;
      SVar29.str = pcVar19;
      Swift::String::append(SVar28,SVar29);
      _swift_bridgeObjectRelease(lVar1);
      uVar20 = local_100;
      _swift_bridgeObjectRetain(local_100);
      SVar28.bridgeObject = (void *)0x80000001005c8ac0;
      SVar28.str = (char *)0xd000000000000020;
      SVar30.bridgeObject = pNVar5;
      SVar30.str = pcVar19;
      Swift::String::append(SVar28,SVar30);
      _swift_bridgeObjectRelease(uVar20);
      uVar20 = local_100;
      _swift_bridgeObjectRetain(local_100);
      SVar31.bridgeObject = pNVar5;
      SVar31.str = pcVar19;
      Swift::String::append(SVar27,SVar31);
      _swift_bridgeObjectRelease(uVar20);
      _swift_bridgeObjectRelease(pvVar17);
      uVar20 = local_100;
      _swift_bridgeObjectRetain(local_100);
      SVar27.bridgeObject = (void *)0xed00003e6572702f;
      SVar27.str = (char *)0x3c3e65646f632f3c;
      SVar32.bridgeObject = pNVar5;
      SVar32.str = pcVar19;
      Swift::String::append(SVar27,SVar32);
      _swift_bridgeObjectRelease(uVar20);
      uVar20 = local_100;
      local_150 = local_108;
      puVar9 = &DAT_10077e300;
      FUN_1001be828();
      _swift_initStackObject();
      *(undefined8 *)(puVar9 + 0x18) = 4;
      *(undefined8 *)(puVar9 + 0x10) = 2;
      EVar26.unknown = puVar9 + 0x20;
      *(undefined8 *)EVar26.unknown = *(undefined8 *)PTR__NSDocumentTypeDocumentOption_1006fdf90;
      uVar22 = *(undefined8 *)PTR__NSHTMLTextDocumentType_1006fdfc0;
      uVar10 = 0;
      FUN_100518f00();
      *(undefined8 *)(puVar9 + 0x28) = uVar22;
                    /* WARNING: Load size is inaccurate */
      EVar24.unknown = *PTR__NSCharacterEncodingDocumentOption_1006fdf78;
      *(undefined8 *)(puVar9 + 0x40) = uVar10;
      *(undefined **)(puVar9 + 0x48) = EVar24.unknown;
      EVar24 = Encoding::_get_utf8(EVar24);
      _Var11 = Encoding::_get_rawValue(EVar24);
      puVar16 = local_130;
      pcVar23 = *(code **)(local_138 + 8);
      (*pcVar23)(using.unknown,local_130);
      *(undefined **)(puVar9 + 0x68) = PTR___type_metadata_for_Swift_UInt_100701bd8;
      *(__uint64 *)(puVar9 + 0x50) = _Var11;
      puVar13 = &DAT_10077e308;
      puVar12 = puVar9;
      FUN_10051f804(puVar9,&DAT_10077e4c0,&DAT_10077e308,thunk_FUN_10000e988);
      _swift_setDeallocating(puVar9);
      FUN_1001be828(&DAT_10077e308);
      _swift_arrayDestroy(EVar26.unknown,2,puVar13);
      local_108 = local_150;
      local_100 = uVar20;
      Encoding::_get_utf8(EVar26);
      FUN_10051fa00();
      uVar18 = 0;
      EVar24.unknown = using.unknown;
      (extension_Foundation)::Swift::StringProtocol::_data(using,false);
      (*pcVar23)(using.unknown,puVar16);
      _swift_bridgeObjectRelease(uVar20);
      if (0xe < uVar18 >> 0x3c) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e26c);
        (*pcVar23)();
      }
      puVar9 = &DAT_1007413d0;
      _swift_allocObject(&DAT_1007413d0,0x30,7);
      *(undefined **)(puVar9 + 0x10) = puVar6;
      *(undefined **)(puVar9 + 0x18) = EVar24.unknown;
      *(ulong *)(puVar9 + 0x20) = uVar18;
      *(undefined **)(puVar9 + 0x28) = puVar12;
      _swift_retain(puVar6);
      FUN_10023db48(EVar24.unknown,uVar18);
      _swift_retain(puVar6);
      FUN_10023db48(EVar24.unknown,uVar18);
      _swift_bridgeObjectRetain(puVar12);
      IVar25 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"isMainThread");
      if ((int)IVar25 == 0) {
        pOVar14 = (OS_dispatch_queue *)0x0;
        FUN_10000f128(0,&DAT_10077e210,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
        pOVar15 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar14);
        puVar13 = &DAT_1007413f8;
        _swift_allocObject(&DAT_1007413f8,0x20,7);
        *(code **)(puVar13 + 0x10) = FUN_10051fa74;
        *(undefined **)(puVar13 + 0x18) = puVar9;
        puVar16 = &DAT_100741420;
        _swift_allocObject(&DAT_100741420,0x20,7);
        *(code **)(puVar16 + 0x10) = FUN_10001a570;
        *(undefined **)(puVar16 + 0x18) = puVar13;
        local_e8 = FUN_10001a570;
        local_108 = PTR___NSConcreteStackBlock_1006fe2c8;
        local_100 = 0x42000000;
        local_f8 = FUN_10011f244;
        puStack_f0 = &DAT_100741438;
        local_e0 = puVar16;
        pvVar17 = __Block_copy(&local_108);
        puVar2 = local_e0;
        local_130 = puVar12;
        _swift_retain(puVar9);
        _swift_retain(puVar16);
        _swift_release(puVar2);
        _dispatch_sync(pOVar15,pvVar17);
        __Block_release(pvVar17);
        puVar12 = puVar16;
        _swift_isEscapingClosureAtFileLocation(puVar16,"",0xa1,0xc1,0x25,1);
        _swift_release(puVar13);
        _swift_release(puVar16);
        FUN_1000b5038(EVar24.unknown,uVar18);
        _swift_release(puVar6);
        _swift_release(puVar9);
        FUN_1000b5038(EVar24.unknown,uVar18);
        _swift_bridgeObjectRelease(local_130);
        plVar21 = local_140;
        if (((ulong)puVar12 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e254);
          (*pcVar23)();
        }
      }
      else {
        _objc_allocWithZone(&_OBJC_CLASS___NSMutableAttributedString);
        FUN_10023db48(EVar24.unknown,uVar18);
        _swift_bridgeObjectRetain(puVar12);
        puVar13 = EVar24.unknown;
        FUN_10051facc(EVar24.unknown,uVar18,puVar12,0);
        FUN_1000b5038(EVar24.unknown,uVar18);
        plVar21 = local_140;
        _swift_beginAccess(local_140,auStack_128,1,0);
        *(undefined **)(puVar6 + 0x10) = puVar13;
        FUN_1000b5038(EVar24.unknown,uVar18);
        _swift_release(puVar6);
        _swift_release(puVar9);
        FUN_1000b5038(EVar24.unknown,uVar18);
        _swift_bridgeObjectRelease(puVar12);
      }
    }
    else {
      FUN_10051e6b0(pcVar8,pvVar17);
      _swift_bridgeObjectRelease(pvVar17);
      if (pcVar8 == (char *)0x0) {
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x10051e260);
        (*pcVar23)();
      }
      *plVar21 = (long)pcVar8;
    }
    _swift_beginAccess(plVar21,&local_108,0,0);
    uVar20 = *(undefined8 *)(puVar6 + 0x10);
    _swift_release(puVar6);
  }
  return uVar20;
}

