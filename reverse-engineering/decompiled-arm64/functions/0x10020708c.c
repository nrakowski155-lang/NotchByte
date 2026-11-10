// rea decompile_all
// name: FUN_10020708c
// address: 0x10020708c
// body: available
// range: 0x10020708c-0x1002076eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002076b0) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100207238 */
/* WARNING: Removing unreachable block (ram,0x00010020767c) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10020708c(long param_1,code *param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  Optional OVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  __int64 _Var7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 unaff_x20;
  long lVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  tuple2_conflict3 tVar20;
  undefined1 auStack_150 [16];
  long alStack_140 [6];
  undefined1 auStack_110 [8];
  long local_108;
  long lStack_100;
  long local_f8;
  code *local_f0;
  code *local_e8;
  code *local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined1 *local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  code *local_a0;
  undefined8 local_98;
  long local_70 [2];
  long local_58;
  
  lVar4 = 0xff;
  local_b8 = param_1;
  local_b0 = param_5;
  local_a0 = param_2;
  local_98 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lStack_100 = CONCAT71((int7)((ulong)lVar4 >> 8),OVar3.value);
  local_108 = *(long *)(lStack_100 + -8);
  uVar11 = *(long *)(local_108 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = auStack_110 + -uVar11;
  local_c0 = (long)local_c8 - uVar11;
  lVar19 = local_c0 - uVar11;
  lVar13 = *(long *)(lVar4 + -8);
  uVar11 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = lVar19 - uVar11;
  lVar16 = local_a8 - uVar11;
  lVar17 = lVar16 - uVar11;
  lVar15 = *(long *)(param_4 + -8);
  lVar14 = lVar17 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_f8 = *(long *)(lVar5 + -8);
  lVar12 = lVar14 - (*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar15 + 0x10))(lVar14,unaff_x20,param_4);
  local_d0 = param_4;
  Swift::Sequence::_makeIterator();
  tVar20 = Swift::Array<undefined>::_allocateUninitialized(0,lVar4);
  local_58 = tVar20._0_8_;
  uVar6 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  lVar14 = local_b8;
  Swift::Array<undefined>::reserveCapacity(local_b8,uVar6);
  _Var7 = Swift::Array<undefined>::get_count(uVar6,lVar4);
  if (_Var7 < lVar14) {
    _swift_getAssociatedConformanceWitness
              (local_b0,local_d0,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    do {
      Swift::IteratorProtocol::_next();
      lVar15 = lVar19;
      (**(code **)(lVar13 + 0x30))(lVar19,1,lVar4);
      if ((int)lVar15 == 1) {
        (**(code **)(local_108 + 8))(lVar19,lStack_100);
        break;
      }
      (**(code **)(lVar13 + 0x20))(lVar17,lVar19,lVar4);
      (**(code **)(lVar13 + 0x10))(lVar16,lVar17,lVar4);
      Swift::Array<undefined>::append(lVar16,uVar6);
      (**(code **)(lVar13 + 8))(lVar17,lVar4);
      _Var7 = Swift::Array<undefined>::get_count(lVar15,lVar4);
    } while (_Var7 < lVar14);
  }
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar6);
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar6);
  (extension_Swift)::Swift::MutableCollection::_sort();
  if (unaff_x21 == 0) {
    uVar8 = local_b0;
    _swift_getAssociatedConformanceWitness
              (local_b0,local_d0,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    lVar14 = local_c0;
    local_d8 = uVar8;
    Swift::IteratorProtocol::_next();
    pcVar18 = *(code **)(lVar13 + 0x30);
    lVar15 = lVar14;
    (*pcVar18)(lVar14,1,lVar4);
    if ((int)lVar15 != 1) {
      local_e0 = *(code **)(lVar13 + 0x20);
      uVar11 = local_a8;
      local_e8 = pcVar18;
      do {
        (*local_e0)(uVar11,lVar14,lVar4);
        local_b8 = local_58;
        local_70[0] = local_58;
        puVar9 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar6);
        puVar2 = local_c8;
        (extension_Swift)::Swift::Collection::_get_first();
        puVar10 = puVar2;
        (*pcVar18)(puVar2,1,lVar4);
        if ((int)puVar10 == 1) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x1002076ec);
          (*pcVar18)();
        }
        (*local_a0)(uVar11,puVar2);
        pcVar18 = *(code **)(lVar13 + 8);
        (*pcVar18)(puVar2,lVar4);
        uVar8 = local_b0;
        lVar14 = local_b8;
        uVar1 = uVar11 & 1;
        uVar11 = local_a8;
        if (uVar1 == 0) {
          *(long *)(lVar12 + -0x30) = local_d0;
          *(undefined8 *)(lVar12 + -0x28) = uVar8;
          uVar8 = local_98;
          *(code **)(lVar12 + -0x20) = local_a0;
          *(undefined8 *)(lVar12 + -0x18) = uVar8;
          *(ulong *)(lVar12 + -0x10) = local_a8;
          _swift_bridgeObjectRetain(lVar14);
          FUN_100208474(local_70,FUN_1002082e8,lVar12 + -0x40,uVar6,puVar9);
          local_f0 = pcVar18;
          _swift_bridgeObjectRelease(lVar14);
          lVar14 = local_70[0];
          if (1 < local_70[0]) {
            lVar15 = 0;
            do {
              Swift::Array<undefined>::get_subscript(lVar16,lVar15 + 1,local_58,lVar4);
              Swift::Array<undefined>::_makeMutableAndUnique(uVar6);
              lVar17 = local_58;
              thunk_FUN_100086ca4(lVar15,local_58,lVar4);
              FUN_1001d7500(lVar17,lVar4);
              (**(code **)(lVar13 + 0x28))(lVar17 + *(long *)(lVar13 + 0x48) * lVar15,lVar16,lVar4);
              FUN_1001d7660(&local_58,lVar4);
              lVar17 = lVar15 + 2;
              lVar15 = lVar15 + 1;
            } while (lVar17 != lVar14);
          }
          if (SBORROW8(lVar14,1)) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)SoftwareBreakpoint(1,0x1002076e8);
            (*pcVar18)();
          }
          Swift::Array<undefined>::_makeMutableAndUnique(uVar6);
          lVar15 = local_58;
          thunk_FUN_100086ca4(lVar14 + -1,local_58,lVar4);
          FUN_1001d7500(lVar15,lVar4);
          uVar11 = local_a8;
          (**(code **)(lVar13 + 0x18))
                    (lVar15 + *(long *)(lVar13 + 0x48) * (lVar14 + -1),local_a8,lVar4);
          FUN_1001d7660(&local_58,lVar4);
          pcVar18 = local_f0;
        }
        (*pcVar18)(uVar11,lVar4);
        lVar14 = local_c0;
        Swift::IteratorProtocol::_next();
        pcVar18 = local_e8;
        lVar15 = lVar14;
        (*local_e8)(lVar14,1,lVar4);
      } while ((int)lVar15 != 1);
    }
    (**(code **)(local_f8 + 8))(lVar12,lVar5);
    (**(code **)(local_108 + 8))(lVar14,lStack_100);
  }
  else {
    (**(code **)(local_f8 + 8))(lVar12,lVar5);
    _swift_bridgeObjectRelease(local_58);
  }
  return;
}

