// rea decompile_all
// name: FUN_1001e8b34
// address: 0x1001e8b34
// body: available
// range: 0x1001e8b34-0x1001e8ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001e8b34(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined1 *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar5 = 0;
  local_78 = param_1;
  local_70 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_68 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = auStack_a0 + -uVar9;
  lVar10 = (long)local_90 - uVar9;
  lVar6 = 0;
  local_98 = lVar10;
  local_88 = param_4;
  local_80 = param_3;
  FUN_1001e8de0(0,param_3,param_4);
  lVar13 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar10 = lVar10 - uVar9;
  lVar16 = lVar10 - uVar9;
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,0,0);
  lVar15 = *(long *)(lVar7 + -8);
  lVar11 = lVar16 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = (long)*(int *)(lVar7 + 0x30);
  pcVar14 = *(code **)(lVar13 + 0x10);
  (*pcVar14)(lVar11,local_78,lVar6);
  (*pcVar14)(lVar11 + lVar12,local_70,lVar6);
  lVar8 = lVar11;
  _swift_getEnumCaseMultiPayload(lVar11,lVar6);
  if ((int)lVar8 == 1) {
    (*pcVar14)(lVar10,lVar11,lVar6);
    lVar8 = lVar11 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar8,lVar6);
    lVar16 = local_68;
    puVar2 = local_90;
    if ((int)lVar8 != 1) {
LAB_1001e8d8c:
      (**(code **)(local_68 + 8))(lVar10,lVar5);
      bVar4 = false;
      goto LAB_1001e8dac;
    }
    (**(code **)(local_68 + 0x20))(local_90,lVar11 + lVar12,lVar5);
    lVar8 = local_88;
    _swift_getAssociatedConformanceWitness
              (local_88,local_80,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar4 = Swift::Equatable::___infix(lVar10,puVar2,lVar5,*(undefined8 *)(lVar8 + 8));
    pcVar14 = *(code **)(lVar16 + 8);
    (*pcVar14)(puVar2,lVar5);
    lVar16 = lVar10;
  }
  else {
    (*pcVar14)(lVar16,lVar11,lVar6);
    lVar8 = lVar11 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar8,lVar6);
    lVar3 = local_68;
    lVar1 = local_98;
    lVar10 = lVar16;
    if ((int)lVar8 == 1) goto LAB_1001e8d8c;
    (**(code **)(local_68 + 0x20))(local_98,lVar11 + lVar12,lVar5);
    lVar8 = local_88;
    _swift_getAssociatedConformanceWitness
              (local_88,local_80,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar4 = Swift::Equatable::___infix(lVar16,lVar1,lVar5,*(undefined8 *)(lVar8 + 8));
    pcVar14 = *(code **)(lVar3 + 8);
    (*pcVar14)(lVar1,lVar5);
  }
  (*pcVar14)(lVar16,lVar5);
  lVar7 = lVar6;
  lVar15 = lVar13;
LAB_1001e8dac:
  (**(code **)(lVar15 + 8))(lVar11,lVar7);
  return bVar4;
}

