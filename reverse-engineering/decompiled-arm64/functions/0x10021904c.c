// rea decompile_all
// name: FUN_10021904c
// address: 0x10021904c
// body: available
// range: 0x10021904c-0x100219383 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100219284 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10021904c(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined1 *puVar2;
  Optional OVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 unaff_x20;
  long unaff_x21;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  tuple2_conflict3 tVar16;
  undefined1 auStack_100 [8];
  long local_f8;
  long lStack_f0;
  undefined1 *local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 auStack_a0 [16];
  undefined *local_90;
  long lStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar4 = 0xff;
  local_d8 = param_1;
  local_c8 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  uVar5 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_c0 = uVar5;
  local_d0 = (undefined *)Swift::IteratorSequence::typeMetadataAccessor();
  local_e0 = *(long *)(local_d0 + -8);
  lVar8 = *(long *)(local_e0 + 0x40);
  lVar6 = 0xff;
  local_e8 = auStack_100 + -(lVar8 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lStack_f0 = CONCAT71((int7)((ulong)lVar6 >> 8),OVar3.value);
  local_f8 = *(long *)(lStack_f0 + -8);
  lVar13 = (long)(auStack_100 + -(lVar8 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = *(long *)(lVar6 + -8);
  lVar9 = lVar13 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = lVar9 - (*(long *)(*(long *)(param_3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(lVar4 + -8);
  uVar11 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = lVar8 - uVar11;
  lVar15 = lVar14 - uVar11;
  (**(code **)(*(long *)(param_3 + -8) + 0x10))(lVar8,unaff_x20,param_3);
  uVar5 = local_c0;
  Swift::Sequence::_makeIterator();
  Swift::IteratorProtocol::_next();
  lVar8 = lVar13;
  (**(code **)(lVar12 + 0x30))(lVar13,1,lVar6);
  if ((int)lVar8 == 1) {
    (**(code **)(local_f8 + 8))(lVar13,lStack_f0);
    tVar16 = Swift::Array<undefined>::_allocateUninitialized(0,lVar6);
    lVar8 = tVar16._0_8_;
  }
  else {
    (**(code **)(lVar12 + 0x20))(lVar9,lVar13,lVar6);
    (**(code **)(lVar10 + 0x10))(lVar14,lVar15,lVar4);
    puVar2 = local_e8;
    Swift::IteratorSequence::init(local_e8,lVar8,lVar4,uVar5);
    puVar1 = local_d0;
    puVar7 = PTR_Swift__Swift__IteratorSequence<undefined>_>Swift__Sequence_100702100;
    _swift_getWitnessTable
              (PTR_Swift__Swift__IteratorSequence<undefined>_>Swift__Sequence_100702100,local_d0);
    local_90 = puVar1;
    uStack_78 = local_d8;
    local_70 = local_c8;
    lVar8 = lVar9;
    lStack_88 = lVar6;
    local_80 = puVar7;
    FUN_10021707c(lVar9,FUN_10021705c,auStack_a0,puVar1,lVar6,puVar7);
    if (unaff_x21 != 0) {
      (**(code **)(local_e0 + 8))(puVar2,puVar1);
      (**(code **)(lVar12 + 8))(lVar9,lVar6);
      (**(code **)(lVar10 + 8))(lVar15,lVar4);
      return lVar9;
    }
    (**(code **)(local_e0 + 8))(puVar2,puVar1);
    (**(code **)(lVar12 + 8))(lVar9,lVar6);
  }
  (**(code **)(lVar10 + 8))(lVar15,lVar4);
  return lVar8;
}

