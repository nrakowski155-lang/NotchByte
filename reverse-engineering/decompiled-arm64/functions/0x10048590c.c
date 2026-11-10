// rea decompile_all
// name: FUN_10048590c
// address: 0x10048590c
// body: available
// range: 0x10048590c-0x100486147 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048590c(undefined **param_1,byte param_2)

{
  __CocoaSet _Var1;
  _CocoaArrayWrapper _Var2;
  undefined8 uVar3;
  String SVar4;
  Date DVar5;
  bool bVar6;
  Date DVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  NSString *pNVar15;
  ID IVar16;
  undefined *puVar17;
  Date DVar18;
  Date DVar19;
  void *pvVar20;
  undefined8 uVar21;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar22;
  undefined *puVar23;
  long lVar24;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  byte bVar25;
  code *pcVar26;
  undefined8 *unaff_x20;
  long lVar27;
  long *plVar28;
  long lVar29;
  code *pcVar30;
  long lVar31;
  undefined *puVar32;
  undefined *puVar33;
  String SVar34;
  Date local_170;
  long local_168;
  long local_160;
  long local_158;
  Date local_150;
  long local_148;
  ulong local_140;
  long local_138;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [24];
  undefined *local_a0;
  undefined *puStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined1 auStack_80 [32];
  
  uVar21 = *unaff_x20;
  puVar23 = &DAT_100778d78;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar23 + -8) + 0x40));
  lVar24 = (long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_148 = lVar24 - extraout_x12;
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar27 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar27 + 0x40));
  lVar22 = (lVar24 - extraout_x12) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_160 = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = lVar22 - extraout_x12_00;
  local_168 = lVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar23 = (undefined *)(lVar22 - extraout_x12_01);
  local_170.unknown = puVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar23 = puVar23 + -extraout_x12_02;
  local_150.unknown = puVar23;
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar22 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var2.unknown = (undefined *)param_1;
    }
    lVar22 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  local_158 = lVar24;
  if (lVar22 == 0) {
    lVar22 = unaff_x20[0xb];
    plVar28 = *(long **)(lVar22 + 0x10);
    pcVar30 = *(code **)(*plVar28 + 0x58);
    _swift_retain(lVar22);
    (*pcVar30)();
    _swift_beginAccess(lVar22 + 0x18,auStack_b8,0,0);
    puVar17 = *(undefined **)(lVar22 + 0x18);
    pcVar30 = *(code **)(*plVar28 + 0x60);
    _swift_bridgeObjectRetain(puVar17);
    (*pcVar30)();
    _swift_release(lVar22);
    if (((ulong)puVar17 & 0xc000000000000001) == 0) {
      ppuVar8 = *(undefined ***)(puVar17 + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)puVar17 & 0xffffffffffffff8);
      if ((long)puVar17 < 0) {
        _Var1.unknown = puVar17;
      }
      _swift_bridgeObjectRetain(puVar17);
      ppuVar8 = (undefined **)Swift::__CocoaSet::get_count(_Var1);
      _swift_bridgeObjectRelease(puVar17);
    }
    if (ppuVar8 == (undefined **)0x0) {
      _swift_bridgeObjectRelease(puVar17);
      param_1 = (undefined **)PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      param_1 = ppuVar8;
      FUN_1004a0640(ppuVar8,0);
      _swift_bridgeObjectRetain(puVar17);
      ppuVar9 = &local_e0;
      FUN_100489f28(ppuVar9,param_1 + 4,ppuVar8,puVar17);
      FUN_10005d544(local_e0,puStack_d8,local_d0,local_c8,local_c0);
      if (ppuVar9 != ppuVar8) {
                    /* WARNING: Does not return */
        pcVar30 = (code *)SoftwareBreakpoint(1,0x100486148);
        (*pcVar30)();
      }
      _swift_bridgeObjectRelease(puVar17);
    }
  }
  else {
    _swift_bridgeObjectRetain(param_1);
  }
  if ((ulong)param_1 >> 0x3e == 0) {
    puVar17 = *(undefined **)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
    lVar22 = _TtC8Defaults9TaskQueue::queueContinuation;
  }
  else {
    _Var2.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var2.unknown = (undefined *)param_1;
    }
    puVar17 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    lVar22 = _TtC8Defaults9TaskQueue::queueContinuation;
  }
  _TtC8Defaults9TaskQueue::queueContinuation = lVar22;
  if (puVar17 != (undefined *)0x0) {
    if ((long)puVar17 < 1) {
                    /* WARNING: Does not return */
      pcVar30 = (code *)SoftwareBreakpoint(1,0x100486144);
      (*pcVar30)();
    }
    lVar24 = unaff_x20[10];
    local_140 = (ulong)param_1 & 0xc000000000000001;
    pvVar20 = (void *)0x0;
    local_138 = _TtC8Defaults9TaskQueue::lock;
    _swift_beginAccess(lVar24 + lVar22,auStack_80,0);
    puVar32 = (undefined *)0x0;
    do {
      if (local_140 == 0) {
        puVar33 = param_1[(long)(puVar32 + 4)];
        _swift_retain(puVar33);
      }
      else {
        puVar33 = puVar32;
        FUN_100493abc();
      }
      lVar12 = local_148;
      bVar25 = param_2;
      if (param_2 == 2) {
        FUN_1004884b4(local_148,puVar33,1);
        pcVar30 = *(code **)(lVar27 + 0x30);
        lVar13 = lVar12;
        (*pcVar30)(lVar12,1,DVar7.unknown);
        if ((int)lVar13 == 1) {
          FUN_10024dacc(lVar12,&DAT_100778d78);
          bVar25 = 0;
        }
        else {
          pcVar26 = *(code **)(lVar27 + 0x20);
          DVar18 = DVar7;
          (*pcVar26)(local_150.unknown,lVar12);
          puStack_98 = *(undefined **)(puVar33 + 0x18);
          IVar16 = *(ID *)(puVar33 + 0x20);
          local_a0 = *(undefined **)(puVar33 + 0x10);
          uVar3 = unaff_x20[4];
          SVar4 = *(String *)(unaff_x20 + 3);
          _swift_bridgeObjectRetain();
          _swift_bridgeObjectRetain(uVar3);
          SVar34.bridgeObject = pvVar20;
          SVar34.str = DVar18.unknown;
          Swift::String::append(SVar4,SVar34);
          _swift_bridgeObjectRelease(uVar3);
          puVar10 = puStack_98;
          pNVar15 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _swift_bridgeObjectRelease(puVar10);
          IVar16 = _objc_msgSend(IVar16,"objectForKey:",pNVar15);
          if (IVar16 == 0) {
            puStack_98 = (undefined *)0x0;
            local_a0 = (undefined *)0x0;
            lStack_88 = 0;
            uStack_90 = 0;
          }
          else {
            Swift::__bridgeAnyObjectToAny();
            _swift_unknownObjectRelease(IVar16);
          }
          lVar12 = local_158;
          puStack_d8 = puStack_98;
          local_e0 = local_a0;
          local_c8 = lStack_88;
          local_d0 = uStack_90;
          if (lStack_88 == 0) {
            FUN_10024dacc(&local_e0,&DAT_100777c00);
            (**(code **)(lVar27 + 0x38))(lVar12,1,1,DVar7.unknown);
          }
          else {
            lVar13 = local_158;
            _swift_dynamicCast(local_158,&local_e0,PTR___type_metadata_for_Any_1007028c8 + 8,
                               DVar7.unknown,6);
            (**(code **)(lVar27 + 0x38))(lVar12,(uint)lVar13 ^ 1,1,DVar7.unknown);
            lVar29 = lVar12;
            (*pcVar30)(lVar12,1,DVar7.unknown);
            lVar13 = local_160;
            if ((int)lVar29 != 1) {
              (*pcVar26)(local_160,lVar12,DVar7.unknown);
              lVar12 = local_168;
              (*pcVar26)(local_168,lVar13,DVar7.unknown);
              DVar18.unknown = local_170.unknown;
              DVar19 = DVar7;
              (*pcVar26)(local_170.unknown,lVar12);
              DVar5.unknown = local_150.unknown;
              bVar6 = Foundation::Date::>_infix(DVar18,local_150,DVar19);
              pcVar30 = *(code **)(lVar27 + 8);
              (*pcVar30)(DVar18.unknown,DVar7.unknown);
              (*pcVar30)(DVar5.unknown,DVar7.unknown);
              bVar25 = !bVar6;
              goto LAB_100485bfc;
            }
          }
          FUN_10024dacc(lVar12,&DAT_100778d78);
          (**(code **)(lVar27 + 8))(local_150.unknown,DVar7.unknown);
          bVar25 = 1;
        }
      }
LAB_100485bfc:
      puVar10 = &DAT_10073c788;
      _swift_allocObject(&DAT_10073c788,0x21,7);
      *(undefined8 **)(puVar10 + 0x10) = unaff_x20;
      *(undefined **)(puVar10 + 0x18) = puVar33;
      puVar10[0x20] = bVar25 & 1;
      puVar11 = &DAT_10073c7b0;
      _swift_allocObject(&DAT_10073c7b0,0x28,7);
      *(undefined **)(puVar11 + 0x10) = &DAT_100778dc0;
      *(undefined **)(puVar11 + 0x18) = puVar10;
      *(undefined8 *)(puVar11 + 0x20) = uVar21;
      lVar12 = 0;
      FUN_100157060(0,&DAT_100778d48,FUN_10048a8fc,PTR_typeMetadataAccessor_100701b00);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)
                (*(long *)(*(long *)(lVar12 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
      lVar31 = (long)puVar23 - extraout_x8_01;
      plVar28 = *(long **)(lVar24 + local_138);
      pcVar30 = *(code **)(*plVar28 + 0x58);
      _swift_retain(unaff_x20);
      _swift_retain(puVar33);
      _swift_retain(puVar10);
      _swift_retain(plVar28);
      (*pcVar30)();
      lVar13 = 0;
      FUN_100157060(0,&DAT_100778d60,FUN_10048a918,PTR_typeMetadataAccessor_100702fa0);
      lVar29 = *(long *)(lVar13 + -8);
      lVar12 = lVar24 + lVar22;
      (**(code **)(lVar29 + 0x30))(lVar12,1,lVar13);
      bVar6 = (int)lVar12 == 0;
      if (bVar6) {
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar29 + 0x40));
        lVar12 = lVar31 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
        (**(code **)(lVar29 + 0x10))(lVar12,lVar24 + lVar22,lVar13);
        puVar14 = &DAT_10073c7d8;
        _swift_allocObject(&DAT_10073c7d8,0x20,7);
        *(undefined **)(puVar14 + 0x10) = &DAT_100778dc8;
        *(undefined **)(puVar14 + 0x18) = puVar11;
        local_e0 = &DAT_100778dd0;
        puStack_d8 = puVar14;
        _swift_retain(puVar11);
        Swift::AsyncStream::Continuation::_yield(lVar31,&local_e0,lVar13);
        (**(code **)(lVar29 + 8))(lVar12,lVar13);
      }
      puVar32 = puVar32 + 1;
      pvVar20 = (void *)0x0;
      FUN_10048a8fc();
      (**(code **)(*(long *)((long)pvVar20 + -8) + 0x38))(lVar31,!bVar6,1);
      (**(code **)(*plVar28 + 0x60))();
      _swift_release(plVar28);
      FUN_10048a960(lVar31);
      _swift_release(puVar33);
      _swift_release(puVar10);
      _swift_release(puVar11);
    } while (puVar17 != puVar32);
  }
  _swift_bridgeObjectRelease(param_1);
  return;
}

