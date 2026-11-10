// rea decompile_all
// name: FUN_10021f774
// address: 0x10021f774
// body: available
// range: 0x10021f774-0x10021f96f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021f774(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5,long param_6)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  Range RVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar9 = *(long *)(param_6 + 8);
  lVar4 = 0;
  local_88 = param_1;
  local_70 = param_3;
  local_68 = param_6;
  _swift_getAssociatedTypeWitness
            (0,lVar9,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_90 = *(long *)(lVar4 + -8);
  lVar7 = (long)&local_90 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar6 = *(code **)(local_90 + 0x10);
  (*pcVar6)(lVar7,param_3,lVar4);
  local_78 = param_4;
  (*pcVar6)(param_2,param_4,lVar4);
  _swift_getAssociatedConformanceWitness
            (lVar9,param_5,lVar4,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar5 = Swift::Range::typeMetadataAccessor();
  iVar1 = *(int *)(RVar5.unknown + 0x24);
  Swift::MutableCollection::_swapAt();
  Swift::Collection::_formIndex();
  Swift::Collection::_formIndex();
  uVar8 = *(undefined8 *)(lVar9 + 8);
  local_80 = (long)iVar1;
  bVar3 = Swift::Equatable::___infix(lVar7,local_70 + iVar1,lVar4,uVar8);
  if (!bVar3) {
    iVar1 = *(int *)(RVar5.unknown + 0x24);
    do {
      bVar3 = Swift::Equatable::___infix(param_2,local_78 + iVar1,lVar4,uVar8);
      if (bVar3) break;
      Swift::MutableCollection::_swapAt();
      Swift::Collection::_formIndex();
      Swift::Collection::_formIndex();
      bVar3 = Swift::Equatable::___infix(lVar7,local_70 + local_80,lVar4,uVar8);
    } while (!bVar3);
  }
  (**(code **)(local_90 + 0x20))(local_88,lVar7,lVar4);
  return;
}

