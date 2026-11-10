// rea decompile_all
// name: FUN_1001ee15c
// address: 0x1001ee15c
// body: available
// range: 0x1001ee15c-0x1001ee43b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ee15c(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  long local_a0;
  undefined8 local_98;
  long local_90;
  
  lVar15 = *(long *)(param_4 + 8);
  uVar10 = *(undefined8 *)(param_3 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar15,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = *(long *)(lVar3 + -8);
  uVar7 = *(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = (long)&local_a0 - uVar7;
  lVar8 = local_90 - uVar7;
  lVar9 = lVar8 - uVar7;
  lVar12 = lVar9 - uVar7;
  lVar11 = lVar12 - uVar7;
  uVar17 = *(undefined8 *)(param_3 + 0x18);
  lVar4 = 0;
  FUN_1001eb698(0,uVar10,uVar17,lVar15);
  lVar13 = lVar11 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(lVar4 + -8) + 0x10))(lVar13,param_2,lVar4);
  lVar5 = lVar13;
  _swift_getEnumCaseMultiPayload(lVar13,lVar4);
  if ((int)lVar5 == 1) {
    lVar5 = 0;
    local_a0 = param_4;
    local_98 = uVar17;
    _swift_getTupleTypeMetadata2(0,lVar3,lVar3,"previous next ",0);
    iVar1 = *(int *)(lVar5 + 0x30);
    pcVar16 = *(code **)(lVar6 + 0x20);
    (*pcVar16)(lVar9,lVar13,lVar3);
    (*pcVar16)(lVar8,lVar13 + iVar1,lVar3);
    Swift::Collection::_get_endIndex();
    lVar5 = lVar15;
    _swift_getAssociatedConformanceWitness
              (lVar15,uVar10,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar2 = Swift::Equatable::___infix(lVar8,lVar11,lVar3,*(undefined8 *)(lVar5 + 8));
    pcVar14 = *(code **)(lVar6 + 8);
    (*pcVar14)(lVar11,lVar3);
    lVar5 = local_90;
    if (bVar2) {
      Swift::BidirectionalCollection::_index();
      (*pcVar14)(lVar8,lVar3);
      (*pcVar14)(lVar9,lVar3);
    }
    else {
      (*pcVar14)(lVar8,lVar3);
      lVar5 = local_90;
      (*pcVar16)(local_90,lVar9,lVar3);
    }
    FUN_1001eb6e0(param_1,lVar5,uVar10,local_98,lVar15);
    (*pcVar14)(lVar5,lVar3);
  }
  else {
    (**(code **)(lVar6 + 0x20))(lVar11,lVar13,lVar3);
    Swift::BidirectionalCollection::_index();
    FUN_1001eb7a8(param_1,lVar12,lVar11,uVar10,uVar17,lVar15);
    pcVar14 = *(code **)(lVar6 + 8);
    (*pcVar14)(lVar12,lVar3);
    (*pcVar14)(lVar11,lVar3);
  }
  return;
}

