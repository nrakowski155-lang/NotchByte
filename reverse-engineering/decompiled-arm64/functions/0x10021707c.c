// rea decompile_all
// name: FUN_10021707c
// address: 0x10021707c
// body: available
// range: 0x10021707c-0x10021740b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021707c(undefined8 param_1,code *param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6)

{
  undefined *puVar1;
  long lVar2;
  Optional OVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  long lVar6;
  __int64 _Var7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 unaff_x20;
  long unaff_x21;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = *(long *)(lVar4 + -8);
  lVar15 = (long)&local_e0 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar16 = lVar15 - (*(long *)(*(long *)(CONCAT71(extraout_var,OVar3.value) + -8) + 0x40) + 0xfU &
                    0xfffffffffffffff0);
  local_e0 = *(long *)(param_4 + -8);
  lVar11 = lVar16 - (*(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_d8 = lVar11;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_c8 = *(long *)(lVar5 + -8);
  lVar11 = lVar11 - (*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b8 = *(long *)(param_5 + -8);
  uVar12 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = lVar11 - uVar12;
  lVar13 = local_c0 - uVar12;
  lVar6 = param_5;
  Swift::Array<undefined>::init();
  local_d0 = param_4;
  _Var7 = Swift::Sequence::get_underestimatedCount();
  if (SCARRY8(_Var7,1)) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x10021740c);
    (*pcVar17)();
  }
  uVar8 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  Swift::Array<undefined>::reserveCapacity(_Var7 + 1,uVar8);
  pcVar17 = *(code **)(local_b8 + 0x10);
  (*pcVar17)(lVar13,param_1,param_5);
  Swift::Array<undefined>::append(lVar13,uVar8);
  (*pcVar17)(local_c0,param_1,param_5);
  lVar2 = local_d0;
  (**(code **)(local_e0 + 0x10))(local_d8,unaff_x20,local_d0);
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (param_6,lVar2,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  pcVar18 = *(code **)(lVar10 + 0x30);
  lVar9 = lVar16;
  (*pcVar18)(lVar16,1,lVar4);
  lVar2 = local_c0;
  if ((int)lVar9 != 1) {
    pcVar14 = *(code **)(lVar10 + 0x20);
    do {
      (*pcVar14)(lVar15,lVar16,lVar4);
      (*param_2)(lVar2,lVar15);
      if (unaff_x21 != 0) {
        (**(code **)(lVar10 + 8))(lVar15,lVar4);
        (**(code **)(local_c8 + 8))(lVar11,lVar5);
        (**(code **)(local_b8 + 8))(lVar2,param_5);
        _swift_bridgeObjectRelease(lVar6);
        return;
      }
      (*pcVar17)(lVar13,lVar2,param_5);
      Swift::Array<undefined>::append(lVar13,uVar8);
      (**(code **)(lVar10 + 8))(lVar15,lVar4);
      Swift::IteratorProtocol::_next();
      lVar9 = lVar16;
      (*pcVar18)(lVar16,1,lVar4);
    } while ((int)lVar9 != 1);
  }
  (**(code **)(local_c8 + 8))(lVar11,lVar5);
  (**(code **)(local_b8 + 8))(lVar2,param_5);
  return;
}

