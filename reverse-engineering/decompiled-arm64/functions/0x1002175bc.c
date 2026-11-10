// rea decompile_all
// name: FUN_1002175bc
// address: 0x1002175bc
// body: available
// range: 0x1002175bc-0x10021784f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002175bc(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  Optional OVar3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long unaff_x20;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_e0 [16];
  long alStack_d0 [6];
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  
  uVar6 = *(undefined8 *)(param_2 + 0x20);
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar6,uVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_80 = CONCAT71(extraout_var,OVar3.value);
  local_88 = *(long *)(local_80 + -8);
  lVar8 = (long)&local_a0 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(param_2 + 0x18);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_78 = CONCAT71(extraout_var_00,OVar3.value);
  lVar12 = *(long *)(local_78 + -8);
  uVar9 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = lVar8 - uVar9;
  lVar11 = local_90 - uVar9;
  lVar14 = *(long *)(lVar10 + -8);
  lVar13 = lVar11 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  iVar1 = *(int *)(param_2 + 0x2c);
  (**(code **)(lVar12 + 0x10))(lVar11,unaff_x20 + iVar1);
  lVar4 = lVar11;
  (**(code **)(lVar14 + 0x30))(lVar11,1,lVar10);
  if ((int)lVar4 == 1) {
    (**(code **)(lVar12 + 8))(lVar11,local_78);
    (**(code **)(lVar14 + 0x38))(local_70,1,1,lVar10);
  }
  else {
    (**(code **)(lVar14 + 0x20))(lVar13,lVar11,lVar10);
    puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
    uVar5 = 0;
    local_98 = (long)iVar1;
    _swift_getAssociatedTypeWitness
              (0,uVar6,uVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar6,uVar7,uVar5,puVar2,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    local_a0 = lVar13;
    *(undefined8 *)(lVar13 + -0x30) = uVar7;
    *(long *)(lVar13 + -0x28) = lVar10;
    *(undefined8 *)(lVar13 + -0x20) = uVar6;
    *(long *)(lVar13 + -0x18) = lVar13;
    *(long *)(lVar13 + -0x10) = unaff_x20;
    lVar11 = local_80;
    lVar4 = local_90;
    FUN_1001c7aac(local_90,FUN_1002178f0,lVar13 + -0x40,local_80,
                  PTR___type_metadata_for_Swift_Never_100702648,lVar10,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(local_88 + 8))(lVar8,lVar11);
    (**(code **)(lVar12 + 0x28))(unaff_x20 + local_98,lVar4,local_78);
    uVar6 = local_70;
    (**(code **)(lVar14 + 0x10))(local_70,lVar13,lVar10);
    (**(code **)(lVar14 + 0x38))(uVar6,0,1,lVar10);
    (**(code **)(lVar14 + 8))(lVar13,lVar10);
  }
  return;
}

