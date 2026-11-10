// rea decompile_all
// name: FUN_10048c948
// address: 0x10048c948
// body: available
// range: 0x10048c948-0x10048d2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048c948(Continuation *param_1,long param_2,ulong param_3,ulong param_4,ulong param_5,
                  ulong param_6)

{
  _CocoaArrayWrapper _Var1;
  byte bVar2;
  byte bVar3;
  YieldResult YVar4;
  long lVar5;
  undefined7 extraout_var;
  Continuation_conflict CVar6;
  undefined8 uVar7;
  class_t *pcVar8;
  class_t *pcVar9;
  ID IVar10;
  ID self;
  NSString *pNVar11;
  undefined *puVar12;
  undefined *puVar13;
  long extraout_x8;
  undefined8 *puVar14;
  long extraout_x8_00;
  long *plVar15;
  int *piVar16;
  long extraout_x8_01;
  undefined1 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long *plVar20;
  int iVar21;
  undefined8 *extraout_x12;
  ulong uVar22;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x13;
  undefined1 *puVar23;
  code *pcVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  long lVar30;
  ulong uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  long alStack_150 [3];
  undefined1 *local_138;
  long local_130;
  code *local_128;
  long local_120;
  undefined8 local_118;
  ulong local_110;
  long local_108;
  long local_100;
  long local_f8;
  ulong local_f0;
  Continuation *local_e8;
  long *local_e0;
  class_t *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  ulong local_b0;
  undefined *local_a8;
  long local_a0;
  undefined1 *local_98;
  long *local_90;
  long local_88;
  objc_super local_80;
  undefined1 auStack_70 [16];
  
  lVar28 = param_4 * 8;
  local_100 = param_4 - 1;
  local_e8 = param_1;
  local_88 = lVar28;
  if (local_100 == 0) {
    local_130 = *(long *)(param_5 & 0xfffffffffffffffe);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_130 + -8) + 0x40));
    puVar23 = (undefined1 *)((long)alStack_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
    lVar5 = 0;
    FUN_10048ea30(0,*extraout_x12,*(undefined8 *)(param_6 & 0xfffffffffffffffe));
    puVar17 = puVar23;
    goto LAB_10048cb58;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar26 = lVar28 + 0xfU & 0xfffffffffffffff0;
  lVar28 = -uVar26;
  lVar5 = (long)alStack_150 + lVar28;
  if (param_4 != 0) {
    uVar18 = 0;
    uVar31 = param_5 & 0xfffffffffffffffe;
    if ((3 < param_4) && (0x1f < lVar5 - uVar31)) {
      uVar18 = param_4 & 0xfffffffffffffffc;
      puVar14 = (undefined8 *)(uVar31 + 0x10);
      puVar19 = (undefined8 *)((long)alStack_150 + lVar28 + 0x10);
      uVar22 = uVar18;
      do {
        uVar7 = puVar14[-2];
        uVar33 = puVar14[1];
        uVar32 = *puVar14;
        puVar19[-1] = puVar14[-1];
        puVar19[-2] = uVar7;
        puVar19[1] = uVar33;
        *puVar19 = uVar32;
        puVar14 = puVar14 + 4;
        puVar19 = puVar19 + 4;
        uVar22 = uVar22 - 4;
      } while (uVar22 != 0);
      if (uVar18 == param_4) goto LAB_10048ca84;
    }
    lVar28 = param_4 - uVar18;
    puVar14 = (undefined8 *)(uVar31 + uVar18 * 8);
    puVar19 = (undefined8 *)(lVar5 + uVar18 * 8);
    do {
      *puVar19 = *puVar14;
      lVar28 = lVar28 + -1;
      puVar14 = puVar14 + 1;
      puVar19 = puVar19 + 1;
    } while (lVar28 != 0);
  }
LAB_10048ca84:
  local_90 = (long *)CONCAT44(local_90._4_4_,(int)param_3);
  lVar28 = 0;
  _swift_getTupleTypeMetadata(0,param_4,lVar5,0,0);
  local_130 = lVar28;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar28 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar23 = (undefined1 *)((long)alStack_150 - extraout_x8_00);
  local_98 = puVar23;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_4 != 0) {
    uVar31 = param_4;
    puVar14 = (undefined8 *)(param_5 & 0xfffffffffffffffe);
    puVar19 = (undefined8 *)(param_6 & 0xfffffffffffffffe);
    puVar29 = (undefined8 *)(puVar23 + -uVar26);
    do {
      uVar7 = 0xff;
      FUN_10048ea30(0xff,*puVar14,*puVar19);
      *puVar29 = uVar7;
      uVar31 = uVar31 - 1;
      puVar14 = puVar14 + 1;
      puVar19 = puVar19 + 1;
      puVar29 = puVar29 + 1;
    } while (uVar31 != 0);
  }
  lVar5 = 0;
  _swift_getTupleTypeMetadata(0,param_4,puVar23 + -uVar26,0,0);
  param_3 = (ulong)local_90 & 0xffffffff;
  puVar17 = local_98;
  lVar28 = local_88;
LAB_10048cb58:
  local_f8 = *(long *)(lVar5 + -8);
  local_138 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar27 = (long)puVar17 - (extraout_x13 + 0xfU & 0xfffffffffffffff0);
  alStack_150[2] = lVar27;
  local_108 = extraout_x13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar25 = lVar27 - extraout_x12_00;
  alStack_150[1] = lVar25;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar15 = (long *)(lVar25 - (lVar28 + 0xfU & 0xfffffffffffffff0));
  if (param_4 != 0) {
    piVar16 = (int *)(lVar5 + 0x20);
    plVar20 = plVar15;
    uVar26 = param_4;
    do {
      if (param_4 == 1) {
        iVar21 = 0;
      }
      else {
        iVar21 = *piVar16;
      }
      *plVar20 = param_2 + iVar21;
      piVar16 = piVar16 + 4;
      uVar26 = uVar26 - 1;
      plVar20 = plVar20 + 1;
    } while (uVar26 != 0);
  }
  local_f0 = param_5;
  local_e0 = plVar15;
  if ((param_3 & 1) != 0) {
    YVar4 = Swift::AsyncStream::Continuation::YieldResult::typeMetadataAccessor();
    local_98 = (undefined1 *)CONCAT71(extraout_var,YVar4.value);
    lVar30 = *(long *)(local_98 + -8);
    local_90 = plVar15;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar30 + 0x40) + 0xfU & 0xfffffffffffffff0);
    lVar28 = (long)plVar15 - extraout_x8_01;
    if (param_4 == 0) {
      puVar17 = auStack_70;
    }
    else {
      uVar26 = 0;
      piVar16 = (int *)(lVar5 + 0x20);
      do {
        if (param_4 == 1) {
          iVar21 = 0;
        }
        else {
          iVar21 = *piVar16;
        }
        *(undefined8 *)(lVar25 + iVar21) = *(undefined8 *)local_e0[uVar26];
        uVar26 = uVar26 + 1;
        _swift_retain();
        piVar16 = piVar16 + 4;
      } while (param_4 != uVar26);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      puVar17 = (undefined1 *)(lVar28 - (extraout_x12_01 + 0xfU & 0xfffffffffffffff0));
      uVar26 = 0;
      piVar16 = (int *)(local_130 + 0x20);
      do {
        if (param_4 == 1) {
          iVar21 = 0;
        }
        else {
          iVar21 = *piVar16;
        }
        *(undefined1 **)(puVar17 + uVar26 * 8) = puVar23 + iVar21;
        uVar26 = uVar26 + 1;
        piVar16 = piVar16 + 4;
      } while (param_4 != uVar26);
    }
    param_5 = local_f0;
    FUN_10048d2b8(puVar17,lVar25,param_4,local_f0,param_6);
    CVar6 = Swift::AsyncStream::Continuation::typeMetadataAccessor();
    Swift::AsyncStream::Continuation::_yield(lVar28,puVar23,CVar6.unknown);
    (**(code **)(lVar30 + 8))(lVar28,local_98);
    (**(code **)(local_f8 + 8))(lVar25,lVar5);
    plVar15 = local_90;
  }
  puVar12 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (param_4 != 0) {
    uVar7 = 0;
    local_88 = lVar5;
    FUN_1004a0b4c();
    local_118 = uVar7;
    local_98 = (undefined1 *)Swift::AsyncStream::Continuation::typeMetadataAccessor();
    uVar26 = 0;
    local_120 = *(long *)(local_98 + -8);
    local_a0 = *(long *)(local_120 + 0x40);
    local_128 = *(code **)(local_120 + 0x10);
    puVar12 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_110 = param_6;
    do {
      plVar20 = local_e0;
      local_90 = *(long **)local_e0[uVar26];
      local_d0 = local_90[4];
      local_c0 = local_90[2];
      local_c8 = local_90[3];
      local_b8 = (undefined1 *)plVar15;
      local_b0 = uVar26;
      local_a8 = puVar12;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      local_d8 = (class_t *)((long)plVar15 - (extraout_x12_02 + 0xfU & 0xfffffffffffffff0));
      (*local_128)(local_d8,local_e8,local_98);
      lVar28 = 0x20;
      lVar5 = local_100;
      while( true ) {
        if (param_4 == 1) {
          iVar21 = 0;
        }
        else {
          iVar21 = *(int *)(local_88 + lVar28);
        }
        uVar7 = *(undefined8 *)*plVar20;
        *(undefined8 *)(lVar27 + iVar21) = uVar7;
        lVar30 = local_f8;
        lVar25 = local_120;
        if (lVar5 == 0) break;
        _swift_retain(uVar7);
        lVar5 = lVar5 + -1;
        lVar28 = lVar28 + 0x10;
        plVar20 = plVar20 + 1;
      }
      bVar2 = *(byte *)(local_120 + 0x50);
      uVar26 = (ulong)bVar2 + 0x28 & ((ulong)bVar2 ^ 0xffffffffffffffff);
      bVar3 = *(byte *)(local_f8 + 0x50);
      uVar31 = local_a0 + (ulong)bVar3 + uVar26 & ((ulong)bVar3 ^ 0xffffffffffffffff);
      puVar12 = &DAT_10073ca20;
      _swift_allocObject(&DAT_10073ca20,uVar31 + local_108,bVar2 | bVar3 | 7);
      *(ulong *)(puVar12 + 0x10) = param_4;
      _swift_retain(uVar7);
      FUN_100597030(param_5,param_4);
      *(ulong *)(puVar12 + 0x18) = param_5;
      FUN_10059766c(param_6,param_4);
      *(ulong *)(puVar12 + 0x20) = param_6;
      (**(code **)(lVar25 + 0x20))(puVar12 + uVar26,local_d8,local_98);
      (**(code **)(lVar30 + 0x20))(puVar12 + uVar31,lVar27,local_88);
      pcVar8 = (class_t *)0x0;
      FUN_1004972b8();
      local_d8 = pcVar8;
      _objc_allocWithZone();
      lVar5 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      _swift_unknownObjectWeakInit
                ((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
      *(undefined1 *)
       ((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) = 0;
      lVar28 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
      _swift_retain(local_90);
      lVar30 = local_c8;
      lVar25 = local_d0;
      _swift_bridgeObjectRetain(local_c8);
      pcVar9 = pcVar8;
      FUN_10049f0b0();
      *(class_t **)((long)&pcVar8->isa + lVar28) = pcVar9;
      _swift_unknownObjectWeakAssign((long)&pcVar8->isa + lVar5,lVar25);
      plVar15 = (long *)((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
      *plVar15 = local_c0;
      plVar15[1] = lVar30;
      puVar14 = (undefined8 *)
                ((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
      *puVar14 = FUN_10048ee9c;
      puVar14[1] = puVar12;
      _swift_retain(puVar12);
      local_80.super_class = local_d8;
      local_80.receiver = (ID)pcVar8;
      IVar10 = _objc_msgSendSuper2(&local_80,"init");
      _swift_release(puVar12);
      plVar15 = *(long **)(IVar10 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
      pcVar24 = *(code **)(*plVar15 + 0x58);
      _swift_retain(plVar15);
      (*pcVar24)();
      puVar13 = local_a8;
      lVar28 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
      if ((*(byte *)(IVar10 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0)
      {
        self = IVar10 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
        _swift_unknownObjectWeakLoadStrong();
        puVar12 = PTR___swiftEmptySetSingleton_1007028f8;
        if (self != 0) {
          pNVar11 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          uVar26 = 0;
          FUN_100490a24(0,puVar12);
          if ((uVar26 & 1) == 0) {
            uVar26 = 1;
            FUN_100490a24(1,puVar12);
            uVar7 = 0xb;
            if ((uVar26 & 1) == 0) {
              uVar7 = 3;
            }
          }
          else {
            uVar7 = 7;
          }
          _objc_msgSend(self,"addObserver:forKeyPath:options:context:",IVar10,pNVar11,uVar7,
                        &DAT_100784448);
        }
        *(undefined1 *)(IVar10 + lVar28) = 1;
      }
      (**(code **)(*plVar15 + 0x60))();
      _swift_release(plVar15);
      puVar12 = puVar13;
      _swift_isUniquelyReferencedNonObjC_nonNull_bridgeObject();
      param_5 = local_f0;
      param_6 = local_110;
      if (((((ulong)puVar12 & 1) == 0) || ((long)puVar13 < 0)) ||
         (((ulong)puVar13 >> 0x3e & 1) != 0)) {
        if ((ulong)puVar13 >> 0x3e == 0) {
          lVar28 = *(long *)(((ulong)puVar13 & 0xffffffffffffff8) + 0x10);
        }
        else {
          _Var1.unknown = (undefined *)((ulong)puVar13 & 0xffffffffffffff8);
          if ((long)puVar13 < 0) {
            _Var1.unknown = puVar13;
          }
          lVar28 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
        }
        puVar12 = (undefined *)0x0;
        FUN_1004a04f0(0,lVar28 + 1,1,puVar13);
        puVar13 = puVar12;
      }
      uVar31 = (ulong)puVar13 & 0xffffffffffffff8;
      uVar26 = *(ulong *)(uVar31 + 0x10);
      puVar12 = puVar13;
      if (*(ulong *)(uVar31 + 0x18) >> 1 <= uVar26) {
        puVar12 = (undefined *)(ulong)(1 < *(ulong *)(uVar31 + 0x18));
        FUN_1004a04f0(puVar12,uVar26 + 1,1,puVar13);
        uVar31 = (ulong)puVar12 & 0xffffffffffffff8;
      }
      *(ulong *)(uVar31 + 0x10) = uVar26 + 1;
      *(ID *)(uVar31 + uVar26 * 8 + 0x20) = IVar10;
      _swift_release(local_90);
      uVar26 = local_b0 + 1;
      plVar15 = (long *)local_b8;
    } while (uVar26 != param_4);
  }
  puVar13 = &DAT_10073ca48;
  _swift_allocObject(&DAT_10073ca48,0x30,7);
  *(ulong *)(puVar13 + 0x10) = param_4;
  FUN_100597030(param_5,param_4);
  *(ulong *)(puVar13 + 0x18) = param_5;
  FUN_10059766c(param_6,param_4);
  *(ulong *)(puVar13 + 0x20) = param_6;
  *(undefined **)(puVar13 + 0x28) = puVar12;
  Swift::AsyncStream::Continuation::typeMetadataAccessor();
  Swift::AsyncStream::Continuation::_set_onTermination(local_e8);
  return;
}

