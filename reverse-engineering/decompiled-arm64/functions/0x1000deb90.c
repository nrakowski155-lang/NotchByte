// rea decompile_all
// name: FUN_1000deb90
// address: 0x1000deb90
// body: available
// range: 0x1000deb90-0x1000df403 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000df400 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000deb90(void)

{
  long *plVar1;
  byte bVar2;
  DispatchWorkItemFlags qos;
  undefined *puVar3;
  URL UVar4;
  ID self;
  URL UVar5;
  NSURL *pNVar6;
  NSArray *pNVar7;
  ID IVar8;
  char *pcVar9;
  long lVar10;
  OS_dispatch_queue *pOVar11;
  DispatchQoS DVar12;
  void *aBlock;
  undefined8 *puVar13;
  undefined *puVar14;
  _StringGuts _Var15;
  char *pcVar16;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar17;
  long extraout_x8_01;
  long lVar18;
  ulong uVar19;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x13;
  long extraout_x13_00;
  long lVar20;
  long unaff_x20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  URL UVar24;
  long lVar25;
  code *pcVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String separator;
  ID local_170;
  long local_168;
  ID local_160;
  undefined *local_158;
  long local_150;
  long local_148;
  DispatchWorkItemFlags local_140;
  long local_138;
  undefined *local_130;
  long local_128;
  long local_120;
  long local_118;
  undefined *local_110;
  long local_108;
  undefined *local_100;
  undefined8 uStack_f8;
  code *local_f0;
  undefined8 uStack_e8;
  code *local_d8;
  undefined8 local_98 [2];
  undefined1 auStack_88 [24];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_110 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_120 = *(long *)(local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  lVar20 = (long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_128 = lVar20;
  local_130 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_138 = *(long *)(local_130 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  puVar17 = (undefined *)(lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100765be0;
  local_140.unknown = puVar17;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar18 = (long)puVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar18;
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar25 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - (extraout_x13 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_148 = lVar18 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar24.unknown = (undefined *)((lVar18 - extraout_x12) - extraout_x12_00);
  local_150 = extraout_x13_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = (long)UVar24.unknown - extraout_x12_01;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  puVar3 = &DAT_10061b2a0;
  _swift_getKeyPath(&DAT_10061b2a0);
  uVar21 = _TtC9NotchNook8TrayFile::__observationRegistrar;
  puVar17 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  uStack_f8 = uVar21;
  local_100 = puVar17;
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff38,puVar3);
  _swift_release(puVar3);
  lVar20 = _TtC9NotchNook8TrayFile::_url;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook8TrayFile::_url,auStack_88,0,0);
  local_d8 = *(code **)(lVar25 + 0x10);
  UVar5.unknown = UVar24.unknown;
  (*local_d8)(UVar24.unknown,unaff_x20 + lVar20,UVar4.unknown);
  Foundation::URL::deletingLastPathComponent(UVar5);
  pcVar26 = *(code **)(lVar25 + 8);
  local_158 = UVar24.unknown;
  local_108 = lVar25;
  (*pcVar26)(UVar24.unknown,UVar4.unknown);
  pNVar6 = Foundation::URL::_bridgeToObjectiveC(UVar24);
  puVar3 = &DAT_1007654f0;
  FUN_1000025c4();
  _swift_allocObject();
  uStack_e8 = 2;
  local_f0 = (code *)0x1;
  *(undefined8 *)(puVar3 + 0x18) = 2;
  *(undefined8 *)(puVar3 + 0x10) = 1;
  *(undefined8 *)(puVar3 + 0x20) = *(undefined8 *)PTR__NSURLFileResourceIdentifierKey_1006fe980;
  FUN_100002ef4(0);
  pNVar7 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar3);
  IVar8 = NSFileManager::contentsOfDirectoryAtURL_includingPropertiesForKeys_options_error_
                    (self,"contentsOfDirectoryAtURL:includingPropertiesForKeys:options:error:",
                     pNVar6,pNVar7,0,&stack0xffffffffffffff38);
  uVar21 = 0;
  if (IVar8 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar9 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var15.unknown = (undefined *)0x40;
    pcVar16 = (char *)0x7;
    _swift_allocObject();
    *(undefined8 *)(pcVar9 + 0x18) = uStack_e8;
    *(code **)(pcVar9 + 0x10) = local_f0;
    Swift::_StringGuts::grow(0x1e,_Var15);
    SVar27.bridgeObject = (void *)0x80000001005a6420;
    SVar27.str = (char *)0xd00000000000001c;
    SVar29.bridgeObject = pNVar7;
    SVar29.str = pcVar16;
    Swift::String::append(SVar27,SVar29);
    puVar3 = &DAT_10075ee38;
    local_98[0] = uVar21;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (local_98,&stack0xffffffffffffff38,puVar3,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar9[0x20] = '\0';
    pcVar9[0x21] = '\0';
    pcVar9[0x22] = '\0';
    pcVar9[0x23] = '\0';
    pcVar9[0x24] = '\0';
    pcVar9[0x25] = '\0';
    pcVar9[0x26] = '\0';
    pcVar9[0x27] = '\0';
    pcVar9[0x28] = '\0';
    pcVar9[0x29] = '\0';
    pcVar9[0x2a] = '\0';
    pcVar9[0x2b] = '\0';
    pcVar9[0x2c] = '\0';
    pcVar9[0x2d] = '\0';
    pcVar9[0x2e] = '\0';
    pcVar9[0x2f] = -0x20;
    SVar28.bridgeObject = (void *)0x20;
    SVar28.str = pcVar9;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar28,separator);
    _swift_bridgeObjectRelease(pcVar9);
    _swift_errorRelease(uVar21);
    (*pcVar26)(lVar23,UVar4.unknown);
  }
  else {
    local_160 = self;
    local_f0 = pcVar26;
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    lVar20 = *(long *)(IVar8 + 0x10);
    if (lVar20 == 0) {
      uVar21 = 1;
      lVar20 = local_118;
      lVar25 = local_108;
    }
    else {
      uVar19 = IVar8 + ((ulong)*(byte *)(local_108 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(local_108 + 0x50) ^ 0xffffffffffffffff));
      plVar1 = (long *)(unaff_x20 + _TtC9NotchNook8TrayFile::_inode);
      lVar25 = *(long *)(local_108 + 0x48);
      local_170 = IVar8;
      local_168 = lVar23;
      _swift_bridgeObjectRetain(IVar8);
      do {
        uVar22 = uVar19;
        (*local_d8)(lVar18,uVar19,UVar4.unknown);
        lVar23 = lVar18;
        FUN_1000e03dc();
        puVar3 = &DAT_10061b278;
        _swift_getKeyPath(&DAT_10061b278);
        Observation::ObservationRegistrar::_access(&stack0xffffffffffffff38,puVar3,local_100);
        _swift_release(puVar3);
        IVar8 = local_170;
        bVar2 = *(byte *)(plVar1 + 1);
        if ((uVar22 & 1) == 0) {
          if (lVar23 != *plVar1) {
            bVar2 = 1;
          }
          if ((bVar2 & 1) == 0) goto LAB_1000defe0;
        }
        else if (bVar2 != 0) {
LAB_1000defe0:
          _swift_bridgeObjectRelease(local_170);
          lVar25 = local_108;
          lVar20 = local_118;
          (**(code **)(local_108 + 0x20))(local_118,lVar18,UVar4.unknown);
          uVar21 = 0;
          lVar23 = local_168;
          goto LAB_1000df16c;
        }
        (*local_f0)(lVar18,UVar4.unknown);
        IVar8 = local_170;
        uVar19 = uVar19 + lVar25;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      _swift_bridgeObjectRelease(local_170);
      uVar21 = 1;
      lVar20 = local_118;
      lVar25 = local_108;
      lVar23 = local_168;
    }
LAB_1000df16c:
    puVar3 = local_110;
    (**(code **)(lVar25 + 0x38))(lVar20,uVar21,1,UVar4.unknown);
    _swift_bridgeObjectRelease(IVar8);
    lVar10 = lVar20;
    (**(code **)(lVar25 + 0x30))(lVar20,1,UVar4.unknown);
    lVar18 = local_148;
    if ((int)lVar10 == 1) {
      (*local_f0)(lVar23,UVar4.unknown);
      FUN_100009a38(lVar20,&DAT_100765be0);
    }
    else {
      pcVar26 = *(code **)(lVar25 + 0x20);
      (*pcVar26)(local_148,lVar20,UVar4.unknown);
      pOVar11 = (OS_dispatch_queue *)0x0;
      FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
      (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar11);
      puVar17 = local_158;
      (*local_d8)(local_158,lVar18,UVar4.unknown);
      uVar19 = (ulong)*(byte *)(lVar25 + 0x50);
      uVar22 = uVar19 + 0x18 & (uVar19 ^ 0xffffffffffffffff);
      DVar12.unknown = &DAT_10070d460;
      _swift_allocObject(&DAT_10070d460,uVar22 + local_150,uVar19 | 7);
      *(long *)(DVar12.unknown + 0x10) = unaff_x20;
      (*pcVar26)(DVar12.unknown + uVar22,puVar17,UVar4.unknown);
      aBlock = __Block_copy(&stack0xffffffffffffff38);
      _swift_retain(unaff_x20);
      _swift_release();
      qos.unknown = local_140.unknown;
      Dispatch::DispatchQoS::get_unspecified(DVar12);
      puVar13 = &DAT_10075eec8;
      FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                    PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
      puVar17 = &DAT_1007636f0;
      FUN_1000025c4(&DAT_1007636f0);
      puVar14 = puVar17;
      FUN_10001a5ec();
      lVar20 = local_128;
      Swift::SetAlgebra::_init(local_128,&stack0xffffffffffffff38,puVar17,puVar14,puVar3,puVar13);
      (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
      __Block_release(aBlock);
      (**(code **)(local_120 + 8))(lVar20,puVar3);
      (**(code **)(local_138 + 8))(qos.unknown,local_130);
      pcVar26 = local_f0;
      (*local_f0)(lVar18,UVar4.unknown);
      (*pcVar26)(lVar23,UVar4.unknown);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

