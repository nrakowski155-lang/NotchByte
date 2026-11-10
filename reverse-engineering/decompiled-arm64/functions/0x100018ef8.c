// rea decompile_all
// name: FUN_100018ef8
// address: 0x100018ef8
// body: available
// range: 0x100018ef8-0x1000191b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100018ef8(long param_1,long param_2,long param_3,long *param_4)

{
  bool bVar1;
  Date DVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  Date DVar6;
  long lVar7;
  long extraout_x8;
  long lVar8;
  Date DVar9;
  long extraout_x12;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 auStack_c0 [8];
  long local_68;
  undefined8 local_58;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  DVar9.unknown = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_3 != param_2) {
    lVar8 = *param_4;
    puVar13 = (undefined8 *)(lVar8 + param_3 * 8 + -8);
    param_1 = param_1 - param_3;
    do {
      uVar12 = *(undefined8 *)(lVar8 + param_3 * 8);
      puVar14 = puVar13;
      local_68 = param_1;
      do {
        uVar11 = *puVar14;
        puVar5 = &DAT_100611e50;
        puVar3 = puVar5;
        local_58 = uVar12;
        _swift_getKeyPath(&DAT_100611e50);
        puVar4 = &DAT_10075ee28;
        FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
        _swift_retain(uVar12);
        _swift_retain(uVar11);
        Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
        _swift_release(puVar3);
        _swift_getKeyPath(&DAT_100611e50);
        FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
        DVar6.unknown = &DAT_10075ee40;
        FUN_100002a04(&DAT_10075ee40,PTR_typeMetadataAccessor_1006fd878,
                      PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar5);
        puVar5 = &DAT_100611e50;
        local_58 = uVar11;
        _swift_getKeyPath(&DAT_100611e50);
        Observation::ObservationRegistrar::_access(&local_58,puVar5,puVar4);
        _swift_release(puVar5);
        puVar5 = &DAT_100611e50;
        _swift_getKeyPath(&DAT_100611e50);
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar5);
        bVar1 = Foundation::Date::>_infix((Date)(DVar9.unknown + -extraout_x12),DVar9,DVar6);
        pcVar10 = *(code **)(lVar7 + 8);
        (*pcVar10)(DVar9.unknown,DVar2.unknown);
        (*pcVar10)(DVar9.unknown + -extraout_x12,DVar2.unknown);
        _swift_release(uVar12);
        _swift_release(uVar11);
        if (!bVar1) break;
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1000191b4);
          (*pcVar10)();
        }
        uVar11 = *puVar14;
        uVar12 = puVar14[1];
        *puVar14 = uVar12;
        puVar14[1] = uVar11;
        bVar1 = local_68 != -1;
        local_68 = local_68 + 1;
        puVar14 = puVar14 + -1;
      } while (bVar1);
      param_3 = param_3 + 1;
      puVar13 = puVar13 + 1;
      param_1 = param_1 + -1;
    } while (param_3 != param_2);
  }
  return;
}

