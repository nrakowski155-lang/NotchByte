// rea decompile_all
// name: FUN_1001ebb74
// address: 0x1001ebb74
// body: available
// range: 0x1001ebb74-0x1001ebe37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001ebb74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar3 = 0xff;
  FUN_1001eb698(0xff,param_3,param_4,param_5);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,lVar3,0,0);
  lVar13 = (long)&local_70 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_70 = param_3;
  uStack_68 = param_5;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar14 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar11 = lVar13 - uVar8;
  lVar12 = lVar11 - uVar8;
  lVar4 = lVar13 + *(int *)(lVar4 + 0x30);
  pcVar10 = *(code **)(*(long *)(lVar3 + -8) + 0x10);
  (*pcVar10)(lVar13,param_1,lVar3);
  (*pcVar10)(lVar4,param_2,lVar3);
  lVar6 = lVar13;
  _swift_getEnumCaseMultiPayload(lVar13,lVar3);
  if ((int)lVar6 == 1) {
    lVar6 = 0;
    _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
    lVar9 = (long)*(int *)(lVar6 + 0x30);
    lVar6 = lVar4;
    _swift_getEnumCaseMultiPayload(lVar4,lVar3);
    if ((int)lVar6 == 1) {
      pcVar10 = *(code **)(lVar14 + 0x20);
      (*pcVar10)(lVar12,lVar13 + lVar9,lVar5);
      (*pcVar10)(lVar11,lVar4 + lVar9,lVar5);
      pcVar10 = *(code **)(lVar14 + 8);
      (*pcVar10)(lVar4,lVar5);
      (*pcVar10)(lVar13,lVar5);
      goto LAB_1001ebdc0;
    }
    pcVar10 = *(code **)(lVar14 + 0x20);
    (*pcVar10)(lVar12,lVar13,lVar5);
    (*pcVar10)(lVar11,lVar4,lVar5);
    pcVar10 = *(code **)(lVar14 + 8);
    lVar4 = lVar13 + lVar9;
  }
  else {
    lVar6 = lVar4;
    _swift_getEnumCaseMultiPayload(lVar4,lVar3);
    if ((int)lVar6 != 1) {
      pcVar10 = *(code **)(lVar14 + 0x20);
      (*pcVar10)(lVar12,lVar13,lVar5);
      (*pcVar10)(lVar11,lVar4,lVar5);
      goto LAB_1001ebdc0;
    }
    lVar6 = 0;
    _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
    iVar1 = *(int *)(lVar6 + 0x30);
    pcVar10 = *(code **)(lVar14 + 0x20);
    (*pcVar10)(lVar12,lVar13,lVar5);
    (*pcVar10)(lVar11,lVar4 + iVar1,lVar5);
    pcVar10 = *(code **)(lVar14 + 8);
  }
  (*pcVar10)(lVar4,lVar5);
LAB_1001ebdc0:
  uVar7 = uStack_68;
  _swift_getAssociatedConformanceWitness
            (uStack_68,local_70,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = Swift::Comparable::<_infix(lVar12,lVar11,lVar5,uVar7);
  pcVar10 = *(code **)(lVar14 + 8);
  (*pcVar10)(lVar11,lVar5);
  (*pcVar10)(lVar12,lVar5);
  return bVar2;
}

