// rea decompile_all
// name: FUN_10017aabc
// address: 0x10017aabc
// body: available
// range: 0x10017aabc-0x10017b25b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017aabc(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  MainActor MVar2;
  byte bVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  __int64 _Var8;
  Hasher into;
  ulong uVar9;
  TaskPriority TVar10;
  MainActor *pMVar11;
  MainActor *pMVar12;
  long lVar13;
  long extraout_x8;
  undefined *puVar14;
  ulong uVar15;
  _StringGuts _Var16;
  long unaff_x20;
  undefined *puVar17;
  __int64 _Var18;
  _StringGuts _Var19;
  MainActor *pMVar20;
  long lVar21;
  String SVar22;
  undefined1 auStack_120 [16];
  long alStack_110 [2];
  long local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  long local_e0;
  undefined1 uStack_d1;
  undefined1 auStack_80 [32];
  
  puVar14 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  lVar13 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar14 = &DAT_100622ea8;
  puVar6 = puVar14;
  _swift_getKeyPath(&DAT_100622ea8);
  puVar7 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar6,puVar7);
  _swift_release(puVar6);
  lVar21 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,auStack_80,0,0);
  puVar17 = *(undefined **)(unaff_x20 + lVar21);
  _swift_bridgeObjectRetain(param_1);
  puVar6 = puVar17;
  _swift_bridgeObjectRetain();
  FUN_100182d60();
  _swift_bridgeObjectRelease(puVar17);
  _swift_bridgeObjectRelease(param_1);
  _swift_getKeyPath(&DAT_100622ea8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
  _swift_release(puVar14);
  puVar14 = *(undefined **)(unaff_x20 + lVar21);
  if ((ulong)puVar14 >> 0x3e == 0) {
    _Var18 = *(long *)(((ulong)puVar14 & 0xffffffffffffff8) + 0x10);
    if ((ulong)puVar6 >> 0x3e != 0) goto LAB_10017ac48;
LAB_10017ac10:
    if (_Var18 != *(long *)(((ulong)puVar6 & 0xffffffffffffff8) + 0x10)) goto LAB_10017ac60;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar14 & 0xffffffffffffff8);
    if ((long)puVar14 < 0) {
      _Var1.unknown = puVar14;
    }
    _Var18 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if ((ulong)puVar6 >> 0x3e == 0) goto LAB_10017ac10;
LAB_10017ac48:
    _Var1.unknown = (undefined *)((ulong)puVar6 & 0xffffffffffffff8);
    if ((long)puVar6 < 0) {
      _Var1.unknown = puVar6;
    }
    _Var8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var18 != _Var8) {
LAB_10017ac60:
      puVar14 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(long *)((long)alStack_110 + lVar13) = unaff_x20;
      *(undefined **)((long)alStack_110 + lVar13 + 8) = puVar6;
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff30,puVar14,FUN_10018453c,auStack_120 + lVar13,
                 PTR___type_metadata_for____1007028d0 + 8,puVar7);
      _swift_release(puVar14);
      _swift_bridgeObjectRelease(puVar6);
      goto LAB_10017acd4;
    }
  }
  _swift_bridgeObjectRelease(puVar6);
LAB_10017acd4:
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar21 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    lVar21 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar21 == 0) {
    FUN_10017d104();
  }
  pMVar20 = *(MainActor **)(unaff_x20 + _TtC9NotchNook4Tray::activitiesManager);
  puVar14 = &DAT_100622f70;
  _swift_getKeyPath(&DAT_100622f70);
  uVar4 = _TtC9NotchNook27ActiveLiveActivitiesManager::__observationRegistrar;
  puVar7 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
  _swift_release(puVar14);
  MVar2 = pMVar20[0x18];
  puVar14 = &DAT_100622f98;
  _swift_getKeyPath(&DAT_100622f98);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
  _swift_release(puVar14);
  puVar14 = *(undefined **)(pMVar20 + 0x10);
  _swift_retain(pMVar20);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar20);
  if (((byte)MVar2 & 1) == 0) {
    _swift_release(puVar14);
    puVar14 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  if (*(long *)(puVar14 + 0x10) == 0) {
    _swift_bridgeObjectRelease(puVar14);
    lVar13 = (long)&local_100 + lVar13;
  }
  else {
    local_e0 = (long)&local_100 + lVar13;
    Swift::Hasher::init(*(__int64 *)(puVar14 + 0x28));
    into.unknown = &stack0xffffffffffffff30;
    SVar22.bridgeObject = (void *)0xe400000000000000;
    SVar22.str = (char *)0x79617274;
    Swift::String::hash(into,SVar22);
    uVar9 = Swift::Hasher::_finalize(into);
    uVar15 = -1L << ((ulong)(byte)puVar14[0x20] & 0x3f);
    uVar9 = uVar9 & (uVar15 ^ 0xffffffffffffffff);
    if ((*(ulong *)(puVar14 + (uVar9 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar9 & 0x3f) & 1) == 0)
    {
      _swift_bridgeObjectRelease(puVar14);
      lVar13 = local_e0;
    }
    else {
      local_f8 = 0;
      local_e8 = uVar4;
      local_100 = lVar21;
      local_f0 = puVar7;
      do {
        bVar3 = *(byte *)(*(long *)(puVar14 + 0x30) + uVar9);
        if (bVar3 < 3) {
          if (bVar3 == 0) {
            _Var19.unknown = &DAT_e500000000000000;
            _Var16.unknown = (undefined *)0x616964656d;
            goto LAB_10017aee4;
          }
          if (bVar3 == 2) {
            _Var19.unknown = (undefined *)0xe800000000000000;
            _Var16.unknown = (undefined *)0x7261646e656c6163;
            goto LAB_10017aee4;
          }
          _swift_bridgeObjectRelease(puVar14);
          puVar14 = (undefined *)0xe400000000000000;
LAB_10017b0e0:
          _swift_bridgeObjectRelease(puVar14);
          lVar13 = local_e0;
          puVar7 = local_f0;
          if (local_100 != 0) {
            return;
          }
          puVar14 = &DAT_100622f70;
          _swift_getKeyPath(&DAT_100622f70);
          Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
          _swift_release(puVar14);
          MVar2 = pMVar20[0x18];
          puVar14 = &DAT_100622f98;
          _swift_getKeyPath(&DAT_100622f98);
          Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
          _swift_release(puVar14);
          puVar14 = *(undefined **)(pMVar20 + 0x10);
          _swift_retain(pMVar20);
          _swift_bridgeObjectRetain();
          FUN_1001b8258();
          _swift_release(pMVar20);
          if (((byte)MVar2 & 1) == 0) {
            _swift_release(puVar14);
            puVar14 = PTR___swiftEmptySetSingleton_1007028f8;
          }
          FUN_1001b6c1c(1);
          TVar10 = Swift::TaskPriority::typeMetadataAccessor();
          (**(code **)(*(long *)(TVar10.unknown + -8) + 0x38))(lVar13,1,1,TVar10.unknown);
          pMVar11 = Swift::MainActor::typeMetadataAccessor();
          puVar6 = PTR_typeMetadataAccessor_100702f18;
          pMVar12 = pMVar20;
          _swift_retain();
          pMVar12 = Swift::MainActor::get_shared(pMVar11,pMVar12);
          puVar7 = &DAT_10075e678;
          FUN_100002a04(&DAT_10075e678,puVar6,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
          puVar6 = &DAT_100714c78;
          _swift_allocObject(&DAT_100714c78,0x30,7);
          *(MainActor **)(puVar6 + 0x10) = pMVar12;
          *(undefined8 **)(puVar6 + 0x18) = puVar7;
          *(MainActor **)(puVar6 + 0x20) = pMVar20;
          *(undefined **)(puVar6 + 0x28) = puVar14;
          puVar14 = &DAT_10076ac90;
          goto LAB_10017b0ac;
        }
        if (bVar3 == 3) {
          _Var19.unknown = (undefined *)0xef656c62616c6961;
          _Var16.unknown = (undefined *)0x7641657461647075;
        }
        else {
          _Var19.unknown = (undefined *)0xef65636976654468;
          if (bVar3 != 4) {
            _Var19.unknown = (undefined *)0x80000001005a1cd0;
          }
          _Var16.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar3 != 4) {
            _Var16.unknown = (undefined *)0xd000000000000011;
          }
        }
LAB_10017aee4:
        bVar5 = Swift::_stringCompareWithSmolCheck(_Var16,_Var19,(_StringComparisonResult)0x74);
        _swift_bridgeObjectRelease(_Var19.unknown);
        if (bVar5) goto LAB_10017b0e0;
        uVar9 = uVar9 + 1 & ~uVar15;
      } while ((*(ulong *)(puVar14 + (uVar9 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar9 & 0x3f) & 1)
               != 0);
      _swift_bridgeObjectRelease(puVar14);
      puVar7 = local_f0;
      lVar13 = local_e0;
      lVar21 = local_100;
    }
  }
  if (lVar21 != 0) {
    puVar14 = &DAT_100622f70;
    _swift_getKeyPath(&DAT_100622f70);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
    _swift_release(puVar14);
    MVar2 = pMVar20[0x18];
    puVar14 = &DAT_100622f98;
    _swift_getKeyPath(&DAT_100622f98);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff30,puVar14,puVar7);
    _swift_release(puVar14);
    puVar14 = *(undefined **)(pMVar20 + 0x10);
    _swift_retain(pMVar20);
    _swift_bridgeObjectRetain();
    FUN_1001b8258();
    _swift_release(pMVar20);
    if (((byte)MVar2 & 1) == 0) {
      _swift_release(puVar14);
      puVar14 = PTR___swiftEmptySetSingleton_1007028f8;
    }
    FUN_1001b51dc(&uStack_d1,1);
    TVar10 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar10.unknown + -8) + 0x38))(lVar13,1,1,TVar10.unknown);
    pMVar11 = Swift::MainActor::typeMetadataAccessor();
    puVar6 = PTR_typeMetadataAccessor_100702f18;
    pMVar12 = pMVar20;
    _swift_retain();
    pMVar12 = Swift::MainActor::get_shared(pMVar11,pMVar12);
    puVar7 = &DAT_10075e678;
    FUN_100002a04(&DAT_10075e678,puVar6,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
    puVar6 = &DAT_100714c50;
    _swift_allocObject(&DAT_100714c50,0x30,7);
    *(MainActor **)(puVar6 + 0x10) = pMVar12;
    *(undefined8 **)(puVar6 + 0x18) = puVar7;
    *(MainActor **)(puVar6 + 0x20) = pMVar20;
    *(undefined **)(puVar6 + 0x28) = puVar14;
    puVar14 = &DAT_100766260;
LAB_10017b0ac:
    FUN_1001abae0(lVar13,puVar14,puVar6);
    _swift_release();
  }
  return;
}

