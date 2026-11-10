// rea decompile_all
// name: FUN_100209598
// address: 0x100209598
// body: available
// range: 0x100209598-0x10020991b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002098b8) */

void FUN_100209598(undefined8 param_1,long param_2,code *param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  Range RVar6;
  ulong uVar7;
  code *pcVar8;
  ulong uVar9;
  long unaff_x21;
  ulong uVar10;
  code *pcVar11;
  code *pcVar12;
  long lVar13;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  ulong local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  code *local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined1 auStack_80 [32];
  
  lVar13 = *(long *)(param_6 + 8);
  lVar4 = 0;
  local_e0 = param_7;
  local_b8 = param_6;
  local_a0 = param_3;
  uStack_98 = param_4;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar13 + 8),param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_c0 = *(long *)(lVar4 + -8);
  uVar9 = *(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  uVar10 = (long)&local_e0 - uVar9;
  uVar9 = uVar10 - uVar9;
  lVar5 = 0;
  local_c8 = uVar9;
  local_a8 = lVar4;
  _swift_getAssociatedTypeWitness
            (0,lVar13,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_d0 = *(long *)(lVar5 + -8);
  lVar4 = uVar9 - (*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar11 = *(code **)(local_d0 + 0x10);
  (*pcVar11)(param_1,param_2,lVar5);
  local_90 = lVar13;
  _swift_getAssociatedConformanceWitness
            (lVar13,param_5,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar6 = Swift::Range::typeMetadataAccessor();
  (*pcVar11)(lVar4,param_2 + *(int *)(RVar6.unknown + 0x24),lVar5);
  local_b0 = lVar13;
  bVar3 = Swift::Comparable::<_infix(param_1,lVar4,lVar5,lVar13);
  uVar2 = param_5;
  if (bVar3) {
    do {
      local_d8 = uVar2;
      pcVar11 = (code *)auStack_80;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar11,param_1,param_5,local_90);
      lVar1 = local_a8;
      lVar13 = local_c0;
      uVar9 = local_c8;
      pcVar12 = *(code **)(local_c0 + 0x10);
      (*pcVar12)(local_c8);
      (*pcVar11)(auStack_80,0);
      uVar7 = uVar9;
      (*local_a0)();
      if (unaff_x21 != 0) {
        (**(code **)(lVar13 + 8))(uVar9,lVar1);
        pcVar11 = *(code **)(local_d0 + 8);
        (*pcVar11)(lVar4,lVar5);
        (*pcVar11)(param_1,lVar5);
        return;
      }
      pcVar11 = *(code **)(lVar13 + 8);
      (*pcVar11)(uVar9,lVar1);
      param_5 = local_d8;
      if ((uVar7 & 1) != 0) {
        Swift::BidirectionalCollection::_formIndex();
        bVar3 = Swift::Comparable::<_infix(param_1,lVar4,lVar5,local_b0);
        while( true ) {
          if (!bVar3) goto LAB_1002098a0;
          pcVar8 = (code *)auStack_80;
          __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                    (pcVar8,lVar4,param_5,local_90);
          lVar13 = local_a8;
          (*pcVar12)(uVar10);
          (*pcVar8)(auStack_80,0);
          uVar9 = uVar10;
          (*local_a0)();
          (*pcVar11)(uVar10,lVar13);
          if ((uVar9 & 1) == 0) break;
          Swift::BidirectionalCollection::_formIndex();
          bVar3 = Swift::Comparable::<_infix(param_1,lVar4,lVar5,local_b0);
        }
        Swift::MutableCollection::_swapAt();
      }
      Swift::Collection::_formIndex();
      bVar3 = Swift::Comparable::<_infix(param_1,lVar4,lVar5,local_b0);
      uVar2 = local_d8;
    } while (bVar3);
  }
LAB_1002098a0:
  (**(code **)(local_d0 + 8))(lVar4,lVar5);
  return;
}

