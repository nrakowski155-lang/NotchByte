// rea decompile_all
// name: FUN_1001c8498
// address: 0x1001c8498
// body: available
// range: 0x1001c8498-0x1001c87b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c8498(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long lStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar10 = *(long *)(param_5 + 8);
  uVar12 = *(undefined8 *)(param_3 + 0x18);
  lVar4 = 0;
  local_d8 = param_5;
  local_b0 = param_2;
  local_a0 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar10,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_c8 = *(long *)(lVar4 + -8);
  uVar8 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = (long)&local_f0 - uVar8;
  lVar9 = local_c0 - uVar8;
  uVar17 = *(undefined8 *)(param_4 + 8);
  uVar16 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  local_d0 = param_3;
  local_b8 = param_4;
  local_a8 = lVar9;
  _swift_getAssociatedTypeWitness(0,uVar17,uVar16,puVar2,puVar1);
  lVar15 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar9 = lVar9 - uVar8;
  lVar13 = lVar9 - uVar8;
  lVar6 = 0;
  local_98 = uVar12;
  local_90 = lVar10;
  local_80 = uVar16;
  uStack_78 = uVar12;
  local_70 = uVar17;
  lStack_68 = lVar10;
  FUN_1001c5a50(0,&local_80);
  lVar11 = lVar13 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar6 + -8) + 0x10))(lVar11,local_b0,lVar6);
  lVar7 = lVar11;
  _swift_getEnumCaseMultiPayload(lVar11,lVar6);
  lVar10 = local_a8;
  lVar6 = local_c8;
  if ((int)lVar7 == 1) {
    local_f0 = lVar9;
    local_e8 = lVar15;
    local_e0 = lVar13;
    local_b0 = lVar5;
    (**(code **)(local_c8 + 0x20))(local_a8,lVar11,lVar4);
    lVar7 = local_90;
    uVar12 = local_98;
    lVar9 = local_c0;
    Swift::Collection::_get_startIndex();
    _swift_getAssociatedConformanceWitness
              (lVar7,uVar12,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar3 = Swift::Equatable::___infix(lVar10,lVar9,lVar4,*(undefined8 *)(lVar7 + 8));
    pcVar14 = *(code **)(lVar6 + 8);
    (*pcVar14)(lVar9,lVar4);
    uVar12 = local_98;
    lVar10 = local_a8;
    lVar9 = local_c0;
    lVar6 = local_f0;
    if (!bVar3) {
      Swift::BidirectionalCollection::_index();
      (*pcVar14)(lVar10,lVar4);
      FUN_1001c5b60(local_a0,lVar9,uVar16,uVar12,uVar17,local_90);
      return;
    }
    Swift::Collection::_get_endIndex();
    lVar9 = local_e0;
    Swift::BidirectionalCollection::_index();
    (**(code **)(local_e8 + 8))(lVar6,local_b0);
    (*pcVar14)(local_a8,lVar4);
  }
  else {
    (**(code **)(lVar15 + 0x20))(lVar13,lVar11,lVar5);
    Swift::BidirectionalCollection::_index();
    (**(code **)(lVar15 + 8))(lVar13,lVar5);
  }
  FUN_1001c5abc(local_a0,lVar9,uVar16,local_98,uVar17,local_90);
  return;
}

