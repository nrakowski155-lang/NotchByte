// rea decompile_all
// name: FUN_10013bd04
// address: 0x10013bd04
// body: available
// range: 0x10013bd04-0x10013cb47 inclusive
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

undefined8 FUN_10013bd04(ID param_1)

{
  byte bVar1;
  long lVar2;
  DispatchWorkItemFlags DVar3;
  DispatchWorkItemFlags DVar4;
  bool bVar5;
  URL UVar6;
  _StringGuts _Var7;
  undefined8 *puVar8;
  undefined7 extraout_var;
  undefined *puVar9;
  undefined *puVar10;
  ID self;
  URL UVar11;
  dispatch_group_t pdVar12;
  ID IVar13;
  undefined *puVar14;
  undefined8 uVar15;
  NSArray *pNVar16;
  NSDictionary *pNVar17;
  ID IVar18;
  ID IVar19;
  OS_dispatch_queue *pOVar20;
  void *pvVar21;
  DispatchQoS DVar22;
  undefined *puVar23;
  OS_dispatch_queue *queue;
  _StringGuts _Var24;
  char *pcVar25;
  URL UVar26;
  undefined8 *puVar27;
  long extraout_x8;
  long extraout_x8_00;
  long lVar28;
  ulong *puVar29;
  ulong uVar30;
  code *pcVar31;
  code *pcVar32;
  long extraout_x12;
  long extraout_x13;
  DispatchQoS unaff_x20;
  long lVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  undefined *puVar37;
  ulong uVar38;
  undefined1 uVar39;
  code *pcVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  ulong *puVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  String SVar50;
  undefined auStack_280 [8];
  undefined *local_278;
  undefined4 local_26c;
  DispatchWorkItemFlags local_268;
  long local_260;
  undefined *puStack_258;
  DispatchWorkItemFlags local_250;
  long local_248;
  undefined *local_240;
  long local_238;
  long local_230;
  ID local_228;
  long local_220;
  undefined *local_1a0;
  undefined *local_198;
  undefined8 local_190;
  code *local_188;
  undefined *puStack_180;
  code *local_178;
  undefined *local_170;
  undefined *local_120;
  undefined *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  _StringGuts local_e0;
  _StringGuts _Stack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  local_228 = param_1;
  local_240 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_248 = *(long *)(local_240 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_248 + 0x40));
  puVar37 = auStack_280 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_250.unknown = puVar37;
  puStack_258 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_260 = *(long *)(puStack_258 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_260 + 0x40));
  local_268.unknown = puVar37 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar6 = Foundation::URL::typeMetadataAccessor();
  local_230 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar28 = (long)(puVar37 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x13 + 0xfU & 0xfffffffffffffff0);
  local_238 = extraout_x13;
  local_220 = lVar28;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar28 = lVar28 - extraout_x12;
                    /* WARNING: Load size is inaccurate */
  puVar37 = *unaff_x20.unknown;
  _Var7.unknown = &DAT_100620048;
  _swift_getKeyPath();
  puVar8 = &DAT_10075e688;
  local_e0.unknown = puVar37;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  _Var24.unknown = _Var7.unknown;
  UVar26.unknown = (undefined *)puVar8;
  Observation::ObservationRegistrar::_access(&local_e0);
  _swift_release();
  if ((puVar37[0x79] & 1) != 0) {
    return 0;
  }
  FUN_100110068();
  if (_Var24.unknown == (undefined *)0x0) {
    local_26c = 0;
  }
  else {
    UVar26.unknown = (undefined *)0x646c656873;
    if ((_Var7.unknown == (undefined *)0x646c656873) && (_Var24.unknown == &DAT_e500000000000000)) {
      local_26c = 1;
    }
    else {
      bVar5 = Swift::_stringCompareWithSmolCheck(_Var7,_Var24,(_StringComparisonResult)0x73);
      local_26c = (undefined4)CONCAT71(extraout_var,bVar5);
    }
    _swift_bridgeObjectRelease(_Var24.unknown);
  }
  if (DAT_100759ae0 != -1) {
    _swift_once(&DAT_100759ae0,FUN_10001e7b0);
  }
  puVar14 = DAT_100782a70;
  lVar41 = *(long *)(DAT_100782a70 + 0x10);
  if (lVar41 != 0) {
    _swift_bridgeObjectRetain_n(DAT_100782a70,2);
                    /* WARNING: Load size is inaccurate */
    _Stack_d8.unknown = puVar14[0x28];
    local_e0.unknown = puVar14[0x20];
    uStack_c8 = *(undefined8 *)(puVar14 + 0x38);
    uStack_d0 = *(undefined8 *)(puVar14 + 0x30);
    uStack_b8 = *(undefined8 *)(puVar14 + 0x48);
    local_c0 = *(undefined8 *)(puVar14 + 0x40);
    uStack_a8 = *(undefined8 *)(puVar14 + 0x58);
    uStack_b0 = *(undefined8 *)(puVar14 + 0x50);
    local_278 = puVar14;
    lVar43 = 1;
LAB_10013bf40:
    _Var24.unknown = _Stack_d8.unknown;
    _Var7.unknown = local_e0.unknown;
    puVar9 = &DAT_100620070;
    _swift_getKeyPath(&DAT_100620070);
    local_198 = puVar37;
    _swift_bridgeObjectRetain(_Var24.unknown);
    FUN_100078a8c(&local_e0);
    UVar26.unknown = (undefined *)puVar8;
    Observation::ObservationRegistrar::_access(&local_198,puVar9);
    _swift_release(puVar9);
    if ((puVar37[0x20] & 1) == 0) {
      uVar45 = *(undefined8 *)(puVar37 + 0x10);
      uVar15 = *(undefined8 *)(puVar37 + 0x18);
      puVar9 = &DAT_100620098;
      _swift_getKeyPath(&DAT_100620098);
      local_198 = puVar37;
      Observation::ObservationRegistrar::_access(&local_198,puVar9,puVar8);
      _swift_release(puVar9);
      lVar33 = *(long *)(puVar37 + 0x30);
      puVar44 = (ulong *)(lVar33 + 0x40);
      uVar36 = -1L << ((ulong)*(byte *)(lVar33 + 0x20) & 0x3f);
      uVar34 = 0xffffffffffffffff;
      if ((long)-uVar36 < 0x40) {
        uVar34 = ~(-1L << (-uVar36 & 0x3f));
      }
      uVar34 = uVar34 & *puVar44;
      uVar42 = 0x3f - uVar36 >> 6;
      _swift_bridgeObjectRetain_n(lVar33,2);
      lVar2 = 0;
      do {
        lVar35 = lVar2;
        uVar38 = uVar34;
        if (uVar34 == 0) {
          lVar35 = lVar2 + 1;
          if (SCARRY8(lVar2,1)) {
                    /* WARNING: Does not return */
            pcVar31 = (code *)SoftwareBreakpoint(1,0x10013cb30);
            (*pcVar31)();
          }
          if ((long)uVar42 <= lVar35) {
LAB_10013c1f4:
            UVar26.unknown = (undefined *)~uVar36;
            FUN_10005d544(lVar33,puVar44,UVar26.unknown,lVar2,0);
            _swift_bridgeObjectRelease(lVar33);
            _swift_bridgeObjectRelease(_Var24.unknown);
            FUN_100078af0(&local_e0);
            goto joined_r0x00010013c248;
          }
          uVar38 = puVar44[lVar35];
          if (uVar38 == 0) {
            lVar35 = lVar2 + 2;
            if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
            uVar38 = puVar44[lVar35];
            if (uVar38 == 0) {
              lVar35 = lVar2 + 3;
              if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
              uVar38 = puVar44[lVar35];
              if (uVar38 == 0) {
                lVar35 = lVar2 + 4;
                if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
                uVar38 = puVar44[lVar35];
                if (uVar38 == 0) {
                  lVar35 = lVar2 + 5;
                  if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
                  uVar38 = puVar44[lVar35];
                  if (uVar38 == 0) {
                    lVar35 = lVar2 + 6;
                    if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
                    uVar38 = puVar44[lVar35];
                    if (uVar38 == 0) {
                      lVar35 = lVar2 + 7;
                      if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
                      uVar38 = puVar44[lVar35];
                      if (uVar38 == 0) {
                        lVar35 = lVar2 + 8;
                        if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
                        uVar38 = puVar44[lVar35];
                        if (uVar38 == 0) {
                          puVar29 = (ulong *)(lVar33 + 0x88 + lVar2 * 8);
                          do {
                            lVar35 = lVar35 + 1;
                            if ((long)uVar42 <= lVar35) goto LAB_10013c1f4;
                            uVar38 = *puVar29;
                            puVar29 = puVar29 + 1;
                          } while (uVar38 == 0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar30 = (uVar38 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar38 & 0x5555555555555555) << 1;
        uVar30 = (uVar30 & 0xcccccccccccccccc) >> 2 | (uVar30 & 0x3333333333333333) << 2;
        uVar30 = (uVar30 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar30 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar30 = (uVar30 & 0xff00ff00ff00ff00) >> 8 | (uVar30 & 0xff00ff00ff00ff) << 8;
        uVar30 = (uVar30 & 0xffff0000ffff0000) >> 0x10 | (uVar30 & 0xffff0000ffff) << 0x10;
        uVar30 = LZCOUNT(uVar30 >> 0x20 | uVar30 << 0x20) | lVar35 << 6;
        puVar27 = (undefined8 *)(*(long *)(lVar33 + 0x30) + uVar30 * 0x10);
        UVar26.unknown = (undefined *)*puVar27;
        puVar9 = (undefined *)puVar27[1];
        puVar27 = (undefined8 *)(*(long *)(lVar33 + 0x38) + uVar30 * 0x20);
        uVar46 = *puVar27;
        uVar47 = puVar27[1];
        uVar48 = puVar27[2];
        uVar49 = puVar27[3];
        puVar10 = puVar9;
        _swift_bridgeObjectRetain();
        _CGRectContainsPoint(uVar46,uVar47,uVar48,uVar49,uVar45,uVar15);
        if (((ulong)puVar10 & 1) != 0) goto LAB_10013c180;
        uVar34 = uVar38 - 1 & uVar38;
        _swift_bridgeObjectRelease(puVar9);
        lVar2 = lVar35;
      } while( true );
    }
    _swift_bridgeObjectRelease(_Var24.unknown);
    FUN_100078af0(&local_e0);
    goto joined_r0x00010013c248;
  }
LAB_10013c278:
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  puStack_118 = (undefined *)0x0;
  local_120 = (undefined *)0x0;
  uStack_108 = 0;
  uStack_110 = 0;
LAB_10013c2c0:
  _Stack_d8.unknown = puStack_118;
  local_e0.unknown = local_120;
  uStack_c8 = uStack_108;
  uStack_d0 = uStack_110;
  uStack_b8 = uStack_f8;
  local_c0 = local_100;
  uStack_a8 = uStack_e8;
  uStack_b0 = uStack_f0;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  UVar11.unknown = (undefined *)NSFileManager::temporaryDirectory(self,"temporaryDirectory");
  lVar43 = local_220;
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar11);
  SVar50.bridgeObject = (void *)0xed0000706d65546b;
  SVar50.str = (char *)0x6f6f4e6863746f4e;
  Foundation::URL::appendingPathComponent(SVar50,UVar26);
  lVar41 = local_230;
  pcVar40 = *(code **)(local_230 + 8);
  (*pcVar40)(lVar43,UVar6.unknown);
  pcVar31 = *(code **)(lVar41 + 0x10);
  (*pcVar31)(lVar43,lVar28,UVar6.unknown);
  uVar42 = (ulong)*(byte *)(lVar41 + 0x50);
  uVar34 = uVar42 + 0x58 & (uVar42 ^ 0xffffffffffffffff);
  uVar36 = local_238 + 7 + uVar34 & 0xfffffffffffffff8;
  puVar37 = &DAT_100711ce8;
  _swift_allocObject(&DAT_100711ce8,uVar36 + 0x110,uVar42 | 7);
  bVar1 = (byte)local_26c;
  puVar37[0x10] = bVar1 & 1;
  *(undefined **)(puVar37 + 0x20) = _Stack_d8.unknown;
  *(undefined **)(puVar37 + 0x18) = local_e0.unknown;
  *(undefined8 *)(puVar37 + 0x30) = uStack_c8;
  *(undefined8 *)(puVar37 + 0x28) = uStack_d0;
  *(undefined8 *)(puVar37 + 0x40) = uStack_b8;
  *(undefined8 *)(puVar37 + 0x38) = local_c0;
  *(undefined8 *)(puVar37 + 0x50) = uStack_a8;
  *(undefined8 *)(puVar37 + 0x48) = uStack_b0;
  pcVar32 = *(code **)(lVar41 + 0x20);
  (*pcVar32)(puVar37 + uVar34,lVar43,UVar6.unknown);
  _memcpy(puVar37 + uVar36,unaff_x20.unknown,0x110);
  FUN_10013e810(&local_120,FUN_10013e2d0);
  FUN_1000788c8(unaff_x20.unknown);
  pdVar12 = _dispatch_group_create();
  IVar13 = _objc_msgSend(local_228,"draggingPasteboard");
  puVar14 = &DAT_100765bc8;
  FUN_1000025c4();
  puVar9 = puVar14;
  _swift_allocObject();
  *(undefined8 *)(puVar9 + 0x18) = 2;
  *(undefined8 *)(puVar9 + 0x10) = 1;
  uVar15 = 0;
  FUN_10000f128(0,&DAT_100765bd0,&PTR__OBJC_CLASS___NSURL_100746aa8);
  *(undefined8 *)(puVar9 + 0x20) = uVar15;
  FUN_1000025c4();
  pNVar16 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar9);
  puVar9 = &DAT_100768ea0;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar9 + 0x20) =
       *(undefined8 *)PTR__NSPasteboardURLReadingFileURLsOnlyKey_1006fe000;
  *(undefined8 *)(puVar9 + 0x18) = 2;
  *(undefined8 *)(puVar9 + 0x10) = 1;
  *(undefined **)(puVar9 + 0x40) = PTR___type_metadata_for_Swift_Bool_100701758;
  puVar9[0x28] = 1;
  puVar10 = puVar9;
  FUN_1001b9910(puVar9);
  _swift_setDeallocating(puVar9);
  FUN_100009a38(puVar9 + 0x20,&DAT_100768ea8);
  FUN_1000033fc(0);
  FUN_100002a04(&DAT_10075e1a0,FUN_1000033fc,&TargetProtocolConformanceDescriptor_100610e20);
  pNVar17 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar10);
  pcVar25 = "readObjectsForClasses:options:";
  IVar18 = _objc_msgSend(IVar13,"readObjectsForClasses:options:",pNVar16,pNVar17);
  if (IVar18 == 0) {
LAB_10013c7e8:
    FUN_10013e32c(IVar13);
    if (pcVar25 == (char *)0x0) {
      uVar39 = 0;
      goto LAB_10013c81c;
    }
    FUN_10013e8a8();
    _swift_bridgeObjectRelease(pcVar25);
  }
  else {
    pcVar25 = PTR___type_metadata_for_Any_1007028c8 + 8;
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar19 = IVar18;
    FUN_1000e93ec();
    _swift_bridgeObjectRelease(IVar18);
    if (IVar19 == 0) goto LAB_10013c7e8;
    if (*(long *)(IVar19 + 0x10) == 0) {
      _swift_bridgeObjectRelease(IVar19);
      goto LAB_10013c7e8;
    }
    pOVar20 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar20);
    lVar41 = local_220;
    (*pcVar31)(local_220,lVar28,UVar6.unknown);
    uVar36 = uVar42 + 0x130 & ~uVar42;
    uVar34 = local_238 + 7 + uVar36 & 0xfffffffffffffff8;
    puVar9 = &DAT_100711d60;
    _swift_allocObject(&DAT_100711d60,uVar34 + 0x10,uVar42 | 7);
    *(ID *)(puVar9 + 0x10) = IVar19;
    _memcpy(puVar9 + 0x18,unaff_x20.unknown,0x110);
    *(ID *)(puVar9 + 0x128) = self;
    (*pcVar32)(puVar9 + uVar36,lVar41,UVar6.unknown);
    *(code **)(puVar9 + uVar34) = FUN_10013e278;
    *(undefined **)((long)(puVar9 + uVar34) + 8) = puVar37;
    local_178 = FUN_10013f0c4;
    local_198 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_190 = 0x42000000;
    local_188 = thunk_FUN_1001ac5c0;
    puStack_180 = &DAT_100711d78;
    local_170 = puVar9;
    pvVar21 = __Block_copy(&local_198);
    DVar22.unknown = local_170;
    FUN_1000788c8(unaff_x20.unknown);
    _swift_retain(puVar37);
    _swift_release();
    DVar3.unknown = local_268.unknown;
    Dispatch::DispatchQoS::get_unspecified(DVar22);
    local_198 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar8 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar9 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar23 = puVar9;
    FUN_10001a5ec();
    puVar10 = local_240;
    DVar4.unknown = local_250.unknown;
    Swift::SetAlgebra::_init(local_250.unknown,&local_198,puVar9,puVar23,local_240,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,DVar3);
    __Block_release(pvVar21);
    (**(code **)(local_248 + 8))(DVar4.unknown,puVar10);
    (**(code **)(local_260 + 8))(DVar3.unknown,puStack_258);
  }
  uVar39 = 1;
LAB_10013c81c:
  _swift_allocObject(puVar14,0x28,7);
  *(undefined8 *)(puVar14 + 0x18) = 2;
  *(undefined8 *)(puVar14 + 0x10) = 1;
  uVar15 = 0;
  FUN_10000f128(0,&DAT_100765c08,&PTR__OBJC_CLASS___NSFilePromiseReceiver_1007469b0);
  *(undefined8 *)(puVar14 + 0x20) = uVar15;
  pNVar16 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar14);
  IVar13 = _objc_msgSend(IVar13,"readObjectsForClasses:options:",pNVar16,0);
  if (IVar13 != 0) {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    IVar18 = IVar13;
    FUN_1000e9604();
    _swift_bridgeObjectRelease(IVar13);
    if (IVar18 != 0) {
      FUN_10013eac0(IVar18,self,lVar28,pdVar12,FUN_10013e278,puVar37);
      _swift_bridgeObjectRelease(IVar18);
      pOVar20 = (OS_dispatch_queue *)0x0;
      FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
      queue = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar20);
      puVar14 = &DAT_100711d10;
      _swift_allocObject(&DAT_100711d10,0x122,7);
      _memcpy(puVar14 + 0x10,unaff_x20.unknown,0x110);
      puVar14[0x120] = uVar39;
      puVar14[0x121] = bVar1 & 1;
      local_178 = FUN_10013ef3c;
      local_198 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_190 = 0x42000000;
      local_188 = thunk_FUN_1001ac5c0;
      puStack_180 = &DAT_100711d28;
      local_170 = puVar14;
      pvVar21 = __Block_copy(&local_198);
      FUN_1000788c8();
      DVar3.unknown = local_268.unknown;
      Dispatch::DispatchQoS::get_unspecified(unaff_x20);
      local_1a0 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar8 = &DAT_10075eec8;
      FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                    PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
      puVar14 = &DAT_1007636f0;
      FUN_1000025c4(&DAT_1007636f0);
      puVar10 = puVar14;
      FUN_10001a5ec();
      puVar9 = local_240;
      DVar4.unknown = local_250.unknown;
      Swift::SetAlgebra::_init(local_250.unknown,&local_1a0,puVar14,puVar10,local_240,puVar8);
      (extension_Dispatch)::__C::OS_dispatch_group::_notify((DispatchQoS)DVar3.unknown,DVar4,queue);
      __Block_release(pvVar21);
      _swift_release(puVar37);
      FUN_10013e810(&local_120,FUN_10013e84c);
      (**(code **)(local_248 + 8))(DVar4.unknown,puVar9);
      (**(code **)(local_260 + 8))(DVar3.unknown,puStack_258);
      (*pcVar40)(lVar28,UVar6.unknown);
      _swift_release(local_170);
      return 1;
    }
  }
  FUN_1000cf40c(1);
  _swift_release(puVar37);
  FUN_10013e810(&local_120,FUN_10013e84c);
  (*pcVar40)(lVar28,UVar6.unknown);
  return 0;
LAB_10013c180:
  puVar27 = (undefined8 *)~uVar36;
  FUN_10005d544(lVar33,puVar44,puVar27,lVar2,uVar34);
  _swift_bridgeObjectRelease(lVar33);
  if (_Var7.unknown == UVar26.unknown && _Var24.unknown == puVar9) {
    _swift_bridgeObjectRelease_n(local_278,2);
    UVar26.unknown = (undefined *)puVar27;
  }
  else {
    bVar5 = Swift::_stringCompareWithSmolCheck
                      (_Var7,_Var24,(_StringComparisonResult)(__int8)UVar26.unknown);
    _swift_bridgeObjectRelease(_Var24.unknown);
    _swift_bridgeObjectRelease(puVar9);
    _Var24.unknown = local_278;
    puVar9 = local_278;
    if (!bVar5) {
      FUN_100078af0(&local_e0);
joined_r0x00010013c248:
      if (lVar43 == lVar41) goto LAB_10013c26c;
      puVar27 = (undefined8 *)(puVar14 + lVar43 * 0x40 + 0x20);
      _Stack_d8.unknown = (undefined *)puVar27[1];
      local_e0.unknown = (undefined *)*puVar27;
      uStack_c8 = puVar27[3];
      uStack_d0 = puVar27[2];
      uStack_b8 = puVar27[5];
      local_c0 = puVar27[4];
      uStack_a8 = puVar27[7];
      uStack_b0 = puVar27[6];
      lVar43 = lVar43 + 1;
      goto LAB_10013bf40;
    }
  }
  _swift_bridgeObjectRelease(_Var24.unknown);
  _swift_bridgeObjectRelease(puVar9);
  puStack_118 = _Stack_d8.unknown;
  local_120 = local_e0.unknown;
  uStack_108 = uStack_c8;
  uStack_110 = uStack_d0;
  uStack_f8 = uStack_b8;
  local_100 = local_c0;
  uStack_e8 = uStack_a8;
  uStack_f0 = uStack_b0;
  goto LAB_10013c2c0;
LAB_10013c26c:
  _swift_bridgeObjectRelease_n(local_278,2);
  goto LAB_10013c278;
}

