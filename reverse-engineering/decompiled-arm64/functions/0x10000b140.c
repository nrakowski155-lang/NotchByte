// rea decompile_all
// name: FUN_10000b140
// address: 0x10000b140
// body: available
// range: 0x10000b140-0x10000c4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10000b140(double param_1,double param_2,double param_3,double param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  long lVar6;
  bool bVar7;
  UnitCurve UVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  UnitCurve UVar11;
  Animation AVar12;
  _StringGuts _Var13;
  ID IVar14;
  code *pcVar15;
  undefined8 uVar16;
  long extraout_x8;
  undefined8 uVar17;
  undefined8 *unaff_x20;
  undefined *puVar18;
  undefined *puVar19;
  _StringGuts _Var20;
  undefined *puVar21;
  long lVar22;
  undefined *puVar23;
  Animation AVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auStack_1b0 [16];
  double adStack_1a0 [5];
  undefined1 auStack_178 [8];
  undefined1 auStack_170 [4];
  uint local_16c;
  undefined *local_168;
  undefined8 *local_160;
  undefined8 uStack_158;
  undefined *local_148;
  undefined1 local_119;
  undefined1 auStack_118 [104];
  undefined *local_b0 [2];
  
  dVar26 = param_2;
  dVar25 = param_4;
  UVar8 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar22 = *(long *)(UVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar22 + 0x40));
  lVar6 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar23 = (undefined *)*unaff_x20;
  puVar21 = &DAT_1006114c8;
  _swift_getKeyPath(&DAT_1006114c8);
  puVar9 = &DAT_10075e688;
  local_b0[0] = puVar23;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar9);
  _swift_release(puVar21);
  if ((puVar23[0x3a] & 1) != 0) {
    return;
  }
  AVar24.unknown = (undefined *)unaff_x20[0xc];
  uVar2 = *(undefined1 *)(unaff_x20 + 0xd);
  FUN_10000a1a8(AVar24.unknown,uVar2);
  puVar21 = AVar24.unknown;
  FUN_100186814(AVar24.unknown,uVar2);
  FUN_10000a20c(AVar24.unknown,uVar2);
  if (((ulong)puVar21 & 1) == 0) {
    return;
  }
  if (0.0 <= param_2) {
LAB_10000b41c:
    AVar12.unknown = &DAT_1006114f0;
    _swift_getKeyPath();
    local_b0[0] = puVar23;
    Observation::ObservationRegistrar::_access(local_b0,AVar12.unknown,puVar9);
    _swift_release();
    if (*(double *)(puVar23 + 0x70) != 0.0) {
      dVar26 = 1.0;
      param_3 = 0.0;
      AVar12 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar12);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined8 **)((long)adStack_1a0 + lVar6 + 0x20) = unaff_x20;
      SwiftUI::_withAnimation();
      _swift_release(AVar12.unknown);
    }
  }
  else {
    puVar21 = &DAT_100611540;
    puVar18 = puVar21;
    _swift_getKeyPath(&DAT_100611540);
    local_b0[0] = puVar23;
    Observation::ObservationRegistrar::_access(local_b0,puVar18,puVar9);
    _swift_release(puVar18);
    dVar26 = *(double *)(puVar23 + 0x48);
    _swift_getKeyPath(&DAT_100611540);
    local_b0[0] = puVar23;
    Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar9);
    _swift_release(puVar21);
    dVar28 = *(double *)(puVar23 + 0x58);
    if (*(double *)(puVar23 + 0x58) < dVar26) {
      dVar28 = dVar26;
    }
    dVar26 = 32.0;
    if (32.0 <= dVar28) goto LAB_10000b41c;
    puVar21 = &DAT_10075e698;
    FUN_1000025c4();
    puVar18 = puVar21;
    _swift_initStackObject();
    dVar26 = 9.88131291682493e-324;
    uStack_158 = 4;
    local_160 = (undefined8 *)0x2;
    *(undefined8 *)(puVar18 + 0x18) = 4;
    *(undefined8 *)(puVar18 + 0x10) = 2;
    *(undefined8 *)(puVar18 + 0x28) = 0xc062c00000000000;
    *(undefined8 *)(puVar18 + 0x20) = 0;
    local_148 = puVar18;
    _swift_initStackObject(puVar21,auStack_118);
    *(undefined8 *)(puVar21 + 0x18) = uStack_158;
    *(undefined8 **)(puVar21 + 0x10) = local_160;
    *(undefined8 *)(puVar21 + 0x20) = 0;
    puVar18 = (undefined *)unaff_x20[1];
    bVar3 = *(byte *)(unaff_x20 + 2);
    puVar19 = puVar18;
    _swift_retain();
    local_16c = (uint)bVar3;
    FUN_100186a0c();
    local_168 = puVar18;
    _swift_release(puVar18);
    puVar18 = &DAT_100611518;
    _swift_getKeyPath(&DAT_100611518);
    puVar10 = &DAT_10075e690;
    local_b0[0] = puVar19;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    local_160 = puVar10;
    Observation::ObservationRegistrar::_access(local_b0,puVar18);
    _swift_release(puVar18);
    bVar3 = puVar19[_TtC9NotchNook14NotchNookState::_mode];
    _swift_release(puVar19);
    if (bVar3 < 2) {
      if (bVar3 != 0) {
        UVar11.unknown = (undefined *)0xe400000000000000;
        _Var20.unknown = (undefined *)0x6b6f6f6e;
        goto LAB_10000bac0;
      }
      UVar11.unknown = (undefined *)0xe600000000000000;
      _swift_bridgeObjectRelease();
LAB_10000baec:
      uVar17 = 0x3fd3333333333333;
    }
    else {
      _Var20.unknown = (undefined *)0x79617274;
      if (bVar3 != 2) {
        _Var20.unknown = (undefined *)0x676e696767617264;
      }
      UVar11.unknown = (undefined *)0xe400000000000000;
      if (bVar3 != 2) {
        UVar11.unknown = (undefined *)0xe800000000000000;
      }
LAB_10000bac0:
      bVar7 = Swift::_stringCompareWithSmolCheck
                        (_Var20,(_StringGuts)UVar11.unknown,(_StringComparisonResult)0x63);
      _swift_bridgeObjectRelease();
      if (bVar7) goto LAB_10000baec;
      uVar17 = 0x3fb999999999999a;
    }
    *(undefined8 *)(puVar21 + 0x28) = uVar17;
    SwiftUI::UnitCurve::get_linear(UVar11);
    dVar28 = param_2;
    FUN_10009680c(puVar21,1,auStack_170 + lVar6,local_148);
    _swift_bridgeObjectRelease(puVar21);
    (**(code **)(lVar22 + 8))(auStack_170 + lVar6,UVar8.unknown);
    puVar21 = &DAT_1006114f0;
    puVar18 = puVar21;
    _swift_getKeyPath(&DAT_1006114f0);
    local_b0[0] = puVar23;
    Observation::ObservationRegistrar::_access(local_b0,puVar18,puVar9);
    _swift_release(puVar18);
    puVar18 = puVar21;
    local_b0[0] = puVar23;
    _swift_getKeyPath(&DAT_1006114f0);
    Observation::ObservationRegistrar::_willSet(local_b0,puVar18,puVar9);
    _swift_release(puVar18);
    *(double *)(puVar23 + 0x70) = dVar28 + *(double *)(puVar23 + 0x70);
    puVar18 = puVar21;
    local_b0[0] = puVar23;
    _swift_getKeyPath(&DAT_1006114f0);
    Observation::ObservationRegistrar::_didSet(local_b0,puVar18,puVar9);
    _swift_release(puVar18);
    _swift_getKeyPath(&DAT_1006114f0);
    local_b0[0] = puVar23;
    Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar9);
    _swift_release(puVar21);
    puVar18 = local_168;
    dVar28 = *(double *)(puVar23 + 0x70);
    puVar19 = local_168;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(puVar18);
    puVar21 = &DAT_100611518;
    _swift_getKeyPath(&DAT_100611518);
    local_b0[0] = puVar19;
    Observation::ObservationRegistrar::_access(local_b0,puVar21,local_160);
    _swift_release(puVar21);
    bVar3 = puVar19[_TtC9NotchNook14NotchNookState::_mode];
    _swift_release(puVar19);
    if (bVar3 < 2) {
      if (bVar3 != 0) {
        _Var13.unknown = (undefined *)0xe400000000000000;
        _Var20.unknown = (undefined *)0x6b6f6f6e;
        goto LAB_10000bcf0;
      }
      _swift_bridgeObjectRelease(0xe600000000000000);
LAB_10000bd1c:
      if (0.1 < dVar28) goto LAB_10000bd54;
LAB_10000bd40:
      if (param_4 < -500.0) goto LAB_10000bd54;
LAB_10000c38c:
      _swift_setDeallocating(local_148);
    }
    else {
      if (bVar3 == 2) {
        _Var13.unknown = (undefined *)0xe400000000000000;
        _Var20.unknown = (undefined *)0x79617274;
      }
      else {
        _Var13.unknown = (undefined *)0xe800000000000000;
        _Var20.unknown = (undefined *)0x676e696767617264;
      }
LAB_10000bcf0:
      bVar7 = Swift::_stringCompareWithSmolCheck(_Var20,_Var13,(_StringComparisonResult)0x63);
      _swift_bridgeObjectRelease(_Var13.unknown);
      if (bVar7) goto LAB_10000bd1c;
      if (dVar28 <= 0.03) goto LAB_10000bd40;
LAB_10000bd54:
      puVar19 = puVar18;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(puVar18);
      puVar21 = &DAT_100611518;
      _swift_getKeyPath(&DAT_100611518);
      local_b0[0] = puVar19;
      Observation::ObservationRegistrar::_access(local_b0,puVar21,local_160);
      _swift_release(puVar21);
      bVar3 = puVar19[_TtC9NotchNook14NotchNookState::_mode];
      _swift_release(puVar19);
      if (bVar3 < 2) {
        if (bVar3 != 0) {
          _Var13.unknown = (undefined *)0xe400000000000000;
          _Var20.unknown = (undefined *)0x6b6f6f6e;
          goto LAB_10000c13c;
        }
        _swift_bridgeObjectRelease(0xe600000000000000);
LAB_10000c168:
        puVar19 = puVar18;
        _swift_retain();
        FUN_100186a0c();
        _swift_release(puVar18);
        puVar21 = &DAT_100611568;
        _swift_getKeyPath(&DAT_100611568);
        local_b0[0] = puVar19;
        Observation::ObservationRegistrar::_access(local_b0,puVar21,local_160);
        _swift_release(puVar21);
        bVar3 = puVar19[0x10];
        _swift_release(puVar19);
        if ((bVar3 & 1) == 0) {
          if (DAT_100759ae8 != -1) {
            _swift_once(&DAT_100759ae8,FUN_100020394);
          }
          puVar18 = DAT_100782a78;
          puVar21 = &DAT_100611590;
          _swift_getKeyPath(&DAT_100611590);
          local_b0[0] = puVar18;
          puVar10 = &DAT_100766250;
          FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0)
          ;
          _swift_retain(puVar18);
          Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar10);
          _swift_release(puVar21);
          bVar3 = puVar18[0x18];
          puVar21 = &DAT_1006115b8;
          _swift_getKeyPath(&DAT_1006115b8);
          local_b0[0] = puVar18;
          Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar10);
          _swift_release(puVar21);
          puVar21 = *(undefined **)(puVar18 + 0x10);
          _swift_retain(puVar18);
          _swift_bridgeObjectRetain();
          FUN_1001b8258();
          _swift_release_n(puVar18,2);
          if ((bVar3 & 1) == 0) {
            _swift_release(puVar21);
            puVar21 = PTR___swiftEmptySetSingleton_1007028f8;
          }
          lVar22 = *(long *)(puVar21 + 0x10);
          _swift_bridgeObjectRelease(puVar21);
          if (lVar22 != 0) {
            if (DAT_100759b40 != -1) {
              _swift_once(&DAT_100759b40,FUN_100094c7c);
            }
            if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
              IVar14 = NSHapticFeedbackManager::defaultPerformer
                                 ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
              NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
                        (IVar14,"performFeedbackPattern:performanceTime:",2,1);
              _swift_unknownObjectRelease(IVar14);
            }
            pcVar1 = (code *)unaff_x20[6];
            uVar17 = unaff_x20[7];
            uVar5 = *(undefined1 *)(unaff_x20 + 8);
            FUN_1000086e8(pcVar1,uVar17,uVar5);
            pcVar15 = pcVar1;
            uVar16 = uVar17;
            FUN_1001867f4(pcVar1,uVar17,uVar5);
            FUN_1000087c0(pcVar1,uVar17,uVar5);
            (*pcVar15)();
            goto LAB_10000c45c;
          }
        }
        goto LAB_10000c38c;
      }
      if (bVar3 == 2) {
        _Var13.unknown = (undefined *)0xe400000000000000;
        _Var20.unknown = (undefined *)0x79617274;
      }
      else {
        _Var13.unknown = (undefined *)0xe800000000000000;
        _Var20.unknown = (undefined *)0x676e696767617264;
      }
LAB_10000c13c:
      bVar7 = Swift::_stringCompareWithSmolCheck(_Var20,_Var13,(_StringComparisonResult)0x63);
      _swift_bridgeObjectRelease(_Var13.unknown);
      if (bVar7) goto LAB_10000c168;
      if (DAT_100759b40 != -1) {
        _swift_once(&DAT_100759b40,FUN_100094c7c);
      }
      if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
        IVar14 = NSHapticFeedbackManager::defaultPerformer
                           ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
        NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
                  (IVar14,"performFeedbackPattern:performanceTime:",2,1);
        _swift_unknownObjectRelease(IVar14);
      }
      pcVar1 = (code *)unaff_x20[3];
      uVar17 = unaff_x20[4];
      uVar5 = *(undefined1 *)(unaff_x20 + 5);
      FUN_1000086e8(pcVar1,uVar17,uVar5);
      pcVar15 = pcVar1;
      uVar16 = uVar17;
      FUN_100186a30(pcVar1,uVar17,uVar5);
      FUN_1000087c0(pcVar1,uVar17,uVar5);
      local_b0[0] = (undefined *)CONCAT71(local_b0[0]._1_7_,1);
      local_119 = 0;
      (*pcVar15)(local_b0,&local_119);
LAB_10000c45c:
      _swift_release(uVar16);
      _swift_bridgeObjectRelease(local_148);
    }
  }
  puVar19 = (undefined *)unaff_x20[1];
  bVar3 = *(byte *)(unaff_x20 + 2);
  puVar18 = puVar19;
  _swift_retain();
  local_148 = (undefined *)CONCAT44(local_148._4_4_,(uint)bVar3);
  FUN_100186a0c();
  _swift_release(puVar19);
  puVar21 = &DAT_100611518;
  _swift_getKeyPath(&DAT_100611518);
  puVar10 = &DAT_10075e690;
  local_b0[0] = puVar18;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  local_160 = puVar10;
  Observation::ObservationRegistrar::_access(local_b0,puVar21);
  _swift_release(puVar21);
  bVar3 = puVar18[_TtC9NotchNook14NotchNookState::_mode];
  _swift_release(puVar18);
  if (bVar3 < 2) {
    if (bVar3 != 0) {
      _Var13.unknown = (undefined *)0xe400000000000000;
      _Var20.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_10000b5bc;
    }
    _swift_bridgeObjectRelease(0xe600000000000000);
  }
  else {
    if (bVar3 == 2) {
      _Var13.unknown = (undefined *)0xe400000000000000;
      _Var20.unknown = (undefined *)0x79617274;
    }
    else {
      _Var13.unknown = (undefined *)0xe800000000000000;
      _Var20.unknown = (undefined *)0x676e696767617264;
    }
LAB_10000b5bc:
    bVar7 = Swift::_stringCompareWithSmolCheck(_Var20,_Var13,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var13.unknown);
    if (!bVar7) {
      return;
    }
  }
  puVar21 = &DAT_100611540;
  _swift_getKeyPath();
  local_b0[0] = puVar23;
  Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar9);
  _swift_release();
  dVar27 = *(double *)(puVar23 + 0x48);
  dVar29 = 0.0;
  dVar28 = 0.0;
  if (param_1 < 0.0) {
    FUN_10000ae74();
    dVar26 = 1.0;
    dVar28 = 1.0;
    if (((ulong)puVar21 & 1) == 0) {
      dVar28 = 0.5;
    }
    dVar28 = ABS(param_1) * dVar28;
  }
  puVar21 = &DAT_100611540;
  puVar18 = puVar21;
  _swift_getKeyPath(&DAT_100611540);
  local_b0[0] = puVar23;
  Observation::ObservationRegistrar::_access(local_b0,puVar18,puVar9);
  _swift_release(puVar18);
  dVar30 = *(double *)(puVar23 + 0x50);
  if (param_2 <= 0.0) {
    param_2 = 0.0;
  }
  _swift_getKeyPath();
  local_b0[0] = puVar23;
  Observation::ObservationRegistrar::_access(local_b0,puVar21,puVar9);
  _swift_release();
  dVar31 = *(double *)(puVar23 + 0x58);
  if (0.0 < param_1) {
    FUN_10000ae74();
    dVar26 = 1.0;
    dVar29 = 1.0;
    if (((ulong)puVar21 & 1) == 0) {
      dVar29 = 0.5;
    }
    dVar29 = dVar29 * param_1;
  }
  AVar12.unknown = &DAT_100611540;
  _swift_getKeyPath();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined **)((long)adStack_1a0 + lVar6) = puVar23;
  *(undefined8 *)((long)adStack_1a0 + lVar6 + 8) = 0;
  *(double *)((long)adStack_1a0 + lVar6 + 0x10) = dVar27 + dVar28;
  *(double *)((long)adStack_1a0 + lVar6 + 0x18) = param_2 + dVar30;
  *(double *)((long)adStack_1a0 + lVar6 + 0x20) = dVar31 + dVar29;
  local_b0[0] = puVar23;
  Observation::ObservationRegistrar::_withMutation
            (local_b0,AVar12.unknown,FUN_10000c524,auStack_1b0 + lVar6,
             PTR___type_metadata_for____1007028d0 + 8,puVar9);
  _swift_release();
  if (param_1 <= 0.0) {
    if (param_1 < 0.0) {
      dVar26 = 1.0;
      param_3 = 0.0;
      AVar12 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar12);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined8 **)((long)adStack_1a0 + lVar6 + 0x20) = unaff_x20;
      goto LAB_10000b7ec;
    }
  }
  else {
    dVar26 = 1.0;
    param_3 = 0.0;
    AVar12 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar12);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 **)((long)adStack_1a0 + lVar6 + 0x20) = unaff_x20;
LAB_10000b7ec:
    SwiftUI::_withAnimation();
    _swift_release(AVar12.unknown);
  }
  if (500.0 < param_4) {
    FUN_10000a1a8(AVar24.unknown,uVar2);
    puVar21 = AVar24.unknown;
    FUN_100186814(AVar24.unknown,uVar2);
    FUN_10000a20c(AVar24.unknown,uVar2);
    if (((uint)puVar21 >> 0x10 & 1) == 0) {
      puVar18 = puVar19;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(puVar19);
      puVar21 = &DAT_100611568;
      _swift_getKeyPath(&DAT_100611568);
      local_b0[0] = puVar18;
      Observation::ObservationRegistrar::_access(local_b0,puVar21,local_160);
      _swift_release(puVar21);
      cVar4 = puVar18[0x10];
      _swift_release(puVar18);
      if (cVar4 != '\x01') goto LAB_10000b994;
    }
    if (DAT_100759b40 != -1) {
      _swift_once(&DAT_100759b40,FUN_100094c7c);
    }
    if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
      IVar14 = NSHapticFeedbackManager::defaultPerformer
                         ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
      NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
                (IVar14,"performFeedbackPattern:performanceTime:",2,1);
      _swift_unknownObjectRelease(IVar14);
    }
    pcVar1 = (code *)unaff_x20[9];
    uVar17 = unaff_x20[10];
    uVar5 = *(undefined1 *)(unaff_x20 + 0xb);
    FUN_1000086e8(pcVar1,uVar17,uVar5);
    pcVar15 = pcVar1;
    uVar16 = uVar17;
    FUN_100186c20(pcVar1,uVar17,uVar5);
    FUN_1000087c0(pcVar1,uVar17,uVar5);
    local_b0[0] = (undefined *)CONCAT71(local_b0[0]._1_7_,1);
    (*pcVar15)(local_b0);
    _swift_release(uVar16);
  }
LAB_10000b994:
  _Var20.unknown = &DAT_1006114c8;
  _swift_getKeyPath();
  local_b0[0] = puVar23;
  Observation::ObservationRegistrar::_access(local_b0,_Var20.unknown,puVar9);
  _swift_release();
  if ((puVar23[0x3a] & 1) != 0) {
    return;
  }
  FUN_100110188();
  if (param_3 <= 14.0) goto LAB_10000bfb8;
  puVar23 = puVar19;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar19);
  puVar21 = &DAT_100611518;
  _swift_getKeyPath(&DAT_100611518);
  local_b0[0] = puVar23;
  Observation::ObservationRegistrar::_access(local_b0,puVar21,local_160);
  _swift_release(puVar21);
  bVar3 = puVar23[_TtC9NotchNook14NotchNookState::_mode];
  _swift_release(puVar23);
  if (bVar3 < 2) {
    if (bVar3 != 0) {
      _Var20.unknown = (undefined *)0xe400000000000000;
      _Var13.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_10000be10;
    }
    _swift_bridgeObjectRelease(0xe600000000000000);
  }
  else {
    if (bVar3 == 2) {
      _Var20.unknown = (undefined *)0xe400000000000000;
      _Var13.unknown = (undefined *)0x79617274;
    }
    else {
      _Var20.unknown = (undefined *)0xe800000000000000;
      _Var13.unknown = (undefined *)0x676e696767617264;
    }
LAB_10000be10:
    bVar7 = Swift::_stringCompareWithSmolCheck(_Var13,_Var20,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease();
    if (!bVar7) goto LAB_10000bfb8;
  }
  FUN_10000a1a8(AVar24.unknown,uVar2);
  puVar21 = AVar24.unknown;
  FUN_100186814(AVar24.unknown,uVar2);
  FUN_10000a20c(AVar24.unknown,uVar2);
  if (((uint)puVar21 >> 0x10 & 1) == 0) {
    _Var20.unknown = puVar19;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(puVar19);
    puVar21 = &DAT_100611568;
    _swift_getKeyPath(&DAT_100611568);
    local_b0[0] = _Var20.unknown;
    Observation::ObservationRegistrar::_access(local_b0,puVar21,local_160);
    _swift_release(puVar21);
    cVar4 = _Var20.unknown[0x10];
    _swift_release();
    if (cVar4 != '\x01') goto LAB_10000bfb8;
  }
  if (DAT_100759b40 != -1) {
    _swift_once(&DAT_100759b40,FUN_100094c7c);
  }
  if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
    IVar14 = NSHapticFeedbackManager::defaultPerformer
                       ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
    NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
              (IVar14,"performFeedbackPattern:performanceTime:",2,1);
    _swift_unknownObjectRelease(IVar14);
  }
  pcVar1 = (code *)unaff_x20[9];
  puVar21 = (undefined *)unaff_x20[10];
  uVar5 = *(undefined1 *)(unaff_x20 + 0xb);
  FUN_1000086e8(pcVar1,puVar21,uVar5);
  pcVar15 = pcVar1;
  _Var20.unknown = puVar21;
  FUN_100186c20(pcVar1,puVar21,uVar5);
  FUN_1000087c0(pcVar1,puVar21,uVar5);
  local_b0[0] = (undefined *)CONCAT71(local_b0[0]._1_7_,1);
  (*pcVar15)(local_b0);
  _swift_release();
LAB_10000bfb8:
  FUN_10000ae74();
  if (((ulong)_Var20.unknown & 1) != 0) {
    FUN_10000a1a8(AVar24.unknown,uVar2);
    puVar21 = AVar24.unknown;
    FUN_100186814(AVar24.unknown,uVar2);
    FUN_10000a20c(AVar24.unknown,uVar2);
    if ((((uint)puVar21 >> 8 & 1) != 0) && (FUN_100110188(), param_3 < 7.0)) {
      FUN_100110188();
      if (24.0 < dVar26) {
        AVar24 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar24);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(undefined8 **)((long)adStack_1a0 + lVar6 + 0x20) = unaff_x20;
        auStack_178[lVar6] = 1;
        SwiftUI::_withAnimation();
        _swift_release();
      }
      FUN_100110188();
      if (24.0 < dVar25) {
        AVar24 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar24);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(undefined8 **)((long)adStack_1a0 + lVar6 + 0x20) = unaff_x20;
        auStack_178[lVar6] = 0;
        SwiftUI::_withAnimation();
        _swift_release(AVar24.unknown);
      }
    }
  }
  return;
}

