// rea decompile_all
// name: FUN_10001871c
// address: 0x10001871c
// body: available
// range: 0x10001871c-0x100018ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001871c(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  ulong uVar1;
  Date DVar2;
  Date DVar3;
  bool bVar4;
  Date DVar5;
  undefined7 extraout_var;
  undefined *puVar6;
  long extraout_x8;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  long extraout_x12;
  undefined8 uVar11;
  undefined *puVar12;
  long unaff_x21;
  undefined *puVar13;
  code *pcVar14;
  undefined *puVar15;
  undefined8 *puVar16;
  long local_f0;
  long *plStack_e8;
  long local_e0;
  long *local_d8;
  long local_d0;
  undefined *local_c8;
  code *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined8 *local_a8;
  undefined *local_a0;
  long local_98;
  undefined *local_90;
  Date local_88;
  Date local_80;
  undefined *local_78;
  undefined *local_70;
  undefined *local_68;
  undefined *local_58;
  
  local_d8 = param_1;
  local_78 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_98 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar7 = (undefined *)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_80.unknown = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_88.unknown = puVar7 + -extraout_x12;
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar7 = (undefined *)param_3[1];
  if (0 < (long)puVar7) {
    puVar15 = (undefined *)0x0;
    local_f0 = param_4;
    plStack_e8 = param_3;
    do {
      puVar6 = puVar15 + 1;
      if ((long)puVar6 < (long)puVar7) {
        local_e0 = *param_3;
        puVar12 = *(undefined **)(local_e0 + (long)puVar6 * 8);
        puVar13 = *(undefined **)(local_e0 + (long)puVar15 * 8);
        puVar6 = &DAT_100611e50;
        puVar10 = puVar6;
        local_d0 = unaff_x21;
        local_90 = puVar7;
        local_68 = puVar12;
        _swift_getKeyPath(&DAT_100611e50);
        puVar16 = (undefined8 *)&DAT_10075ee28;
        local_c8 = puVar15;
        FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
        _swift_retain(puVar12);
        _swift_retain(puVar13);
        local_a0 = puVar12;
        Observation::ObservationRegistrar::_access(&local_68,puVar10,puVar16);
        _swift_release(puVar10);
        _swift_getKeyPath(&DAT_100611e50);
        puVar15 = local_c8;
        puVar7 = &DAT_10075ed60;
        FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
        DVar5.unknown = &DAT_10075ee40;
        FUN_100002a04(&DAT_10075ee40,PTR_typeMetadataAccessor_1006fd878,
                      PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
        DVar2.unknown = local_88.unknown;
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar6);
        puVar6 = &DAT_100611e50;
        local_68 = puVar13;
        _swift_getKeyPath(&DAT_100611e50);
        local_a8 = puVar16;
        Observation::ObservationRegistrar::_access(&local_68,puVar6,puVar16);
        _swift_release(puVar6);
        puVar6 = &DAT_100611e50;
        _swift_getKeyPath(&DAT_100611e50);
        DVar3.unknown = local_80.unknown;
        local_b8 = DVar5.unknown;
        local_b0 = puVar7;
        (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
        _swift_release(puVar6);
        bVar4 = Foundation::Date::>_infix(DVar2,DVar3,DVar5);
        puVar7 = local_78;
        local_70 = (undefined *)CONCAT44(local_70._4_4_,(int)CONCAT71(extraout_var,bVar4));
        pcVar14 = *(code **)(local_98 + 8);
        (*pcVar14)(DVar3.unknown,local_78);
        local_c0 = pcVar14;
        (*pcVar14)(DVar2.unknown,puVar7);
        _swift_release(local_a0);
        _swift_release(puVar13);
        puVar7 = puVar15 + 2;
        puVar6 = puVar7;
        if ((long)puVar7 < (long)local_90) {
          puVar16 = (undefined8 *)(local_e0 + (long)puVar15 * 8 + 0x10);
          do {
            puVar6 = (undefined *)puVar16[-1];
            puVar10 = (undefined *)*puVar16;
            puVar15 = &DAT_100611e50;
            puVar12 = puVar15;
            local_a0 = puVar7;
            local_68 = puVar10;
            _swift_getKeyPath(&DAT_100611e50);
            _swift_retain(puVar10);
            _swift_retain(puVar6);
            puVar9 = local_a8;
            Observation::ObservationRegistrar::_access(&local_68,puVar12,local_a8);
            _swift_release(puVar12);
            _swift_getKeyPath(&DAT_100611e50);
            DVar2.unknown = local_88.unknown;
            DVar5.unknown = local_b8;
            (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
            _swift_release(puVar15);
            puVar7 = &DAT_100611e50;
            local_68 = puVar6;
            _swift_getKeyPath(&DAT_100611e50);
            Observation::ObservationRegistrar::_access(&local_68,puVar7,puVar9);
            _swift_release(puVar7);
            puVar7 = &DAT_100611e50;
            _swift_getKeyPath(&DAT_100611e50);
            DVar3.unknown = local_80.unknown;
            (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
            _swift_release(puVar7);
            bVar4 = Foundation::Date::>_infix(DVar2,DVar3,DVar5);
            puVar7 = local_78;
            pcVar14 = local_c0;
            (*local_c0)(DVar3.unknown,local_78);
            (*pcVar14)(DVar2.unknown,puVar7);
            _swift_release(puVar10);
            _swift_release(puVar6);
            puVar15 = local_c8;
            puVar6 = local_a0;
            if ((((uint)local_70 ^ bVar4) & 1) != 0) break;
            puVar7 = local_a0 + 1;
            puVar16 = puVar16 + 1;
            puVar6 = local_90;
          } while (local_90 != puVar7);
        }
        param_4 = local_f0;
        unaff_x21 = local_d0;
        param_3 = plStack_e8;
        if (((ulong)local_70 & 1) != 0) {
          if ((long)puVar6 < (long)puVar15) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ee0);
            (*pcVar14)();
          }
          if ((long)puVar15 < (long)puVar6) {
            lVar8 = *plStack_e8;
            puVar9 = (undefined8 *)(lVar8 + (long)puVar6 * 8);
            puVar16 = (undefined8 *)(lVar8 + (long)puVar15 * 8);
            puVar10 = puVar6;
            puVar7 = puVar15;
            do {
              puVar9 = puVar9 + -1;
              puVar10 = puVar10 + -1;
              if (puVar7 != puVar10) {
                if (lVar8 == 0) {
                    /* WARNING: Does not return */
                  pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ef0);
                  (*pcVar14)();
                }
                uVar11 = *puVar16;
                *puVar16 = *puVar9;
                *puVar9 = uVar11;
              }
              puVar7 = puVar7 + 1;
              puVar16 = puVar16 + 1;
            } while ((long)puVar7 < (long)puVar10);
          }
        }
      }
      puVar12 = (undefined *)param_3[1];
      puVar7 = puVar15;
      puVar10 = puVar6;
      if ((long)puVar6 < (long)puVar12) {
        if (SBORROW8((long)puVar6,(long)puVar15)) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x100018edc);
          (*pcVar14)();
        }
        if ((long)puVar6 - (long)puVar15 < param_4) {
          if (SCARRY8((long)puVar15,param_4)) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ee4);
            (*pcVar14)();
          }
          puVar13 = puVar15 + param_4;
          if ((long)puVar12 <= (long)(puVar15 + param_4)) {
            puVar13 = puVar12;
          }
          if ((long)puVar13 < (long)puVar15) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ee8);
            (*pcVar14)();
          }
          if (puVar6 != puVar13) {
            local_90 = (undefined *)*param_3;
            puVar16 = (undefined8 *)(local_90 + (long)puVar6 * 8 + -8);
            puVar12 = puVar15 + -(long)puVar6;
            local_d0 = unaff_x21;
            local_c8 = puVar15;
            local_b8 = puVar13;
            do {
              puVar7 = *(undefined **)(local_90 + (long)puVar6 * 8);
              local_b0 = puVar12;
              local_a8 = puVar16;
              local_a0 = puVar6;
              do {
                puVar13 = (undefined *)*puVar16;
                puVar15 = &DAT_100611e50;
                puVar10 = puVar15;
                local_70 = puVar12;
                local_68 = puVar7;
                _swift_getKeyPath(&DAT_100611e50);
                puVar6 = &DAT_10075ee28;
                FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,
                              &TargetProtocolConformanceDescriptor_100617784);
                _swift_retain(puVar7);
                _swift_retain(puVar13);
                Observation::ObservationRegistrar::_access(&local_68,puVar10,puVar6);
                _swift_release(puVar10);
                _swift_getKeyPath(&DAT_100611e50);
                FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,
                              &TargetProtocolConformanceDescriptor_100617840);
                DVar5.unknown = &DAT_10075ee40;
                FUN_100002a04(&DAT_10075ee40,PTR_typeMetadataAccessor_1006fd878,
                              PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
                DVar2.unknown = local_88.unknown;
                (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
                _swift_release(puVar15);
                puVar15 = &DAT_100611e50;
                local_68 = puVar13;
                _swift_getKeyPath(&DAT_100611e50);
                Observation::ObservationRegistrar::_access(&local_68,puVar15,puVar6);
                _swift_release(puVar15);
                puVar15 = &DAT_100611e50;
                _swift_getKeyPath(&DAT_100611e50);
                DVar3.unknown = local_80.unknown;
                (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
                _swift_release(puVar15);
                bVar4 = Foundation::Date::>_infix(DVar2,DVar3,DVar5);
                puVar15 = local_78;
                pcVar14 = *(code **)(local_98 + 8);
                (*pcVar14)(DVar3.unknown,local_78);
                (*pcVar14)(DVar2.unknown,puVar15);
                _swift_release(puVar7);
                _swift_release(puVar13);
                if (!bVar4) break;
                if (local_90 == (undefined *)0x0) {
                    /* WARNING: Does not return */
                  pcVar14 = (code *)SoftwareBreakpoint(1,0x100018eec);
                  (*pcVar14)();
                }
                uVar11 = *puVar16;
                puVar7 = (undefined *)puVar16[1];
                *puVar16 = puVar7;
                puVar16[1] = uVar11;
                puVar12 = local_70 + 1;
                puVar16 = puVar16 + -1;
              } while (local_70 != (undefined *)0xffffffffffffffff);
              puVar6 = local_a0 + 1;
              puVar16 = local_a8 + 1;
              puVar12 = local_b0 + -1;
              puVar7 = local_c8;
              param_4 = local_f0;
              unaff_x21 = local_d0;
              param_3 = plStack_e8;
              puVar10 = local_b8;
            } while (puVar6 != local_b8);
          }
        }
      }
      puVar15 = puVar10;
      puVar6 = local_58;
      if ((long)puVar15 < (long)puVar7) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ed8);
        (*pcVar14)();
      }
      puVar10 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar12 = puVar6;
      if (((ulong)puVar10 & 1) == 0) {
        puVar12 = (undefined *)0x0;
        FUN_10016f094(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
      }
      uVar1 = *(ulong *)(puVar12 + 0x10);
      puVar6 = puVar12;
      if (*(ulong *)(puVar12 + 0x18) >> 1 <= uVar1) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar12 + 0x18));
        FUN_10016f094(puVar6,uVar1 + 1,1,puVar12);
      }
      *(ulong *)(puVar6 + 0x10) = uVar1 + 1;
      *(undefined **)(puVar6 + uVar1 * 0x10 + 0x20) = puVar7;
      *(undefined **)(puVar6 + uVar1 * 0x10 + 0x28) = puVar15;
      local_58 = puVar6;
      if (*local_d8 == 0) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ef4);
        (*pcVar14)();
      }
      FUN_1000191b4(&local_58,*local_d8,param_3);
      if (unaff_x21 != 0) goto LAB_100018ea8;
      puVar7 = (undefined *)param_3[1];
    } while ((long)puVar15 < (long)puVar7);
  }
  if (*local_d8 == 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100018ef8);
    (*pcVar14)();
  }
  FUN_100019428(&local_58,*local_d8,param_3);
LAB_100018ea8:
  _swift_bridgeObjectRelease(local_58);
  return;
}

