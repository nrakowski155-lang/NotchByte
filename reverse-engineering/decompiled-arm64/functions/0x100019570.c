// rea decompile_all
// name: FUN_100019570
// address: 0x100019570
// body: available
// range: 0x100019570-0x100019b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100019570(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  Date DVar6;
  undefined *puVar7;
  undefined *puVar8;
  Date DVar9;
  undefined *puVar10;
  long lVar11;
  long extraout_x8;
  Date DVar12;
  ulong uVar13;
  undefined8 *puVar14;
  Date DVar15;
  undefined8 *puVar16;
  long extraout_x12;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  code *pcVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined1 auStack_d0 [8];
  undefined8 local_58;
  
  DVar6 = Foundation::Date::typeMetadataAccessor();
  lVar11 = *(long *)(DVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  DVar15.unknown = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar12.unknown = DVar15.unknown + -extraout_x12;
  lVar17 = (long)param_2 - (long)param_1;
  lVar20 = lVar17 + 7;
  if (-1 < lVar17) {
    lVar20 = lVar17;
  }
  lVar20 = lVar20 >> 3;
  lVar19 = (long)param_3 - (long)param_2;
  lVar22 = lVar19 + 7;
  if (-1 < lVar19) {
    lVar22 = lVar19;
  }
  lVar22 = lVar22 >> 3;
  if (lVar20 < lVar22) {
    if ((param_4 != param_1) || (param_1 + lVar20 <= param_4)) {
      _memmove(param_4,param_1,lVar20 << 3);
    }
    puVar16 = param_4 + lVar20;
    puVar24 = param_1;
    if (7 < lVar17) {
      do {
        if (param_3 <= param_2) break;
        uVar18 = *param_2;
        uVar23 = *param_4;
        puVar10 = &DAT_100611e50;
        puVar7 = puVar10;
        local_58 = uVar18;
        _swift_getKeyPath(&DAT_100611e50);
        puVar8 = &DAT_10075ee28;
        FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
        _swift_retain(uVar18);
        _swift_retain(uVar23);
        Observation::ObservationRegistrar::_access(&local_58,puVar7,puVar8);
        _swift_release(puVar7);
        puVar7 = puVar10;
        _swift_getKeyPath(&DAT_100611e50);
        FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
        DVar9.unknown = &DAT_10075ee40;
        FUN_100002a04(&DAT_10075ee40,PTR_typeMetadataAccessor_1006fd878,
                      PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar7);
        puVar7 = puVar10;
        local_58 = uVar23;
        _swift_getKeyPath(&DAT_100611e50);
        Observation::ObservationRegistrar::_access(&local_58,puVar7,puVar8);
        _swift_release(puVar7);
        _swift_getKeyPath(&DAT_100611e50);
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar10);
        bVar5 = Foundation::Date::>_infix(DVar12,DVar15,DVar9);
        pcVar21 = *(code **)(lVar11 + 8);
        (*pcVar21)(DVar15.unknown,DVar6.unknown);
        (*pcVar21)(DVar12.unknown,DVar6.unknown);
        _swift_release(uVar18);
        _swift_release(uVar23);
        if (bVar5) {
          puVar3 = param_4;
          puVar2 = param_2;
          param_2 = param_2 + 1;
        }
        else {
          puVar3 = param_4 + 1;
          puVar2 = param_4;
        }
        param_4 = puVar3;
        if (puVar24 != puVar2) {
          *puVar24 = *puVar2;
        }
        puVar24 = puVar24 + 1;
      } while (param_4 < puVar16);
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar22 <= param_4)) {
      _memmove(param_4,param_2,lVar22 << 3);
    }
    puVar16 = param_4 + lVar22;
    puVar24 = param_2;
    if (7 < lVar19) {
      do {
        puVar24 = param_2;
        if (param_2 <= param_1) break;
        puVar24 = puVar16 + -1;
        uVar18 = *puVar24;
        puVar14 = param_2 + -1;
        uVar23 = *puVar14;
        puVar10 = &DAT_100611e50;
        puVar7 = puVar10;
        local_58 = uVar18;
        _swift_getKeyPath(&DAT_100611e50);
        puVar8 = &DAT_10075ee28;
        FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
        _swift_retain(uVar18);
        _swift_retain(uVar23);
        Observation::ObservationRegistrar::_access(&local_58,puVar7,puVar8);
        _swift_release(puVar7);
        puVar7 = puVar10;
        _swift_getKeyPath(&DAT_100611e50);
        FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
        DVar9.unknown = &DAT_10075ee40;
        FUN_100002a04(&DAT_10075ee40,PTR_typeMetadataAccessor_1006fd878,
                      PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar7);
        puVar7 = puVar10;
        local_58 = uVar23;
        _swift_getKeyPath(&DAT_100611e50);
        Observation::ObservationRegistrar::_access(&local_58,puVar7,puVar8);
        _swift_release(puVar7);
        _swift_getKeyPath(&DAT_100611e50);
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar10);
        bVar5 = Foundation::Date::>_infix(DVar12,DVar15,DVar9);
        pcVar21 = *(code **)(lVar11 + 8);
        (*pcVar21)(DVar15.unknown,DVar6.unknown);
        (*pcVar21)(DVar12.unknown,DVar6.unknown);
        _swift_release(uVar18);
        _swift_release(uVar23);
        puVar3 = puVar24;
        puVar4 = param_2;
        puVar2 = puVar16;
        if (bVar5) {
          puVar24 = puVar14;
          puVar3 = puVar16;
          puVar4 = puVar14;
          puVar2 = param_2;
        }
        param_2 = puVar4;
        puVar16 = puVar3;
        if (param_3 != puVar2) {
          param_3[-1] = *puVar24;
        }
        puVar24 = param_2;
        param_3 = param_3 + -1;
      } while (param_4 < puVar16);
    }
  }
  uVar13 = (long)puVar16 - (long)param_4;
  uVar1 = uVar13 + 7;
  if (-1 < (long)uVar13) {
    uVar1 = uVar13;
  }
  if ((puVar24 != param_4) ||
     ((undefined8 *)((long)param_4 + (uVar1 & 0xfffffffffffffff8)) <= puVar24)) {
    _memmove(puVar24,param_4,((long)uVar1 >> 3) << 3);
  }
  return 1;
}

