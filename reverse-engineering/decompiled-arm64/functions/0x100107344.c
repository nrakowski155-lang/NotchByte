// rea decompile_all
// name: FUN_100107344
// address: 0x100107344
// body: available
// range: 0x100107344-0x100107793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100107344(void)

{
  double dVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  Date DVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  Date DVar9;
  code *pcVar10;
  long extraout_x8;
  double *unaff_x20;
  double dVar11;
  double dVar12;
  long lVar13;
  undefined1 auStack_c0 [16];
  double dStack_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [16];
  double local_90;
  byte local_88;
  undefined7 uStack_87;
  undefined8 local_80;
  undefined8 uStack_78;
  
  DVar5 = Foundation::Date::typeMetadataAccessor();
  lVar13 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  dVar12 = unaff_x20[0x27];
  dVar1 = unaff_x20[0x28];
  dVar11 = unaff_x20[0x29];
  uVar2 = *(undefined1 *)(unaff_x20 + 0x2a);
  puVar6 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar7 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  FUN_10049b258(&local_90,dVar12,dVar1,dVar11,uVar2,puVar6,puVar7);
  lVar4 = CONCAT71(uStack_87,local_88);
  FUN_10001e144(local_90,lVar4,local_80,uStack_78);
  dVar12 = unaff_x20[0x23];
  dVar1 = unaff_x20[0x24];
  dVar11 = unaff_x20[0x25];
  uVar2 = *(undefined1 *)(unaff_x20 + 0x26);
  if (lVar4 != 0) {
    puVar6 = &DAT_10075f090;
    FUN_1000025c4(&DAT_10075f090);
    puVar8 = &DAT_10075f098;
    FUN_10001e36c(&DAT_10075f098,&DAT_10075f090,FUN_10001e3d0);
    FUN_10049b258(&local_90,dVar12,dVar1,dVar11,uVar2,puVar6,puVar8);
    if ((local_88 & 1) == 0) {
      local_90 = 0.0;
      local_88 = 1;
      FUN_10049b2dc(&local_90,dVar12,dVar1,dVar11,uVar2,puVar6,puVar8);
    }
    dVar12 = *unaff_x20;
    puVar6 = &DAT_10061d4c0;
    _swift_getKeyPath(&DAT_10061d4c0);
    puVar8 = puVar6;
    local_90 = dVar12;
    FUN_10010779c();
    Observation::ObservationRegistrar::_access(&local_90,puVar6,puVar8);
    _swift_release(puVar6);
    if (*(char *)((long)dVar12 + 0x79) != '\x01') {
      return;
    }
    puVar6 = &DAT_10061d4c0;
    _swift_getKeyPath(&DAT_10061d4c0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(double *)((long)&dStack_b0 + lVar3) = dVar12;
    auStack_a8[lVar3] = 0;
    pcVar10 = FUN_1001077e0;
    local_90 = dVar12;
    goto LAB_100107748;
  }
  puVar6 = &DAT_10075f090;
  FUN_1000025c4(&DAT_10075f090);
  puVar8 = &DAT_10075f098;
  FUN_10001e36c(&DAT_10075f098,&DAT_10075f090,FUN_10001e3d0);
  FUN_10049b258(&local_90,dVar12,dVar1,dVar11,uVar2,puVar6,puVar8);
  if ((local_88 & 1) == 0) {
    DVar9 = Foundation::Date::init();
    dVar12 = Foundation::Date::get_timeIntervalSince1970(DVar9);
    if (local_90 <= dVar12) {
      dVar12 = Foundation::Date::get_timeIntervalSince1970(DVar9);
      (**(code **)(lVar13 + 8))(auStack_a0 + lVar3,DVar5.unknown);
      if (((dVar12 - local_90) / 60.0) / 60.0 <= 48.0) goto LAB_100107590;
    }
    else {
      (**(code **)(lVar13 + 8))(auStack_a0 + lVar3,DVar5.unknown);
    }
    dVar12 = *unaff_x20;
    puVar6 = &DAT_10061d4c0;
    _swift_getKeyPath(&DAT_10061d4c0);
    puVar8 = puVar6;
    local_90 = dVar12;
    FUN_10010779c();
    Observation::ObservationRegistrar::_access(&local_90,puVar6,puVar8);
    _swift_release(puVar6);
    if ((*(byte *)((long)dVar12 + 0x79) & 1) != 0) {
      return;
    }
    puVar6 = &DAT_10061d4c0;
    _swift_getKeyPath(&DAT_10061d4c0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(double *)((long)&dStack_b0 + lVar3) = dVar12;
    auStack_a8[lVar3] = 1;
    pcVar10 = FUN_1001077fc;
    local_90 = dVar12;
  }
  else {
LAB_100107590:
    dVar12 = *unaff_x20;
    puVar6 = &DAT_10061d4c0;
    _swift_getKeyPath(&DAT_10061d4c0);
    puVar8 = puVar6;
    local_90 = dVar12;
    FUN_10010779c();
    Observation::ObservationRegistrar::_access(&local_90,puVar6,puVar8);
    _swift_release(puVar6);
    if (*(char *)((long)dVar12 + 0x79) != '\x01') {
      return;
    }
    puVar6 = &DAT_10061d4c0;
    _swift_getKeyPath(&DAT_10061d4c0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(double *)((long)&dStack_b0 + lVar3) = dVar12;
    auStack_a8[lVar3] = 0;
    pcVar10 = FUN_1001077fc;
    local_90 = dVar12;
  }
LAB_100107748:
  Observation::ObservationRegistrar::_withMutation
            (&local_90,puVar6,pcVar10,auStack_c0 + lVar3,PTR___type_metadata_for____1007028d0 + 8,
             puVar8);
  _swift_release(puVar6);
  return;
}

