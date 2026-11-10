// rea decompile_all
// name: FUN_10021068c
// address: 0x10021068c
// body: available
// range: 0x10021068c-0x100210947 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021068c(undefined8 param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  long lVar16;
  undefined1 auStack_f0 [8];
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  ulong local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long lStack_68;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar12 = *(undefined8 *)(param_4 + 8);
  uVar9 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0;
  local_d0 = param_4;
  local_b0 = param_1;
  local_90 = param_2;
  _swift_getAssociatedTypeWitness
            (0,uVar12,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_e8 = *(long *)(lVar5 + -8);
  lVar7 = *(long *)(local_e8 + 0x40);
  lVar13 = *(long *)(param_5 + 8);
  uVar15 = *(undefined8 *)(param_3 + 0x18);
  lVar6 = 0;
  local_d8 = lVar5;
  local_b8 = param_5;
  local_98 = auStack_f0 + -(lVar7 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness(0,lVar13,uVar15,puVar3,puVar2);
  local_c8 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_e0 = (long)(auStack_f0 + -(lVar7 + 0xfU & 0xfffffffffffffff0)) - uVar8;
  lVar10 = local_e0 - uVar8;
  lVar5 = 0;
  local_80 = uVar9;
  uStack_78 = uVar15;
  local_70 = uVar12;
  lStack_68 = lVar13;
  FUN_10020f08c(0,&local_80);
  lVar7 = *(long *)(lVar5 + -8);
  lVar16 = lVar10 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c0 = param_3;
  FUN_10020f1b4(lVar16,param_3,uVar12);
  uVar8 = local_90;
  local_a8 = uVar12;
  local_a0 = uVar9;
  FUN_10020ef60(local_90,lVar16,uVar9,uVar15,uVar12,lVar13);
  (**(code **)(lVar7 + 8))(lVar16,lVar5);
  if ((uVar8 & 1) == 0) {
    iVar1 = *(int *)(lVar5 + 0x34);
    Swift::Collection::_get_startIndex();
    lVar5 = lVar13;
    _swift_getAssociatedConformanceWitness
              (lVar13,uVar15,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    uVar8 = local_90;
    bVar4 = Swift::Equatable::___infix
                      (local_90 + (long)iVar1,lVar10,lVar6,*(undefined8 *)(lVar5 + 8));
    pcVar14 = *(code **)(local_c8 + 8);
    (*pcVar14)(lVar10,lVar6);
    puVar11 = local_98;
    uVar9 = local_a0;
    if (bVar4) {
      Swift::BidirectionalCollection::_index();
      lVar5 = local_e0;
      Swift::Collection::_get_endIndex();
      Swift::BidirectionalCollection::_index();
      puVar11 = local_98;
      (*pcVar14)(lVar5,lVar6);
    }
    else {
      (**(code **)(local_e8 + 0x10))(local_98,uVar8,local_d8);
      Swift::BidirectionalCollection::_index();
      uVar9 = local_a0;
    }
    FUN_10021159c(local_b0,puVar11,lVar10,uVar9,uVar15,local_a8,lVar13);
    return;
  }
                    /* WARNING: Does not return */
  pcVar14 = (code *)SoftwareBreakpoint(1,0x100210948);
  (*pcVar14)();
}

