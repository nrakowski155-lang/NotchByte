// rea decompile_all
// name: FUN_1001c5738
// address: 0x1001c5738
// body: available
// range: 0x1001c5738-0x1001c5a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001c5738(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  undefined1 auStack_e0 [8];
  long local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  long lStack_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar5 = 0;
  local_90 = param_1;
  local_88 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_a0 = *(long *)(lVar5 + -8);
  lVar9 = *(long *)(local_a0 + 0x40);
  lVar6 = 0;
  local_d0 = auStack_e0 + -(lVar9 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness(0,param_5,param_3,puVar2,puVar1);
  local_a8 = *(long *)(lVar6 + -8);
  lVar10 = (long)(auStack_e0 + -(lVar9 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_d8 = lVar10;
  local_c8 = param_3;
  lStack_c0 = param_5;
  local_b8 = param_4;
  local_b0 = param_6;
  local_80 = param_3;
  uStack_78 = param_4;
  local_70 = param_5;
  lStack_68 = param_6;
  FUN_1001c5a50(0,&local_80);
  lVar9 = *(long *)(lVar7 + -8);
  uVar11 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar10 = lVar10 - uVar11;
  lVar16 = lVar10 - uVar11;
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,0,0);
  lVar14 = *(long *)(lVar8 + -8);
  lVar12 = lVar16 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar13 = (long)*(int *)(lVar8 + 0x30);
  pcVar15 = *(code **)(lVar9 + 0x10);
  local_98 = lVar9;
  (*pcVar15)(lVar12,local_90,lVar7);
  (*pcVar15)(lVar12 + lVar13,local_88,lVar7);
  lVar9 = lVar12;
  _swift_getEnumCaseMultiPayload(lVar12,lVar7);
  if ((int)lVar9 == 1) {
    (*pcVar15)(lVar10,lVar12,lVar7);
    lVar9 = lVar12 + lVar13;
    _swift_getEnumCaseMultiPayload(lVar9,lVar7);
    lVar16 = local_a0;
    puVar3 = local_d0;
    if ((int)lVar9 == 1) {
      (**(code **)(local_a0 + 0x20))(local_d0,lVar12 + lVar13,lVar5);
      lVar9 = local_b0;
      _swift_getAssociatedConformanceWitness
                (local_b0,local_b8,lVar5,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar4 = Swift::Equatable::___infix(lVar10,puVar3,lVar5,*(undefined8 *)(lVar9 + 8));
      pcVar15 = *(code **)(lVar16 + 8);
      (*pcVar15)(puVar3,lVar5);
      (*pcVar15)(lVar10,lVar5);
      lVar14 = local_98;
      goto LAB_1001c5a1c;
    }
    pcVar15 = *(code **)(local_a0 + 8);
    lVar16 = lVar10;
    lVar6 = lVar5;
  }
  else {
    (*pcVar15)(lVar16,lVar12,lVar7);
    lVar9 = lVar12 + lVar13;
    _swift_getEnumCaseMultiPayload(lVar9,lVar7);
    lVar10 = local_a8;
    lVar5 = local_d8;
    if ((int)lVar9 != 1) {
      (**(code **)(local_a8 + 0x20))(local_d8,lVar12 + lVar13,lVar6);
      lVar9 = lStack_c0;
      _swift_getAssociatedConformanceWitness
                (lStack_c0,local_c8,lVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar4 = Swift::Equatable::___infix(lVar16,lVar5,lVar6,*(undefined8 *)(lVar9 + 8));
      pcVar15 = *(code **)(lVar10 + 8);
      (*pcVar15)(lVar5,lVar6);
      (*pcVar15)(lVar16,lVar6);
      lVar14 = local_98;
      goto LAB_1001c5a1c;
    }
    pcVar15 = *(code **)(local_a8 + 8);
  }
  (*pcVar15)(lVar16,lVar6);
  bVar4 = false;
  lVar7 = lVar8;
LAB_1001c5a1c:
  (**(code **)(lVar14 + 8))(lVar12,lVar7);
  return bVar4;
}

