// rea decompile_all
// name: FUN_100206a3c
// address: 0x100206a3c
// body: available
// range: 0x100206a3c-0x10020708b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100206bfc */
/* WARNING: Removing unreachable block (ram,0x00010020704c) */
/* WARNING: Removing unreachable block (ram,0x00010020700c) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100206a3c(long param_1,code *param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  Optional OVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  __int64 _Var9;
  undefined8 uVar10;
  code *pcVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  ulong uVar14;
  undefined8 unaff_x20;
  long lVar15;
  code *pcVar16;
  long unaff_x21;
  long lVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  tuple2_conflict3 tVar23;
  undefined1 auStack_160 [16];
  long alStack_150 [6];
  undefined1 auStack_120 [8];
  long local_118;
  long local_110;
  long local_108;
  code *local_100;
  long local_f8;
  code *local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  undefined1 *local_d0;
  ulong local_c8;
  code *local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined8 local_70 [2];
  
  lVar5 = 0xff;
  local_a8 = param_5;
  local_a0 = param_3;
  local_98 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  local_110 = CONCAT71((int7)((ulong)lVar5 >> 8),OVar4.value);
  local_118 = *(long *)(local_110 + -8);
  uVar14 = *(long *)(local_118 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = auStack_120 + -uVar14;
  local_b8 = (long)local_d0 - uVar14;
  lVar21 = local_b8 - uVar14;
  lVar17 = *(long *)(lVar5 + -8);
  uVar14 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = lVar21 - uVar14;
  local_d8 = local_c8 - uVar14;
  lVar22 = local_d8 - uVar14;
  lVar20 = *(long *)(param_4 + -8);
  lVar18 = lVar22 - (*(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_108 = *(long *)(lVar6 + -8);
  lVar15 = lVar18 - (*(long *)(local_108 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar20 + 0x10))(lVar18,unaff_x20,param_4);
  lVar18 = local_d8;
  local_e0 = param_4;
  Swift::Sequence::_makeIterator();
  tVar23 = Swift::Array<undefined>::_allocateUninitialized(0,lVar5);
  uVar7 = tVar23._0_8_;
  uVar8 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  Swift::Array<undefined>::reserveCapacity(param_1);
  _Var9 = Swift::Array<undefined>::get_count(uVar8,lVar5);
  if (_Var9 < param_1) {
    _swift_getAssociatedConformanceWitness
              (local_a8,local_e0,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    do {
      Swift::IteratorProtocol::_next();
      lVar20 = lVar21;
      (**(code **)(lVar17 + 0x30))(lVar21,1,lVar5);
      if ((int)lVar20 == 1) {
        (**(code **)(local_118 + 8))(lVar21,local_110);
        break;
      }
      (**(code **)(lVar17 + 0x20))(lVar22,lVar21,lVar5);
      (**(code **)(lVar17 + 0x10))(lVar18,lVar22,lVar5);
      Swift::Array<undefined>::append(lVar18,uVar8);
      (**(code **)(lVar17 + 8))(lVar22,lVar5);
      _Var9 = Swift::Array<undefined>::get_count(lVar20,lVar5);
    } while (_Var9 < param_1);
  }
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar8);
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar8);
  pcVar19 = local_98;
  (extension_Swift)::Swift::MutableCollection::_sort();
  if (unaff_x21 == 0) {
    uVar10 = local_a8;
    _swift_getAssociatedConformanceWitness
              (local_a8,local_e0,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    lVar18 = local_b8;
    local_e8 = uVar10;
    Swift::IteratorProtocol::_next();
    pcVar16 = *(code **)(lVar17 + 0x30);
    lVar20 = lVar18;
    (*pcVar16)(lVar18,1,lVar5);
    if ((int)lVar20 != 1) {
      local_f0 = *(code **)(lVar17 + 0x20);
      uVar14 = local_c8;
      local_100 = pcVar16;
      local_f8 = lVar6;
      local_b0 = lVar17;
      do {
        (*local_f0)(uVar14,lVar18,lVar5);
        pcVar11 = (code *)
                  PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700;
        local_70[0] = uVar7;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700,
                   uVar8);
        puVar2 = local_d0;
        local_c0 = pcVar11;
        (extension_Swift)::Swift::BidirectionalCollection::_get_last();
        puVar12 = puVar2;
        (*pcVar16)(puVar2,1,lVar5);
        uVar10 = local_a0;
        if ((int)puVar12 == 1) {
                    /* WARNING: Does not return */
          pcVar19 = (code *)SoftwareBreakpoint(1,0x10020708c);
          (*pcVar19)();
        }
        (*pcVar19)(uVar14,puVar2);
        pcVar19 = *(code **)(local_b0 + 8);
        (*pcVar19)(puVar2,lVar5);
        uVar1 = uVar14 & 1;
        uVar14 = local_c8;
        if (uVar1 != 0) {
          _swift_getWitnessTable
                    (PTR_Swift__Swift__Array<undefined>_>Swift__RangeReplaceableCollection_100701738
                     ,uVar8);
          lVar6 = local_d8;
          (extension_Swift)::Swift::RangeReplaceableCollection::_removeLast();
          local_c0 = pcVar19;
          (*pcVar19)(lVar6,lVar5);
          uVar3 = local_a8;
          *(long *)(lVar15 + -0x30) = local_e0;
          *(undefined8 *)(lVar15 + -0x28) = uVar3;
          *(code **)(lVar15 + -0x20) = local_98;
          *(undefined8 *)(lVar15 + -0x18) = uVar10;
          uVar14 = local_c8;
          *(ulong *)(lVar15 + -0x10) = local_c8;
          _swift_bridgeObjectRetain(uVar7);
          puVar13 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
          _swift_getWitnessTable
                    (PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar8);
          FUN_100208474(local_70,FUN_10020845c,lVar15 + -0x40,uVar8,puVar13);
          _swift_bridgeObjectRelease(uVar7);
          uVar10 = local_70[0];
          (**(code **)(local_b0 + 0x10))(lVar6,uVar14,lVar5);
          Swift::Array<undefined>::insert(lVar6,uVar10,uVar8);
          pcVar19 = local_c0;
        }
        (*pcVar19)(uVar14,lVar5);
        lVar18 = local_b8;
        lVar6 = local_f8;
        Swift::IteratorProtocol::_next();
        pcVar16 = local_100;
        lVar17 = lVar18;
        (*local_100)(lVar18,1,lVar5);
        pcVar19 = local_98;
      } while ((int)lVar17 != 1);
    }
    (**(code **)(local_108 + 8))(lVar15,lVar6);
    (**(code **)(local_118 + 8))(lVar18,local_110);
  }
  else {
    (**(code **)(local_108 + 8))(lVar15,lVar6);
    _swift_bridgeObjectRelease(uVar7);
  }
  return;
}

