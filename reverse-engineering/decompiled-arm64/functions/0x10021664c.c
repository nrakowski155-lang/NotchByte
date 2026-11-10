// rea decompile_all
// name: FUN_10021664c
// address: 0x10021664c
// body: available
// range: 0x10021664c-0x100216b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100216818 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10021664c(double param_1,long param_2,undefined *param_3,long param_4,undefined8 param_5,
                  long param_6,undefined8 param_7)

{
  bool bVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  Optional OVar6;
  long lVar7;
  long lVar9;
  undefined8 uVar10;
  __int64 _Var11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  long lVar15;
  undefined1 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined1 *puVar20;
  long lVar21;
  undefined8 unaff_x20;
  long lVar22;
  long lVar23;
  double dVar24;
  tuple2_conflict3 tVar25;
  undefined1 auStack_120 [8];
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_98;
  __int64 _Stack_90;
  long local_88;
  long local_80 [2];
  long lVar8;
  
  puVar14 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar6 = Swift::Optional::typeMetadataAccessor();
  lVar8 = CONCAT71((int7)((ulong)lVar7 >> 8),OVar6.value);
  lVar23 = *(long *)(lVar8 + -8);
  uVar17 = *(long *)(lVar23 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar20 = auStack_120 + -uVar17;
  lVar22 = (long)puVar20 - uVar17;
  local_108 = lVar22 - uVar17;
  lVar21 = *(long *)(lVar7 + -8);
  uVar17 = *(long *)(lVar21 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_e0 = local_108 - uVar17;
  local_f8 = local_e0 - uVar17;
  local_f0 = local_f8 - uVar17;
  local_110 = *(long *)(param_4 + -8);
  lVar18 = local_f0 - (*(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_100 = lVar18;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,puVar14,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_118 = *(long *)(lVar9 + -8);
  lVar19 = *(long *)(local_118 + 0x40);
  if (param_2 < 1) {
    tVar25 = Swift::Array<undefined>::_allocateUninitialized(0,lVar7);
    local_80[0] = tVar25._0_8_;
  }
  else {
    tVar25 = Swift::Array<undefined>::_allocateUninitialized(0,lVar7);
    local_80[0] = tVar25._0_8_;
    uVar10 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    Swift::Array<undefined>::reserveCapacity(param_2);
    (**(code **)(local_110 + 0x10))(local_100,unaff_x20,param_4);
    Swift::Sequence::_makeIterator();
    _Var11 = Swift::Array<undefined>::get_count(uVar10,lVar7);
    lVar15 = local_108;
    if (_Var11 < param_2) {
      lVar12 = param_6;
      _swift_getAssociatedConformanceWitness
                (param_6,param_4,lVar9,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      local_100 = lVar12;
      do {
        Swift::IteratorProtocol::_next();
        lVar13 = lVar15;
        (**(code **)(lVar21 + 0x30))(lVar15,1,lVar7);
        lVar12 = local_f0;
        if ((int)lVar13 == 1) {
          (**(code **)(lVar23 + 8))(lVar15,lVar8);
          break;
        }
        (**(code **)(lVar21 + 0x20))(local_f0,lVar15,lVar7);
        lVar2 = local_f8;
        (**(code **)(lVar21 + 0x10))(local_f8,lVar12,lVar7);
        Swift::Array<undefined>::append(lVar2,uVar10);
        (**(code **)(lVar21 + 8))(local_f0,lVar7);
        _Var11 = Swift::Array<undefined>::get_count(lVar13,lVar7);
      } while (_Var11 < param_2);
    }
    dVar24 = 1.0;
    local_e8 = lVar23;
    while( true ) {
      lVar23 = local_e8;
      FUN_100215e58(param_2,param_3,param_5,param_7);
      dVar24 = dVar24 * param_1;
      puVar14 = param_3;
      param_1 = dVar24;
      FUN_100215f34(dVar24,param_3,param_5,param_7);
      _swift_getAssociatedConformanceWitness
                (param_6,param_4,lVar9,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      if (0 < (long)puVar14) {
        do {
          Swift::IteratorProtocol::_next();
          lVar15 = lVar22;
          (**(code **)(lVar21 + 0x30))(lVar22,1,lVar7);
          (**(code **)(lVar23 + 8))(lVar22,lVar8);
          bVar4 = (int)lVar15 != 1;
          bVar5 = puVar14 != (undefined *)0x1;
          bVar1 = 0 < (long)puVar14;
          puVar14 = puVar14 + -1;
        } while ((bVar4 && bVar5) && (!bVar4 || bVar1));
      }
      Swift::IteratorProtocol::_next();
      puVar16 = puVar20;
      (**(code **)(lVar21 + 0x30))(puVar20,1,lVar7);
      lVar15 = local_e0;
      if ((int)puVar16 == 1) break;
      (**(code **)(lVar21 + 0x20))(local_e0,puVar20,lVar7);
      _Var11 = Swift::Array<undefined>::get_count(puVar16,lVar7);
      if (_Var11 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100216b60);
        (*pcVar3)();
      }
      local_98 = 0;
      _Stack_90 = _Var11;
      FUN_100216b7c();
      (extension_Swift)::Swift::FixedWidthInteger::_random((Range<undefined>)&local_98,param_3);
      lVar23 = local_88;
      Swift::Array<undefined>::_makeMutableAndUnique(uVar10);
      lVar12 = local_80[0];
      thunk_FUN_100086ca4(lVar23,local_80[0],lVar7);
      FUN_1001d7500(lVar12,lVar7);
      (**(code **)(lVar21 + 0x18))(lVar12 + *(long *)(lVar21 + 0x48) * lVar23,lVar15,lVar7);
      FUN_1001d7660(local_80,lVar7);
      (**(code **)(lVar21 + 8))(lVar15,lVar7);
    }
    (**(code **)(lVar23 + 8))(puVar20,lVar8);
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar10);
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar10);
    (extension_Swift)::Swift::MutableCollection::_shuffle(param_3);
    (**(code **)(local_118 + 8))(lVar18 - (lVar19 + 0xfU & 0xfffffffffffffff0),lVar9);
  }
  return local_80[0];
}

