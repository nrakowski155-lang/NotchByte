// rea decompile_all
// name: FUN_1001eb8bc
// address: 0x1001eb8bc
// body: available
// range: 0x1001eb8bc-0x1001ebb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001eb8bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  code *pcVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  long lStack_70;
  long local_68;
  
  lVar3 = 0xff;
  FUN_1001eb698(0xff,param_3,param_4,param_5);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,lVar3,0,0);
  puVar11 = auStack_80 + -(*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_78 = param_3;
  lStack_70 = param_5;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_68 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = (long)puVar11 - uVar9;
  lVar13 = lVar12 - uVar9;
  puVar8 = puVar11 + *(int *)(lVar4 + 0x30);
  lVar4 = *(long *)(lVar3 + -8);
  pcVar10 = *(code **)(lVar4 + 0x10);
  (*pcVar10)(puVar11,param_1,lVar3);
  (*pcVar10)(puVar8,param_2,lVar3);
  puVar6 = puVar11;
  _swift_getEnumCaseMultiPayload(puVar11,lVar3);
  if ((int)puVar6 == 1) {
    lVar7 = 0;
    _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
    iVar1 = *(int *)(lVar7 + 0x30);
    puVar6 = puVar8;
    _swift_getEnumCaseMultiPayload(puVar8,lVar3);
    lVar7 = local_68;
    if ((int)puVar6 != 1) {
      (**(code **)(lVar4 + 8))(puVar8,lVar3);
      pcVar10 = *(code **)(local_68 + 8);
      puVar8 = puVar11 + iVar1;
LAB_1001ebabc:
      (*pcVar10)(puVar8,lVar5);
      (*pcVar10)(puVar11,lVar5);
      return false;
    }
    pcVar10 = *(code **)(local_68 + 0x20);
    (*pcVar10)(lVar13,puVar11 + iVar1,lVar5);
    (*pcVar10)(lVar12,puVar8 + iVar1,lVar5);
    pcVar10 = *(code **)(lVar7 + 8);
    (*pcVar10)(puVar8,lVar5);
    (*pcVar10)(puVar11,lVar5);
  }
  else {
    puVar6 = puVar8;
    _swift_getEnumCaseMultiPayload(puVar8,lVar3);
    lVar7 = local_68;
    if ((int)puVar6 == 1) {
      lVar3 = 0;
      _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"previous next ",0);
      pcVar10 = *(code **)(local_68 + 8);
      (*pcVar10)(puVar8 + *(int *)(lVar3 + 0x30),lVar5);
      goto LAB_1001ebabc;
    }
    pcVar10 = *(code **)(local_68 + 0x20);
    (*pcVar10)(lVar13,puVar11,lVar5);
    (*pcVar10)(lVar12,puVar8,lVar5);
  }
  lVar3 = lStack_70;
  _swift_getAssociatedConformanceWitness
            (lStack_70,local_78,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = Swift::Equatable::___infix(lVar13,lVar12,lVar5,*(undefined8 *)(lVar3 + 8));
  pcVar10 = *(code **)(lVar7 + 8);
  (*pcVar10)(lVar12,lVar5);
  (*pcVar10)(lVar13,lVar5);
  return bVar2;
}

