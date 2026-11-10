// rea decompile_all
// name: FUN_100473714
// address: 0x100473714
// body: available
// range: 0x100473714-0x100473e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100473714(undefined8 param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  undefined1 *local_110;
  undefined8 local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined1 *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined1 *local_b0;
  undefined1 *local_a0;
  char local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined1 local_78;
  undefined *local_70;
  
  lVar13 = *(long *)(param_4 + 8);
  lVar16 = *(long *)(lVar13 + 8);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar16,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  puVar6 = PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38,
             PTR___associated_conformance_descriptor_for_Swift_StringProtocol_Swift_Collection_SubSequence__Swift_StringProtocol_100701c20
            );
  lVar3 = 0;
  local_c8 = param_4;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar2,puVar6,
             PTR___associated_type_descriptor_for_Swift_StringProtocol_UTF8View_100701040);
  lVar15 = *(long *)(lVar3 + -8);
  lVar9 = (long)&local_110 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  local_d8 = lVar3;
  local_b8 = lVar9;
  _swift_checkMetadataState(0,uVar2);
  lVar3 = *(long *)(lVar4 + -8);
  uVar10 = *(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar14 = (undefined1 *)(lVar9 - uVar10);
  puVar12 = puVar14 + -uVar10;
  if (param_2 - 0x24U < 0xffffffffffffffde) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x100473e00);
    (*pcVar11)();
  }
  lVar9 = lVar16;
  local_b0 = puVar12;
  bVar1 = Swift::Collection::get_isEmpty();
  if (bVar1) {
    (**(code **)(*(long *)(param_3 + -8) + 8))(param_1,param_3);
  }
  else {
    local_110 = puVar14;
    local_f8 = lVar15;
    local_f0 = lVar3;
    local_e8 = param_2;
    local_c0 = lVar4;
    FUN_100475ad0();
    Swift::Collection::_get_endIndex();
    local_e0 = 0;
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar14 = local_90;
    while( true ) {
      lVar3 = 0;
      local_d0 = puVar14;
      do {
        Swift::Collection::_get_startIndex();
        lVar4 = local_c0;
        puVar8 = local_110;
        uVar10 = (ulong)puVar14 >> 0xe;
        if (uVar10 == (ulong)local_88 >> 0xe) {
          if (uVar10 != (ulong)local_d0 >> 0xe) {
            if ((ulong)local_d0 >> 0xe < uVar10) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1,0x100473e18);
              (*pcVar11)();
            }
            local_80 = local_d0;
            local_88 = puVar14;
            __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                      (local_110,&local_88,param_3,lVar16);
            _swift_getAssociatedConformanceWitness
                      (lVar16,param_3,lVar4,
                       PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                       PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                      );
            bVar1 = Swift::Collection::get_isEmpty();
            lVar3 = local_b8;
            lVar13 = local_c8;
            if (bVar1) {
              pcVar11 = *(code **)(local_f0 + 8);
              goto LAB_100473e24;
            }
            Swift::StringProtocol::_get_utf8();
            local_b0 = puVar12;
            *(long *)(puVar12 + -0x20) = lVar4;
            *(long *)(puVar12 + -0x18) = lVar13;
            *(long *)(puVar12 + -0x10) = local_e8;
            lVar15 = local_d8;
            lVar16 = lVar13;
            _swift_getAssociatedConformanceWitness
                      (lVar13,lVar4,local_d8,
                       PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38
                       ,
                       PTR___associated_conformance_descriptor_for_Swift_StringProtocol_Swift_StringProtocol_UTF8View__Swift_Collection_100701c30
                      );
            local_d0 = *(undefined1 **)(lVar16 + 8);
            FUN_1001be828(&DAT_100777848);
            Swift::Sequence::_withContiguousStorageIfAvailable();
            (**(code **)(local_f8 + 8))(lVar3,lVar15);
            puVar12 = local_80;
            if (((ulong)local_80 & 0x100) == 0) {
              (**(code **)(local_f0 + 8))(puVar8,local_c0);
              puVar14 = local_88;
              if (((ulong)puVar12 & 1) != 0) goto LAB_100473cac;
            }
            else {
              FUN_10046d834();
              lVar4 = local_c0;
              FUN_100475154(&local_a0,puVar8,local_e8,local_c0,
                            PTR___type_metadata_for_Swift_UInt_100701bd8,lVar13,lVar3);
              (**(code **)(local_f0 + 8))(puVar8,lVar4);
              puVar14 = local_a0;
              if (local_98 == '\x01') goto LAB_100473cac;
            }
            puVar7 = puVar6;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar5 = puVar6;
            if (((ulong)puVar7 & 1) == 0) {
              puVar5 = (undefined *)0x0;
              FUN_10046b678(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
            }
            uVar10 = *(ulong *)(puVar5 + 0x10);
            puVar6 = puVar5;
            if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar10) {
              puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar5 + 0x18));
              FUN_10046b678(puVar6,uVar10 + 1,1,puVar5);
            }
            *(ulong *)(puVar6 + 0x10) = uVar10 + 1;
            *(undefined1 **)(puVar6 + uVar10 * 8 + 0x20) = puVar14;
          }
          if (lVar9 == 0) {
            local_88 = (undefined1 *)0x0;
            local_80 = (undefined1 *)0x0;
            local_78 = 2;
            local_70 = puVar6;
            FUN_10045be0c();
            puVar12 = local_88;
            (**(code **)(*(long *)(param_3 + -8) + 8))(param_1,param_3);
            return puVar12;
          }
          local_78 = 0;
          local_88 = (undefined1 *)0x0;
          local_80 = (undefined1 *)0x0;
          lVar13 = *(long *)(puVar6 + 0x10);
          local_70 = PTR___swiftEmptyArrayStorage_1007028e8;
          while( true ) {
            if (lVar13 == 0) {
              (**(code **)(*(long *)(param_3 + -8) + 8))(param_1,param_3);
              _swift_bridgeObjectRelease(puVar6);
              return local_88;
            }
            if (*(long *)(puVar6 + 0x10) < lVar13) break;
            uVar2 = *(undefined8 *)(puVar6 + lVar13 * 8 + 0x18);
            FUN_10046a690(lVar9);
            FUN_10045839c(uVar2,0);
            lVar13 = lVar13 + -1;
          }
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x100473df8);
          (*pcVar11)();
        }
        local_a0 = puVar14;
        Swift::BidirectionalCollection::_index();
        puVar14 = local_88;
        lVar4 = lVar3 + 1;
        if (SCARRY8(lVar3,1)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1,0x100473dfc);
          (*pcVar11)();
        }
        lVar3 = lVar3 + 1;
      } while (lVar4 != param_2);
      if ((ulong)local_d0 >> 0xe < (ulong)local_88 >> 0xe) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x100473e04);
        (*pcVar11)();
      }
      local_80 = local_d0;
      local_100 = lVar13;
      __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                (local_b0,&local_88,param_3,lVar16);
      lVar4 = local_c0;
      _swift_getAssociatedConformanceWitness
                (lVar16,param_3,local_c0,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      bVar1 = Swift::Collection::get_isEmpty();
      lVar13 = local_c8;
      if (bVar1) break;
      Swift::StringProtocol::_get_utf8();
      local_d0 = puVar12;
      *(long *)(puVar12 + -0x20) = lVar4;
      *(long *)(puVar12 + -0x18) = lVar13;
      *(long *)(puVar12 + -0x10) = local_e8;
      lVar3 = local_d8;
      _swift_getAssociatedConformanceWitness
                (lVar13,lVar4,local_d8,
                 PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38,
                 PTR___associated_conformance_descriptor_for_Swift_StringProtocol_Swift_StringProtocol_UTF8View__Swift_Collection_100701c30
                );
      local_108 = *(undefined8 *)(lVar13 + 8);
      FUN_1001be828(&DAT_100777848);
      lVar13 = local_b8;
      uVar2 = local_e0;
      Swift::Sequence::_withContiguousStorageIfAvailable();
      puVar12 = local_d0;
      (**(code **)(local_f8 + 8))(lVar13,lVar3);
      puVar8 = local_80;
      local_e0 = uVar2;
      if (((ulong)local_80 & 0x100) == 0) {
        local_d0 = local_88;
        (**(code **)(local_f0 + 8))(local_b0,local_c0);
        if (((ulong)puVar8 & 1) != 0) goto LAB_100473cac;
      }
      else {
        FUN_10046d834();
        puVar8 = local_b0;
        lVar3 = local_c0;
        FUN_100475154(&local_a0,local_b0,local_e8,local_c0,
                      PTR___type_metadata_for_Swift_UInt_100701bd8,local_c8,lVar13);
        (**(code **)(local_f0 + 8))(puVar8,lVar3);
        if (local_98 == '\x01') goto LAB_100473cac;
        local_d0 = local_a0;
      }
      lVar13 = local_100;
      puVar7 = puVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar5 = puVar6;
      if (((ulong)puVar7 & 1) == 0) {
        puVar5 = (undefined *)0x0;
        FUN_10046b678(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
      }
      uVar10 = *(ulong *)(puVar5 + 0x10);
      puVar6 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar10) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar5 + 0x18));
        FUN_10046b678(puVar6,uVar10 + 1,1,puVar5);
      }
      *(ulong *)(puVar6 + 0x10) = uVar10 + 1;
      *(undefined1 **)(puVar6 + uVar10 * 8 + 0x20) = local_d0;
    }
    pcVar11 = *(code **)(local_f0 + 8);
    puVar8 = local_b0;
LAB_100473e24:
    (*pcVar11)(puVar8,lVar4);
LAB_100473cac:
    (**(code **)(*(long *)(param_3 + -8) + 8))(param_1,param_3);
    _swift_bridgeObjectRelease(puVar6);
  }
  return 0;
}

