// rea decompile_all
// name: FUN_100194138
// address: 0x100194138
// body: available
// range: 0x100194138-0x100194823 inclusive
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

void FUN_100194138(void)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  ulong uVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  ID *pIVar9;
  ID IVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  NSObject *pNVar14;
  char *pcVar15;
  ContiguousArray CVar16;
  ulong *puVar17;
  long lVar18;
  long unaff_x20;
  NSObject *pNVar19;
  NSObject *pNVar20;
  long lVar21;
  undefined *puVar22;
  undefined1 *puVar23;
  ulong uVar24;
  ulong uVar25;
  ContiguousArray CVar26;
  _ArrayBuffer _Var27;
  undefined1 auStack_130 [24];
  undefined *local_118;
  undefined8 local_108;
  undefined *local_100;
  ulong local_f8;
  NSObject *local_f0;
  undefined8 *puStack_e8;
  _ArrayBuffer local_e0;
  ulong local_d8;
  long local_d0;
  NSObject *local_c8;
  ID local_b0;
  char acStack_a8 [32];
  undefined1 local_88 [40];
  
  puVar7 = (undefined1 *)
           IOBluetoothDevice::pairedDevices((ID)&_OBJC_CLASS___IOBluetoothDevice,"pairedDevices");
  puVar11 = PTR___type_metadata_for_Any_1007028c8;
  if (puVar7 == (undefined1 *)0x0) {
    FUN_100197d40();
    _swift_allocError(&DAT_1007155e8,puVar7,0,0);
    *puVar7 = 1;
    _swift_willThrow();
  }
  else {
    pcVar15 = PTR___type_metadata_for_Any_1007028c8 + 8;
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
    uVar25 = *(ulong *)(puVar7 + 0x10);
    if (uVar25 != 0) {
      uVar24 = 0;
      puVar23 = puVar7;
      do {
        puVar23 = puVar23 + 0x20;
        if (*(ulong *)(puVar7 + 0x10) <= uVar24) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1001947a8);
          (*pcVar5)();
        }
        FUN_10000e624(puVar23,local_88);
        FUN_10000e624(local_88,acStack_a8);
        uVar8 = 0;
        FUN_10000f128(0,&DAT_10076b358,&PTR__OBJC_CLASS___IOBluetoothDevice_100746b58);
        pIVar9 = &local_b0;
        pcVar15 = acStack_a8;
        _swift_dynamicCast(pIVar9,pcVar15,puVar11 + 8,uVar8,6);
        if ((int)pIVar9 == 0) {
LAB_1001941c8:
          FUN_100009f08(local_88);
        }
        else {
          pcVar15 = "isConnected";
          IVar10 = _objc_msgSend(local_b0,"isConnected");
          if ((IVar10 & 1) == 0) goto LAB_1001941c8;
          FUN_10003c3f8(local_88,acStack_a8);
          puVar22 = puVar4;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar22 & 1) == 0) {
            FUN_1001b45d8(0,*(long *)(puVar4 + 0x10) + 1,1);
          }
          uVar3 = *(ulong *)(puVar4 + 0x10);
          if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar3) {
            FUN_1001b45d8(1 < *(ulong *)(puVar4 + 0x18),uVar3 + 1,1);
          }
          *(ulong *)(puVar4 + 0x10) = uVar3 + 1;
          pcVar15 = puVar4 + uVar3 * 0x20 + 0x20;
          FUN_10003c3f8(acStack_a8);
        }
        uVar24 = uVar24 + 1;
      } while (uVar25 != uVar24);
    }
    _swift_bridgeObjectRelease(puVar7);
    _Var27.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    lVar18 = *(long *)(puVar4 + 0x10);
    if (lVar18 == 0) {
      _swift_release(puVar4);
      _Var27.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      Swift::ContiguousArray::_reserveCapacity(lVar18,(ContiguousArray)pcVar15);
      puVar22 = puVar4;
      do {
        puVar22 = puVar22 + 0x20;
        FUN_10000e624(puVar22,local_88);
        FUN_10000e624(local_88,acStack_a8);
        uVar8 = 0;
        FUN_10000f128(0,&DAT_10076b358,&PTR__OBJC_CLASS___IOBluetoothDevice_100746b58);
        CVar16.unknown = acStack_a8;
        _swift_dynamicCast(&local_b0,CVar16.unknown,puVar11 + 8,uVar8,7);
        CVar26.unknown = local_88;
        FUN_100009f08();
        IVar10 = local_b0;
        Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique(CVar26);
                    /* WARNING: Load size is inaccurate */
        CVar26.unknown = _Var27.unknown[0x10];
        Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer
                  ((__int64)CVar26.unknown,CVar16);
        Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(CVar26.unknown,IVar10);
        Swift::ContiguousArray::__endMutation(CVar26);
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
      _swift_release(puVar4);
    }
    puVar11 = &DAT_100623c48;
    _swift_getKeyPath(&DAT_100623c48);
    uVar8 = _TtC9NotchNook16BluetoothManager::__observationRegistrar;
    puVar12 = &DAT_10076b350;
    FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
    Observation::ObservationRegistrar::_access(local_88,puVar11,puVar12);
    _swift_release(puVar11);
    lVar18 = _TtC9NotchNook16BluetoothManager::_appleDevicesActivelyConnected;
    _swift_beginAccess(unaff_x20 + _TtC9NotchNook16BluetoothManager::_appleDevicesActivelyConnected,
                       acStack_a8,0,0);
    local_d0 = lVar18;
    if (*(long *)(unaff_x20 + lVar18) == 0) {
      puVar11 = &DAT_100623c48;
      _swift_getKeyPath(&DAT_100623c48);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      local_118 = PTR___swiftEmptyArrayStorage_1007028e8;
      Observation::ObservationRegistrar::_withMutation
                (local_88,puVar11,FUN_100197f30,auStack_130,PTR___type_metadata_for____1007028d0 + 8
                 ,puVar12);
      _swift_release(puVar11);
    }
    if ((ulong)_Var27.unknown >> 0x3e == 0) {
      pNVar20 = *(NSObject **)(((ulong)_Var27.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = _Var27.unknown & 0xffffffffffffff8;
      if ((long)_Var27.unknown < 0) {
        _Var2.unknown = _Var27.unknown;
      }
      pNVar20 = (NSObject *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    if (pNVar20 != (NSObject *)0x0) {
      local_d8 = (ulong)_Var27.unknown & 0xc000000000000001;
      local_f8 = (ulong)_Var27.unknown & 0xffffffffffffff8;
      local_100 = _Var27.unknown + 0x20;
      local_108 = uVar8;
      pNVar19 = (NSObject *)0x0;
      local_f0 = pNVar20;
      puStack_e8 = puVar12;
      local_e0.unknown = _Var27.unknown;
      do {
        puVar12 = puStack_e8;
        if (local_d8 == 0) {
          if (*(NSObject **)(local_f8 + 0x10) <= pNVar19) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1001947f8);
            (*pcVar5)();
          }
          pNVar20 = *(NSObject **)(local_100 + (long)pNVar19 * 8);
        }
        else {
          pNVar20 = pNVar19;
          Swift::_ArrayBuffer::__getElementSlowPath((__int64)pNVar19,local_e0);
        }
        if (SCARRY8((long)pNVar19,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1001947b0);
          (*pcVar5)();
        }
        puVar13 = (ulong *)&DAT_100623c48;
        local_c8 = pNVar19 + 1;
        _swift_getKeyPath();
        puVar17 = puVar13;
        Observation::ObservationRegistrar::_access(local_88,puVar13,puVar12);
        _swift_release(puVar13);
        _Var27.unknown = *(undefined **)(unaff_x20 + local_d0);
        if (_Var27.unknown == (undefined *)0x0) {
LAB_100194710:
          _swift_bridgeObjectRelease(local_e0.unknown);
LAB_100194718:
          pcVar5 = (code *)local_88;
          FUN_1001933c8();
          if (*puVar17 != 0) {
            Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
            uVar25 = *(ulong *)((*puVar17 & 0xffffffffffffff8) + 0x10);
            uVar24 = *(ulong *)((*puVar17 & 0xffffffffffffff8) + 0x18);
            if (uVar24 >> 1 <= uVar25) {
              Swift::Array<undefined>::__createNewBuffer(1 < uVar24,uVar25 + 1,1);
            }
            Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar25,pNVar20);
            (*pcVar5)(local_88,0);
            return;
          }
          (*pcVar5)(local_88,0);
          return;
        }
        if ((ulong)_Var27.unknown >> 0x3e == 0) {
          lVar18 = *(long *)((_Var27.unknown & 0xffffffffffffff8U) + 0x10);
        }
        else {
          _Var2.unknown = _Var27.unknown;
          if (-1 < (long)_Var27.unknown) {
            _Var2.unknown = _Var27.unknown & 0xffffffffffffff8U;
          }
          lVar18 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (lVar18 == 0) goto LAB_100194710;
        if (((ulong)_Var27.unknown & 0xc000000000000001) == 0) {
          pNVar19 = *(NSObject **)(_Var27.unknown + 0x20);
          _swift_bridgeObjectRetain_n(_Var27.unknown,2);
        }
        else {
          _swift_bridgeObjectRetain_n(_Var27.unknown,2);
          pNVar19 = (NSObject *)0x0;
          Swift::_ArrayBuffer::__getElementSlowPath(0,_Var27);
        }
        FUN_10000f128(0,&DAT_10076b390,&PTR__OBJC_CLASS___NSObject_100746b60);
        bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar19,pNVar20);
        if (!bVar6) {
          if (lVar18 == 1) {
            _swift_bridgeObjectRelease(local_e0.unknown);
            puVar17 = (ulong *)0x2;
            _swift_bridgeObjectRelease_n(_Var27.unknown);
            goto LAB_100194718;
          }
          lVar21 = 5;
          while( true ) {
            pNVar19 = (NSObject *)(lVar21 + -4);
            if (((ulong)_Var27.unknown & 0xc000000000000001) == 0) {
              pNVar14 = *(NSObject **)(_Var27.unknown + lVar21 * 8);
            }
            else {
              pNVar14 = pNVar19;
              Swift::_ArrayBuffer::__getElementSlowPath((__int64)pNVar19,_Var27);
            }
            lVar1 = lVar21 + -3;
            if (SCARRY8((long)pNVar19,1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x1001947ac);
              (*pcVar5)();
            }
            bVar6 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar14,pNVar20);
            if (bVar6) break;
            lVar21 = lVar21 + 1;
            if (lVar1 == lVar18) {
              _swift_bridgeObjectRelease(local_e0.unknown);
              puVar17 = (ulong *)0x2;
              _swift_bridgeObjectRelease_n(_Var27.unknown);
              goto LAB_100194718;
            }
          }
        }
        _swift_bridgeObjectRelease_n(_Var27.unknown,2);
        pNVar19 = local_c8;
        _Var27.unknown = local_e0.unknown;
      } while (local_c8 != local_f0);
    }
    _swift_bridgeObjectRelease(_Var27.unknown);
  }
  return;
}

