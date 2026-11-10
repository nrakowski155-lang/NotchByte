// rea decompile_all
// name: FUN_1001af850
// address: 0x1001af850
// body: available
// range: 0x1001af850-0x1001afcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001af850(void)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined8 *puVar3;
  ID self;
  undefined *puVar4;
  undefined8 uVar5;
  MainActor *pMVar6;
  TaskPriority TVar7;
  MainActor *this;
  MainActor *pMVar8;
  undefined1 *puVar9;
  uint uVar10;
  long extraout_x8;
  uint uVar11;
  ID IVar12;
  undefined *puVar13;
  long unaff_x20;
  _ArrayBuffer _Var14;
  ID IVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  undefined8 local_c0;
  long lStack_b8;
  MainActor *local_b0;
  byte local_90;
  char local_8f;
  char local_8e;
  undefined8 local_88;
  undefined1 local_80;
  undefined1 auStack_78 [24];
  
  puVar13 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  puVar13 = &DAT_1006251e0;
  _swift_getKeyPath(&DAT_1006251e0);
  puVar3 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar13,puVar3);
  _swift_release(puVar13);
  _swift_beginAccess(unaff_x20 + 0x40,auStack_78,1,0);
  _Var14.unknown = *(undefined **)(unaff_x20 + 0x40);
  if ((ulong)_Var14.unknown >> 0x3e == 0) {
    IVar15 = *(ID *)(((ulong)_Var14.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var14.unknown & 0xffffffffffffff8;
    if ((long)_Var14.unknown < 0) {
      _Var1.unknown = _Var14.unknown;
    }
    IVar15 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (IVar15 != 0) {
    if ((long)IVar15 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001afcf4);
      (*pcVar2)();
    }
    _swift_bridgeObjectRetain_n(_Var14.unknown,2);
    IVar12 = 0;
    do {
      if (((ulong)_Var14.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(_Var14.unknown + IVar12 * 8 + 0x20);
      }
      else {
        self = IVar12;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar12,_Var14);
      }
      IVar12 = IVar12 + 1;
      _objc_msgSend(self,"invalidate");
    } while (IVar15 != IVar12);
    _swift_bridgeObjectRelease_n(_Var14.unknown,2);
  }
  puVar13 = &DAT_1006251e0;
  puVar4 = puVar13;
  local_c8 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar4,puVar3);
  _swift_release(puVar4);
  puVar4 = puVar13;
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff68,puVar4,puVar3);
  _swift_release(puVar4);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x40);
  *(undefined **)(unaff_x20 + 0x40) = PTR___swiftEmptyArrayStorage_1007028e8;
  _swift_bridgeObjectRelease(uVar5);
  _swift_getKeyPath(&DAT_1006251e0);
  Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff68,puVar13,puVar3);
  _swift_release(puVar13);
  if (DAT_100759c78 != -1) {
    _swift_once(&DAT_100759c78,FUN_100140c9c);
  }
  uVar5 = DAT_100782c80;
  _swift_retain(DAT_100782c80);
  FUN_10049d5a4(&stack0xffffffffffffff68);
  _swift_release(uVar5);
  local_c0 = local_88;
  pMVar6 = (MainActor *)&DAT_100716e00;
  lStack_b8 = unaff_x20;
  _swift_allocObject(&DAT_100716e00,0x11,7);
  pMVar6[0x10] = (MainActor)0x0;
  puVar13 = &DAT_100625190;
  local_b0 = pMVar6;
  _swift_getKeyPath(&DAT_100625190);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar13,puVar3);
  _swift_release(puVar13);
  _Var14.unknown = *(undefined **)(unaff_x20 + 0x18);
  if ((ulong)_Var14.unknown >> 0x3e == 0) {
    lVar16 = *(long *)(((ulong)_Var14.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = _Var14.unknown & 0xffffffffffffff8;
    if ((long)_Var14.unknown < 0) {
      _Var1.unknown = _Var14.unknown;
    }
    lVar16 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar16 != 0) {
    if (lVar16 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001afcf8);
      (*pcVar2)();
    }
    uVar10 = 0x100;
    if (local_8f == '\0') {
      uVar10 = 0;
    }
    uVar11 = 0x10000;
    if (local_8e == '\0') {
      uVar11 = 0;
    }
    _swift_bridgeObjectRetain_n(_Var14.unknown,2);
    lVar17 = 0;
    do {
      if (((ulong)_Var14.unknown & 0xc000000000000001) != 0) {
        Swift::_ArrayBuffer::__getElementSlowPath(lVar17,_Var14);
      }
      lVar17 = lVar17 + 1;
      puVar13 = (undefined *)(ulong)(uVar10 | local_90 | uVar11 | (uint)puVar13 & 0xff000000);
      FUN_1001b13a8(&stack0xffffffffffffff68,lStack_b8,puVar13,local_c0,local_80,unaff_x20,local_b0)
      ;
    } while (lVar16 != lVar17);
    _swift_bridgeObjectRelease_n(_Var14.unknown,2);
  }
  TVar7 = Swift::TaskPriority::typeMetadataAccessor();
  puVar9 = local_c8;
  (**(code **)(*(long *)(TVar7.unknown + -8) + 0x38))(local_c8,1,1,TVar7.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  pMVar6 = local_b0;
  puVar13 = PTR_typeMetadataAccessor_100702f18;
  pMVar8 = local_b0;
  _swift_retain();
  pMVar8 = Swift::MainActor::get_shared(this,pMVar8);
  puVar3 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar13,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar13 = &DAT_100716e28;
  _swift_allocObject(&DAT_100716e28,0x28,7);
  *(MainActor **)(puVar13 + 0x10) = pMVar8;
  *(undefined8 **)(puVar13 + 0x18) = puVar3;
  *(MainActor **)(puVar13 + 0x20) = pMVar6;
  FUN_1001abb38(puVar9,&DAT_10076bff8,puVar13,&DAT_100716e50,
                PTR___type_metadata_for____1007028d0 + 8,&DAT_10076c008);
  _swift_release(pMVar6);
  _swift_release(puVar9);
  return;
}

