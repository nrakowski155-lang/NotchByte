// rea decompile_all
// name: FUN_1001691b0
// address: 0x1001691b0
// body: available
// range: 0x1001691b0-0x1001694ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1001691b0(undefined8 param_1,double param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  long lVar9;
  _StringGuts _Var10;
  long lVar11;
  long unaff_x20;
  undefined *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 local_b0 [2];
  undefined8 uStack_99;
  undefined8 local_90;
  undefined8 uStack_79;
  
  if ((*(byte *)(unaff_x20 + 0x38) & 1) != 0) {
    return 1;
  }
  uVar1 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x50);
  FUN_100065498(uVar1,uVar2,uVar3);
  FUN_100187dd0(uVar1,uVar2,uVar3);
  FUN_1000654b4(uVar1,uVar2,uVar3);
  if (param_2 != 0.0) {
    return 0;
  }
  lVar9 = *(long *)(unaff_x20 + 0x68);
  lVar11 = lVar9;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar9);
  puVar12 = &DAT_100622920;
  _swift_getKeyPath(&DAT_100622920);
  puVar7 = &DAT_10075e690;
  local_90 = lVar11;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_90,puVar12,puVar7);
  _swift_release(puVar12);
  bVar4 = *(byte *)(lVar11 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar11);
  if (bVar4 < 2) {
    if (bVar4 == 0) {
      _swift_bridgeObjectRelease(0xe600000000000000);
      goto LAB_100169334;
    }
    _Var10.unknown = (undefined *)0xe400000000000000;
    _Var8.unknown = (undefined *)0x6b6f6f6e;
  }
  else if (bVar4 == 2) {
    _Var10.unknown = (undefined *)0xe400000000000000;
    _Var8.unknown = (undefined *)0x79617274;
  }
  else {
    _Var10.unknown = (undefined *)0xe800000000000000;
    _Var8.unknown = (undefined *)0x676e696767617264;
  }
  bVar6 = Swift::_stringCompareWithSmolCheck(_Var8,_Var10,(_StringComparisonResult)0x63);
  _swift_bridgeObjectRelease(_Var10.unknown);
  if (!bVar6) {
    return 0;
  }
LAB_100169334:
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  lVar11 = DAT_100782a78;
  puVar12 = &DAT_1006229c0;
  _swift_getKeyPath(&DAT_1006229c0);
  local_90 = lVar11;
  puVar7 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(lVar11);
  Observation::ObservationRegistrar::_access(&local_90,puVar12,puVar7);
  _swift_release(puVar12);
  bVar4 = *(byte *)(lVar11 + 0x18);
  puVar12 = &DAT_1006229e8;
  _swift_getKeyPath(&DAT_1006229e8);
  local_90 = lVar11;
  Observation::ObservationRegistrar::_access(&local_90,puVar12,puVar7);
  _swift_release(puVar12);
  puVar12 = *(undefined **)(lVar11 + 0x10);
  _swift_retain(lVar11);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release_n(lVar11,2);
  if ((bVar4 & 1) == 0) {
    _swift_release(puVar12);
    puVar12 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  lVar11 = *(long *)(puVar12 + 0x10);
  _swift_bridgeObjectRelease(puVar12);
  if (lVar11 == 0) {
    return 1;
  }
  uVar1 = *(undefined8 *)(unaff_x20 + 0x78);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x80);
  uVar13 = *(undefined8 *)(unaff_x20 + 0x88);
  uVar14 = (ulong)*(uint7 *)(unaff_x20 + 0x90);
  uVar3 = *(undefined1 *)(unaff_x20 + 0x97);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x90);
  FUN_1000110d4(uVar1,uVar2,uVar13,uVar14,uVar3);
  local_90 = CONCAT71(local_90._1_7_,uVar3);
  FUN_100187038(local_b0,uVar1,uVar2,uVar13,uVar5);
  FUN_1000111f8(uVar1,uVar2,uVar13,uVar14,uVar3);
  local_90 = local_b0[0];
  uStack_79 = uStack_99;
  FUN_100014dc4(&local_90);
  return local_90._1_1_;
}

