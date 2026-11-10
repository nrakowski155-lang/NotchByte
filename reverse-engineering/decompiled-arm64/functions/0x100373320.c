// rea decompile_all
// name: FUN_100373320
// address: 0x100373320
// body: available
// range: 0x100373320-0x100373843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100373320(code *param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  long lVar3;
  long lVar4;
  ContiguousArray<undefined> CVar5;
  ContiguousArray CVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar9;
  long extraout_x8_03;
  long lVar10;
  long extraout_x8_04;
  code *pcVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  undefined8 unaff_x20;
  long unaff_x21;
  long lVar16;
  long lVar17;
  long local_110;
  long local_108;
  long local_100;
  undefined8 local_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  undefined *local_70 [2];
  
  lVar2 = 0;
  local_f8 = param_8;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar17 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_100 = *(long *)(param_5 + -8);
  local_108 = (long)&local_110 - extraout_x8;
  local_f0 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar13 = ((long)&local_110 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar13 - extraout_x12;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_e0 = CONCAT71(extraout_var,OVar1.value);
  local_e8 = *(long *)(lStack_e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar14 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_4 + -8) + 0x40));
  lVar15 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_01;
  lVar9 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar10 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_d0 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar16 = lVar10 - extraout_x8_04;
  lVar4 = Swift::Sequence::get_underestimatedCount();
  CVar5 = Swift::ContiguousArray::init();
  CVar6 = Swift::ContiguousArray::typeMetadataAccessor();
  Swift::ContiguousArray::reserveCapacity(lVar4,CVar6);
  (**(code **)(lVar9 + 0x10))(lVar10,unaff_x20,param_3);
  Swift::Sequence::_makeIterator();
  if (lVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x100373840);
    (*pcVar11)();
  }
  if (lVar4 == 0) {
    _swift_getAssociatedConformanceWitness
              (param_6,param_3,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
  }
  else {
    _swift_getAssociatedConformanceWitness
              (param_6,param_3,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    do {
      Swift::IteratorProtocol::_next();
      lVar9 = lVar14;
      (**(code **)(lVar17 + 0x30))(lVar14,1,lVar2);
      if ((int)lVar9 == 1) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x100373844);
        (*pcVar11)();
      }
      (*param_1)(lVar15,lVar14,lVar8);
      if (unaff_x21 != 0) {
        (**(code **)(local_d0 + 8))(lVar16,lVar3);
        _swift_release(CVar5.unknown);
        (**(code **)(local_100 + 0x20))(local_f8,lVar8,local_f0);
        (**(code **)(lVar17 + 8))(lVar14,lVar2);
        return;
      }
      (**(code **)(lVar17 + 8))(lVar14,lVar2);
      Swift::ContiguousArray::append(lVar15,CVar6.unknown);
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  lVar9 = local_d8;
  Swift::IteratorProtocol::_next();
  pcVar11 = *(code **)(lVar17 + 0x30);
  lVar10 = lVar9;
  (*pcVar11)(lVar9,1,lVar2);
  lVar8 = local_108;
  lVar4 = local_110;
  if ((int)lVar10 != 1) {
    pcVar12 = *(code **)(lVar17 + 0x20);
    do {
      (*pcVar12)(lVar8,lVar9,lVar2);
      (*param_1)(lVar4,lVar8,lVar13);
      if (unaff_x21 != 0) {
        (**(code **)(lVar17 + 8))(lVar8,lVar2);
        (**(code **)(local_d0 + 8))(lVar16,lVar3);
        _swift_release(CVar5.unknown);
        (**(code **)(local_100 + 0x20))(local_f8,lVar13,local_f0);
        return;
      }
      (**(code **)(lVar17 + 8))(lVar8,lVar2);
      Swift::ContiguousArray::append(lVar4,CVar6.unknown);
      Swift::IteratorProtocol::_next();
      lVar10 = lVar9;
      (*pcVar11)(lVar9,1,lVar2);
    } while ((int)lVar10 != 1);
  }
  (**(code **)(local_d0 + 8))(lVar16,lVar3);
  (**(code **)(local_e8 + 8))(lVar9,lStack_e0);
  puVar7 = PTR_Swift__Swift__ContiguousArray<undefined>_>Swift__Sequence_100702048;
  local_70[0] = CVar5.unknown;
  _swift_getWitnessTable
            (PTR_Swift__Swift__ContiguousArray<undefined>_>Swift__Sequence_100702048,CVar6.unknown);
  Swift::Array<undefined>::_init(local_70,param_4,CVar6.unknown,puVar7);
  return;
}

