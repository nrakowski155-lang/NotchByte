// rea decompile_all
// name: FUN_1000df404
// address: 0x1000df404
// body: available
// range: 0x1000df404-0x1000df76b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000df404(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  URL UVar4;
  undefined *puVar5;
  undefined *puVar6;
  __int64 _Var7;
  char *pcVar8;
  char *pcVar9;
  void *pvVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long extraout_x8;
  undefined8 unaff_x20;
  long lVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar20;
  String SVar21;
  undefined1 auStack_150 [16];
  undefined8 auStack_140 [4];
  char *local_120;
  char *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_a0 [16];
  String SVar19;
  
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar15 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar15 + 0x10))((long)&local_120 + lVar1,param_1,UVar4.unknown);
  puVar5 = &DAT_10061b2a0;
  _swift_getKeyPath(&DAT_10061b2a0);
  uVar3 = _TtC9NotchNook8TrayFile::__observationRegistrar;
  puVar6 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar5,FUN_1000e06a8,auStack_a0,
             PTR___type_metadata_for____1007028d0 + 8,puVar6);
  _swift_release(puVar5);
  (**(code **)(lVar15 + 8))((long)&local_120 + lVar1);
  FUN_1000e03dc();
  UVar4.unknown = &DAT_10061b278;
  _swift_getKeyPath();
  puVar2 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,UVar4.unknown,FUN_1000e087c,auStack_d0,
             PTR___type_metadata_for____1007028d0 + 8,puVar6);
  _swift_release();
  SVar16 = Foundation::URL::get_lastPathComponent(UVar4);
  UVar4.unknown = SVar16.bridgeObject;
  puVar5 = &DAT_10061b318;
  _swift_getKeyPath(&DAT_10061b318);
  puVar12 = auStack_100;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar5,FUN_1000e06c8,puVar12,puVar2 + 8,puVar6);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease();
  SVar16 = Foundation::URL::get_lastPathComponent(UVar4);
  pvVar10 = SVar16.bridgeObject;
  _Var7 = Swift::String::get_count(SVar16);
  if (0x10 < _Var7) {
    _swift_bridgeObjectRetain(pvVar10);
    pcVar8 = (char *)0x6;
    SVar18 = SVar16;
    FUN_1000e02ac();
    pcVar11 = SVar18.bridgeObject;
    SVar18.bridgeObject = SVar18.str;
    puVar13 = puVar12;
    _swift_bridgeObjectRelease(pvVar10);
    _swift_bridgeObjectRetain(pvVar10);
    pcVar9 = (char *)0x7;
    FUN_1000e0334();
    local_120 = SVar16.bridgeObject;
    local_118 = SVar16.str;
    local_108 = uVar3;
    local_110 = 0;
    _swift_bridgeObjectRelease(pvVar10);
    SVar18.str = pcVar8;
    puVar14 = puVar12;
    SVar16 = Swift::String::__fromSubstring(SVar18);
    _swift_bridgeObjectRelease(puVar12);
    SVar17.bridgeObject = (void *)0xe300000000000000;
    SVar17.str = (char *)0x2e2e2e;
    SVar20.bridgeObject = puVar14;
    SVar20.str = pcVar11;
    Swift::String::append(SVar17,SVar20);
    SVar19.bridgeObject = local_118;
    SVar19.str = pcVar9;
    pcVar8 = local_120;
    puVar12 = puVar13;
    SVar18 = Swift::String::__fromSubstring(SVar19);
    SVar21.bridgeObject = puVar12;
    SVar21.str = pcVar8;
    Swift::String::append(SVar18,SVar21);
    _swift_bridgeObjectRelease(pvVar10);
    _swift_bridgeObjectRelease(puVar13);
    _swift_bridgeObjectRelease(SVar18.bridgeObject);
  }
  puVar5 = &DAT_10061b340;
  _swift_getKeyPath(&DAT_10061b340);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined8 *)((long)auStack_140 + lVar1) = unaff_x20;
  *(char **)((long)auStack_140 + lVar1 + 8) = SVar16.str;
  *(void **)((long)auStack_140 + lVar1 + 0x10) = SVar16.bridgeObject;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar5,FUN_1000e0718,auStack_150 + lVar1,
             PTR___type_metadata_for____1007028d0 + 8,puVar6);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(SVar16.bridgeObject);
  return;
}

