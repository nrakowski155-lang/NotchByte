// rea decompile_all
// name: FUN_1000525c0
// address: 0x1000525c0
// body: available
// range: 0x1000525c0-0x100052b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000525c0(void)

{
  MainActor MVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 *puVar4;
  _StringGuts _Var5;
  _StringGuts _Var6;
  TaskPriority TVar7;
  MainActor *pMVar8;
  MainActor *pMVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  code *pcVar12;
  _StringGuts _Var13;
  long extraout_x8;
  long unaff_x20;
  undefined *puVar14;
  MainActor *pMVar15;
  undefined1 auStack_1c0 [23];
  undefined1 uStack_1a9;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  
  puVar14 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  puVar10 = auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pcVar3 = (code *)&DAT_100614308;
  _swift_getKeyPath();
  puVar4 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  pcVar12 = pcVar3;
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff00,pcVar3,puVar4);
  _swift_release(pcVar3);
  FUN_100055600(&stack0xffffffffffffff00);
  if (DAT_100759bd0 != -1) {
    pcVar12 = FUN_1001081f4;
    _swift_once(&DAT_100759bd0);
  }
  uStack_128 = DAT_100782bc0;
  local_130 = DAT_100782bb8;
  uStack_118 = DAT_100782bd0;
  uStack_120 = DAT_100782bc8;
  local_110 = DAT_100782bd8;
  uStack_178 = DAT_100782b70;
  local_180 = DAT_100782b68;
  uStack_168 = DAT_100782b80;
  uStack_170 = DAT_100782b78;
  uStack_158 = DAT_100782b90;
  local_160 = _DAT_100782b88;
  uStack_148 = DAT_100782ba0;
  local_150 = DAT_100782b98;
  uStack_138 = DAT_100782bb0;
  uStack_140 = DAT_100782ba8;
  uStack_198 = DAT_100782b50;
  local_1a0 = DAT_100782b48;
  uStack_188 = DAT_100782b60;
  uStack_190 = DAT_100782b58;
  _Var5.unknown = (undefined *)&local_1a0;
  FUN_100055600();
  FUN_100107fc0();
  _Var6.unknown = _Var5.unknown;
  _Var13.unknown = pcVar12;
  FUN_100107fc0();
  if ((_Var5.unknown == _Var6.unknown) && (pcVar12 == (code *)_Var13.unknown)) {
    _swift_bridgeObjectRelease(pcVar12);
    _swift_bridgeObjectRelease(_Var13.unknown);
    FUN_100055748(&local_1a0);
    FUN_100055748(&stack0xffffffffffffff00);
  }
  else {
    bVar2 = Swift::_stringCompareWithSmolCheck
                      (_Var5,(_StringGuts)pcVar12,(_StringComparisonResult)(__int8)_Var6.unknown);
    _swift_bridgeObjectRelease(pcVar12);
    _swift_bridgeObjectRelease(_Var13.unknown);
    FUN_100055748(&local_1a0);
    FUN_100055748(&stack0xffffffffffffff00);
    if (!bVar2) {
      puVar14 = &DAT_100614330;
      _swift_getKeyPath(&DAT_100614330);
      Observation::ObservationRegistrar::_access(&stack0xfffffffffffffe58,puVar14,puVar4);
      _swift_release(puVar14);
      if (*(char *)(unaff_x20 + 0x10) != '\x01') {
        return;
      }
      if (DAT_100759ae8 != -1) {
        _swift_once(&DAT_100759ae8,FUN_100020394);
      }
      pMVar15 = DAT_100782a78;
      puVar14 = &DAT_100614358;
      _swift_getKeyPath(&DAT_100614358);
      puVar4 = &DAT_100766250;
      FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
      _swift_retain(pMVar15);
      Observation::ObservationRegistrar::_access(&stack0xfffffffffffffe58,puVar14,puVar4);
      _swift_release(puVar14);
      MVar1 = pMVar15[0x18];
      puVar14 = &DAT_100614380;
      _swift_getKeyPath(&DAT_100614380);
      Observation::ObservationRegistrar::_access(&stack0xfffffffffffffe58,puVar14,puVar4);
      _swift_release(puVar14);
      puVar14 = *(undefined **)(pMVar15 + 0x10);
      _swift_retain(pMVar15);
      _swift_bridgeObjectRetain();
      FUN_1001b8258();
      _swift_release(pMVar15);
      if (((byte)MVar1 & 1) == 0) {
        _swift_release(puVar14);
        puVar14 = PTR___swiftEmptySetSingleton_1007028f8;
      }
      FUN_1001b51dc(&uStack_1a9,0);
      TVar7 = Swift::TaskPriority::typeMetadataAccessor();
      (**(code **)(*(long *)(TVar7.unknown + -8) + 0x38))(puVar10,1,1,TVar7.unknown);
      pMVar8 = Swift::MainActor::typeMetadataAccessor();
      puVar11 = PTR_typeMetadataAccessor_100702f18;
      pMVar9 = pMVar15;
      _swift_retain();
      pMVar9 = Swift::MainActor::get_shared(pMVar8,pMVar9);
      puVar4 = &DAT_10075e678;
      FUN_100002a04(&DAT_10075e678,puVar11,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
      puVar11 = &DAT_100707378;
      _swift_allocObject(&DAT_100707378,0x30,7);
      *(MainActor **)(puVar11 + 0x10) = pMVar9;
      *(undefined8 **)(puVar11 + 0x18) = puVar4;
      *(MainActor **)(puVar11 + 0x20) = pMVar15;
      *(undefined **)(puVar11 + 0x28) = puVar14;
      puVar14 = &DAT_100761030;
      goto LAB_100052930;
    }
  }
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar15 = DAT_100782a78;
  puVar14 = &DAT_100614358;
  _swift_getKeyPath(&DAT_100614358);
  puVar4 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar15);
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffe58,puVar14,puVar4);
  _swift_release(puVar14);
  MVar1 = pMVar15[0x18];
  puVar14 = &DAT_100614380;
  _swift_getKeyPath(&DAT_100614380);
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffe58,puVar14,puVar4);
  _swift_release(puVar14);
  puVar14 = *(undefined **)(pMVar15 + 0x10);
  _swift_retain(pMVar15);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar15);
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(puVar14);
    puVar14 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  FUN_1001b6c1c(0);
  TVar7 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar7.unknown + -8) + 0x38))(puVar10,1,1,TVar7.unknown);
  pMVar8 = Swift::MainActor::typeMetadataAccessor();
  puVar11 = PTR_typeMetadataAccessor_100702f18;
  pMVar9 = pMVar15;
  _swift_retain();
  pMVar9 = Swift::MainActor::get_shared(pMVar8,pMVar9);
  puVar4 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar11,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar11 = &DAT_1007073a0;
  _swift_allocObject(&DAT_1007073a0,0x30,7);
  *(MainActor **)(puVar11 + 0x10) = pMVar9;
  *(undefined8 **)(puVar11 + 0x18) = puVar4;
  *(MainActor **)(puVar11 + 0x20) = pMVar15;
  *(undefined **)(puVar11 + 0x28) = puVar14;
  puVar14 = &DAT_100761038;
LAB_100052930:
  FUN_1001abae0(puVar10,puVar14,puVar11);
  _swift_release(pMVar15);
  _swift_release(puVar10);
  return;
}

