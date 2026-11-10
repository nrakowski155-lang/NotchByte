// rea decompile_all
// name: FUN_1001e1c94
// address: 0x1001e1c94
// body: available
// range: 0x1001e1c94-0x1001e1f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001e1c94(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  Optional OVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  undefined7 extraout_var;
  long lVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  uVar8 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_4 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar9 = 0xff;
  local_88 = uVar8;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,uVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_68 = lVar9;
  OVar6 = Swift::Optional::typeMetadataAccessor();
  local_70 = CONCAT71(extraout_var,OVar6.value);
  lVar14 = *(long *)(local_70 + -8);
  uVar11 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_80 = (long)&local_a0 - uVar11;
  local_78 = local_80 - uVar11;
  lVar12 = local_78 - uVar11;
  uVar8 = 0;
  _swift_getAssociatedTypeWitness(0,param_4,param_3,puVar3,puVar2);
  lVar9 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar8,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar7 = Swift::Equatable::___infix(param_1,param_2,uVar8,*(undefined8 *)(lVar9 + 8));
  if (bVar7) {
    lVar9 = 0;
    local_98 = param_5;
    FUN_1001e1c88(0,param_3,param_4,param_5);
    lVar4 = local_70;
    iVar1 = *(int *)(lVar9 + 0x2c);
    pcVar15 = *(code **)(lVar14 + 0x10);
    local_90 = lVar9;
    (*pcVar15)(lVar12,param_1 + iVar1,local_70);
    lVar5 = local_68;
    local_a0 = *(long *)(local_68 + -8);
    pcVar13 = *(code **)(local_a0 + 0x30);
    lVar10 = lVar12;
    (*pcVar13)(lVar12,1,local_68);
    (**(code **)(lVar14 + 8))(lVar12,lVar4);
    lVar9 = local_78;
    if ((int)lVar10 == 1) {
      bVar7 = false;
    }
    else {
      (*pcVar15)(local_78,param_1 + iVar1,lVar4);
      lVar14 = lVar9;
      (*pcVar13)(lVar9,1,lVar5);
      lVar12 = local_80;
      if ((int)lVar14 == 1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1001e1f30);
        (*pcVar13)();
      }
      (*pcVar15)(local_80,param_2 + *(int *)(local_90 + 0x2c),lVar4);
      lVar14 = lVar12;
      (*pcVar13)(lVar12,1,lVar5);
      if ((int)lVar14 == 1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x1001e1f34);
        (*pcVar13)();
      }
      uVar8 = local_98;
      _swift_getAssociatedConformanceWitness
                (local_98,local_88,lVar5,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar7 = Swift::Comparable::<_infix(lVar9,lVar12,lVar5,uVar8);
      pcVar13 = *(code **)(local_a0 + 8);
      (*pcVar13)(lVar12,lVar5);
      (*pcVar13)(lVar9,lVar5);
    }
  }
  else {
    bVar7 = Swift::Comparable::<_infix(param_1,param_2,uVar8,lVar9);
  }
  return bVar7;
}

