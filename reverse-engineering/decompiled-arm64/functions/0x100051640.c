// rea decompile_all
// name: FUN_100051640
// address: 0x100051640
// body: available
// range: 0x100051640-0x10005189f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100051640(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  Date DVar3;
  Date DVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  long extraout_x8;
  long lVar8;
  double dVar9;
  undefined1 auStack_b0 [16];
  long lStack_a0;
  double dStack_98;
  undefined1 auStack_90 [16];
  long local_80;
  undefined1 auStack_78 [24];
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_beginAccess(param_2 + 0x10,auStack_78,0,0);
  param_2 = param_2 + 0x10;
  _swift_weakLoadStrong();
  if (param_2 != 0) {
    DVar4 = Foundation::Date::init();
    dVar9 = Foundation::Date::get_timeIntervalSince1970(DVar4);
    (**(code **)(lVar8 + 8))(auStack_90 + lVar1,DVar3.unknown);
    puVar5 = &DAT_1006143f8;
    _swift_getKeyPath(&DAT_1006143f8);
    puVar6 = &DAT_100760c48;
    local_80 = param_2;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_access(&local_80,puVar5,puVar6);
    _swift_release(puVar5);
    if (10.0 <= dVar9 - *(double *)(param_2 + 0xd0)) {
      puVar5 = &DAT_1006143f8;
      _swift_getKeyPath();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      puVar2 = PTR___type_metadata_for____1007028d0;
      *(long *)((long)&lStack_a0 + lVar1) = param_2;
      *(double *)((long)&dStack_98 + lVar1) = dVar9;
      local_80 = param_2;
      Observation::ObservationRegistrar::_withMutation
                (&local_80,puVar5,FUN_100055f98,auStack_b0 + lVar1,
                 PTR___type_metadata_for____1007028d0 + 8,puVar6);
      _swift_release();
      FUN_100053054();
      if (((ulong)puVar5 & 1) != 0) {
        puVar5 = &DAT_1006143d0;
        puVar7 = puVar5;
        _swift_getKeyPath(&DAT_1006143d0);
        local_80 = param_2;
        Observation::ObservationRegistrar::_access(&local_80,puVar7,puVar6);
        _swift_release(puVar7);
        _objc_msgSend(*(ID *)(param_2 + 0xc0),"invalidate");
        _swift_getKeyPath(&DAT_1006143d0);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        *(long *)((long)&lStack_a0 + lVar1) = param_2;
        *(undefined8 *)((long)&dStack_98 + lVar1) = 0;
        local_80 = param_2;
        Observation::ObservationRegistrar::_withMutation
                  (&local_80,puVar5,FUN_100056454,auStack_b0 + lVar1,puVar2 + 8,puVar6);
        _swift_release(puVar5);
        FUN_1000546ec();
      }
    }
    _swift_release(param_2);
  }
  return;
}

