// rea decompile_all
// name: FUN_1001e8e70
// address: 0x1001e8e70
// body: available
// range: 0x1001e8e70-0x1001e90a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001e8e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = 0xff;
  local_80 = param_1;
  local_68 = param_2;
  FUN_1001e8de0(0xff,param_3,param_4);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar2,0,0);
  lVar10 = (long)&local_80 - (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  local_78 = param_4;
  uStack_70 = param_3;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = *(long *)(lVar4 + -8);
  uVar7 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar13 = lVar10 - uVar7;
  lVar14 = lVar13 - uVar7;
  lVar11 = lVar14 - uVar7;
  lVar12 = lVar11 - uVar7;
  lVar8 = (long)*(int *)(lVar3 + 0x30);
  pcVar15 = *(code **)(*(long *)(lVar2 + -8) + 0x10);
  (*pcVar15)(lVar10,local_80,lVar2);
  (*pcVar15)(lVar10 + lVar8,local_68,lVar2);
  lVar5 = lVar10;
  _swift_getEnumCaseMultiPayload(lVar10,lVar2);
  lVar3 = lVar10 + lVar8;
  _swift_getEnumCaseMultiPayload(lVar3,lVar2);
  pcVar15 = *(code **)(lVar9 + 0x20);
  local_68 = lVar9;
  if ((int)lVar5 == 1 && (int)lVar3 != 1) {
    (*pcVar15)(lVar14,lVar10,lVar4);
    (*pcVar15)(lVar13,lVar10 + lVar8,lVar4);
    uVar6 = local_78;
    _swift_getAssociatedConformanceWitness
              (local_78,uStack_70,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar1 = Swift::Comparable::<__infix(lVar14,lVar13,lVar4,uVar6);
  }
  else {
    (*pcVar15)(lVar12,lVar10,lVar4);
    (*pcVar15)(lVar11,lVar10 + lVar8,lVar4);
    uVar6 = local_78;
    _swift_getAssociatedConformanceWitness
              (local_78,uStack_70,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar1 = Swift::Comparable::<_infix(lVar12,lVar11,lVar4,uVar6);
    lVar13 = lVar11;
    lVar14 = lVar12;
  }
  pcVar15 = *(code **)(local_68 + 8);
  (*pcVar15)(lVar13,lVar4);
  (*pcVar15)(lVar14,lVar4);
  return bVar1;
}

