// rea decompile_all
// name: FUN_1001dd3d4
// address: 0x1001dd3d4
// body: available
// range: 0x1001dd3d4-0x1001dd68b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001dd3d4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  Optional OVar6;
  long lVar7;
  undefined7 extraout_var;
  long lVar8;
  undefined7 extraout_var_00;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 unaff_x20;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long local_a0;
  long local_98;
  long local_90;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  lVar14 = *(long *)(param_2 + 0x18);
  local_90 = *(long *)(lVar14 + -8);
  uVar12 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = (long)&local_a0 - uVar12;
  lVar13 = local_a0 - uVar12;
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  lVar7 = 0xff;
  local_98 = lVar13;
  _swift_getAssociatedTypeWitness
            (0xff,uVar10,lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  OVar6 = Swift::Optional::typeMetadataAccessor();
  lVar13 = lVar13 - (*(long *)(*(long *)(CONCAT71(extraout_var,OVar6.value) + -8) + 0x40) + 0xfU &
                    0xfffffffffffffff0);
  uVar11 = *(undefined8 *)(param_2 + 0x20);
  lVar18 = *(long *)(param_2 + 0x10);
  lVar8 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar11,lVar18,puVar2,puVar1);
  OVar6 = Swift::Optional::typeMetadataAccessor();
  lVar19 = lVar13 - (*(long *)(*(long *)(CONCAT71(extraout_var_00,OVar6.value) + -8) + 0x40) + 0xfU
                    & 0xfffffffffffffff0);
  lVar20 = *(long *)(lVar18 + -8);
  uVar12 = *(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar19 - uVar12;
  lVar17 = lVar15 - uVar12;
  lVar16 = lVar17 - (*(long *)(*(long *)(param_2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(param_2 + -8) + 0x10))(lVar16,unaff_x20,param_2);
  lVar9 = lVar16;
  _swift_getEnumCaseMultiPayload(lVar16,param_2);
  lVar4 = local_90;
  lVar3 = local_98;
  bVar5 = (int)lVar9 != 1;
  if (bVar5) {
    (**(code **)(lVar20 + 0x20))(lVar17,lVar16,lVar18);
    (**(code **)(lVar20 + 0x10))(lVar15,lVar17,lVar18);
    Swift::Sequence::_makeIterator();
    (**(code **)(lVar20 + 8))(lVar17,lVar18);
    (**(code **)(*(long *)(lVar8 + -8) + 0x38))(lVar19,0,1,lVar8);
  }
  else {
    (**(code **)(local_90 + 0x20))(local_98,lVar16,lVar14);
    (**(code **)(*(long *)(lVar8 + -8) + 0x38))(lVar19,1,1,lVar8);
    (**(code **)(lVar4 + 0x10))(local_a0,lVar3,lVar14);
    Swift::Sequence::_makeIterator();
    (**(code **)(lVar4 + 8))(lVar3,lVar14);
  }
  (**(code **)(*(long *)(lVar7 + -8) + 0x38))(lVar13,bVar5,1);
  FUN_1001dd2d8(param_1,lVar19,lVar13,lVar18,lVar14,uVar11,uVar10);
  return;
}

