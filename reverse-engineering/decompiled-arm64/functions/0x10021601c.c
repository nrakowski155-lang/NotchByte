// rea decompile_all
// name: FUN_10021601c
// address: 0x10021601c
// body: available
// range: 0x10021601c-0x10021662f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001002161fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10021601c(double param_1,long param_2,undefined *param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined *puVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  __int64 _Var8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  code *pcVar17;
  long lVar18;
  double dVar19;
  tuple2_conflict3 tVar20;
  long local_130;
  long local_128;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_a8;
  __int64 _Stack_a0;
  long local_88;
  long local_80 [2];
  
  lVar4 = 0xff;
  local_e8 = param_3;
  local_e0 = param_5;
  local_d8 = param_7;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_128 = CONCAT71((int7)((ulong)lVar4 >> 8),OVar2.value);
  local_130 = *(long *)(local_128 + -8);
  lVar14 = (long)&local_130 - (*(long *)(local_130 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_100 = lVar14;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_6 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_f0 = *(long *)(lVar5 + -8);
  local_f8 = lVar14 - (*(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c8 = *(long *)(lVar4 + -8);
  uVar11 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_108 = local_f8 - uVar11;
  lVar14 = local_108 - uVar11;
  lVar15 = lVar14 - uVar11;
  if (param_2 < 1) {
    tVar20 = Swift::Array<undefined>::_allocateUninitialized(0,lVar5);
    local_80[0] = tVar20._0_8_;
  }
  else {
    tVar20 = Swift::Array<undefined>::_allocateUninitialized(0,lVar5);
    local_80[0] = tVar20._0_8_;
    uVar6 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    local_c0 = param_2;
    Swift::Array<undefined>::reserveCapacity(param_2,uVar6);
    Swift::Collection::_get_startIndex();
    while( true ) {
      Swift::Collection::_get_endIndex();
      lVar7 = param_6;
      _swift_getAssociatedConformanceWitness
                (param_6,param_4,lVar4,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      local_d0 = *(undefined8 *)(lVar7 + 8);
      bVar3 = Swift::Equatable::___infix(lVar15,lVar14,lVar4);
      pcVar12 = *(code **)(local_c8 + 8);
      (*pcVar12)(lVar14,lVar4);
      if (bVar3) break;
      _Var8 = Swift::Array<undefined>::get_count(lVar7,lVar5);
      if (local_c0 <= _Var8) break;
      pcVar12 = (code *)&local_a8;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar12,lVar15,param_4,param_6);
      lVar7 = local_f8;
      (**(code **)(local_f0 + 0x10))(local_f8);
      (*pcVar12)(&local_a8,0);
      Swift::Array<undefined>::append(lVar7,uVar6);
      Swift::Collection::_formIndex();
    }
    local_118 = uVar6;
    Swift::Collection::_get_endIndex();
    bVar3 = Swift::Equatable::___infix(lVar15,lVar14,lVar4,local_d0);
    (*pcVar12)(lVar14,lVar4);
    if (!bVar3) {
      dVar19 = 1.0;
      lVar7 = local_c0;
      local_120 = param_6;
      local_110 = param_4;
      local_b8 = lVar5;
      do {
        uVar16 = local_d8;
        uVar6 = local_e0;
        puVar1 = local_e8;
        FUN_100215e58(lVar7,local_e8,local_e0,local_d8);
        dVar19 = dVar19 * param_1;
        param_1 = dVar19;
        FUN_100215f34(dVar19,puVar1,uVar6,uVar16);
        Swift::Collection::_get_endIndex();
        lVar7 = local_100;
        Swift::Collection::_index(lVar15);
        (*pcVar12)(lVar14,lVar4);
        lVar13 = local_c8;
        pcVar17 = *(code **)(local_c8 + 0x30);
        lVar9 = lVar7;
        (*pcVar17)(lVar7,1,lVar4);
        lVar5 = local_108;
        if ((int)lVar9 == 1) {
          Swift::Collection::_get_endIndex();
          lVar13 = local_c8;
          (*pcVar12)(lVar15,lVar4);
          lVar9 = lVar7;
          (*pcVar17)(lVar7,1,lVar4);
          lVar18 = local_b8;
          if ((int)lVar9 != 1) {
            (**(code **)(local_130 + 8))(lVar7,local_128);
          }
        }
        else {
          (*pcVar12)(lVar15,lVar4);
          lVar5 = local_108;
          (**(code **)(lVar13 + 0x20))(local_108,lVar7,lVar4);
          lVar18 = local_b8;
        }
        (**(code **)(lVar13 + 0x20))(lVar15,lVar5,lVar4);
        uVar6 = local_110;
        Swift::Collection::_get_endIndex();
        uVar16 = local_d0;
        bVar3 = Swift::Equatable::___infix(lVar15,lVar14,lVar4,local_d0);
        (*pcVar12)(lVar14,lVar4);
        lVar7 = local_c0;
        if (!bVar3) {
          _Var8 = Swift::Array<undefined>::get_count(lVar9,lVar18);
          if (_Var8 < 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x100216630);
            (*pcVar12)();
          }
          local_a8 = 0;
          _Stack_a0 = _Var8;
          FUN_100216b7c();
          (extension_Swift)::Swift::FixedWidthInteger::_random((Range<undefined>)&local_a8,local_e8)
          ;
          lVar18 = local_88;
          pcVar17 = (code *)&local_a8;
          __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                    (pcVar17,lVar15,uVar6,param_6);
          lVar13 = local_f0;
          lVar5 = local_f8;
          (**(code **)(local_f0 + 0x10))(local_f8);
          (*pcVar17)(&local_a8,0);
          Swift::Array<undefined>::_makeMutableAndUnique(local_118);
          lVar10 = local_80[0];
          thunk_FUN_100086ca4(lVar18,local_80[0],local_b8);
          FUN_1001d7500(lVar10,local_b8);
          lVar9 = local_b8;
          lVar7 = local_c0;
          param_6 = local_120;
          (**(code **)(lVar13 + 0x28))(lVar10 + *(long *)(lVar13 + 0x48) * lVar18,lVar5,local_b8);
          FUN_1001d7660(local_80,lVar9);
          Swift::Collection::_formIndex();
          uVar16 = local_d0;
        }
        Swift::Collection::_get_endIndex();
        bVar3 = Swift::Equatable::___infix(lVar15,lVar14,lVar4,uVar16);
        (*pcVar12)(lVar14,lVar4);
      } while (!bVar3);
    }
    uVar6 = local_118;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,local_118);
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar6);
    (extension_Swift)::Swift::MutableCollection::_shuffle(local_e8);
    (*pcVar12)(lVar15,lVar4);
  }
  return local_80[0];
}

