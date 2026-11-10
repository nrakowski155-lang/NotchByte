// rea decompile_all
// name: FUN_1001c5c00
// address: 0x1001c5c00
// body: available
// range: 0x1001c5c00-0x1001c5f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001c5c00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  long local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar9 = 0;
  local_90 = param_1;
  local_88 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_98 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = auStack_d0 + -uVar14;
  lVar15 = (long)local_b0 - uVar14;
  lVar10 = 0;
  local_b8 = lVar15;
  _swift_getAssociatedTypeWitness(0,param_5,param_3,puVar2,puVar1);
  local_a0 = *(long *)(lVar10 + -8);
  uVar14 = *(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = lVar15 - uVar14;
  lVar16 = local_c0 - uVar14;
  lVar11 = 0xff;
  local_c8 = lVar16;
  local_a8 = param_6;
  local_80 = param_3;
  uStack_78 = param_4;
  local_70 = param_5;
  uStack_68 = param_6;
  FUN_1001c5a50(0xff,&local_80);
  lVar15 = 0;
  _swift_getTupleTypeMetadata2(0,lVar11,lVar11,0,0);
  lVar16 = lVar16 - (*(long *)(*(long *)(lVar15 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = (long)*(int *)(lVar15 + 0x30);
  lVar19 = *(long *)(lVar11 + -8);
  pcVar17 = *(code **)(lVar19 + 0x10);
  (*pcVar17)(lVar16,local_90,lVar11);
  (*pcVar17)(lVar16 + lVar18,local_88,lVar11);
  lVar12 = lVar16;
  _swift_getEnumCaseMultiPayload(lVar16,lVar11);
  lVar15 = lVar16 + lVar18;
  _swift_getEnumCaseMultiPayload(lVar15,lVar11);
  lVar7 = local_98;
  lVar6 = local_a0;
  lVar4 = local_b8;
  lVar3 = local_c8;
  if ((int)lVar12 == 1) {
    if ((int)lVar15 == 1) {
      pcVar17 = *(code **)(local_98 + 0x20);
      (*pcVar17)(local_b8,lVar16,lVar9);
      puVar5 = local_b0;
      (*pcVar17)(local_b0,lVar16 + lVar18,lVar9);
      uVar13 = local_a8;
      _swift_getAssociatedConformanceWitness
                (local_a8,param_4,lVar9,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar8 = Swift::Comparable::<_infix(lVar4,puVar5,lVar9,uVar13);
      pcVar17 = *(code **)(lVar7 + 8);
      (*pcVar17)(puVar5,lVar9);
      (*pcVar17)(lVar4,lVar9);
    }
    else {
      (**(code **)(lVar19 + 8))(lVar16 + lVar18,lVar11);
      (**(code **)(local_98 + 8))(lVar16,lVar9);
      bVar8 = false;
    }
  }
  else if ((int)lVar15 == 1) {
    (**(code **)(lVar19 + 8))(lVar16 + lVar18,lVar11);
    (**(code **)(local_a0 + 8))(lVar16,lVar10);
    bVar8 = true;
  }
  else {
    pcVar17 = *(code **)(local_a0 + 0x20);
    (*pcVar17)(local_c8,lVar16,lVar10);
    lVar15 = local_c0;
    (*pcVar17)(local_c0,lVar16 + lVar18,lVar10);
    _swift_getAssociatedConformanceWitness
              (param_5,param_3,lVar10,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar8 = Swift::Comparable::<_infix(lVar3,lVar15,lVar10,param_5);
    pcVar17 = *(code **)(lVar6 + 8);
    (*pcVar17)(lVar15,lVar10);
    (*pcVar17)(lVar3,lVar10);
  }
  return bVar8;
}

