// rea decompile_all
// name: FUN_100214614
// address: 0x100214614
// body: available
// range: 0x100214614-0x100214817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100214614(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  size_t sVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 uVar12;
  ulong uVar13;
  code *pcVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar10 = *(undefined8 *)(param_3 + 0x20);
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar15 = *(long *)(lVar3 + -8);
  (**(code **)(lVar15 + 0x18))(param_1,param_2,lVar3);
  lVar3 = *(long *)(lVar15 + 0x40);
  lVar8 = *(long *)(param_3 + 0x18);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_3 + 0x28) + 8),lVar8,puVar2,puVar1);
  lVar17 = *(long *)(lVar15 + -8);
  uVar6 = (ulong)*(byte *)(lVar17 + 0x50);
  lVar3 = lVar3 + uVar6;
  uVar13 = lVar3 + param_1 & (uVar6 ^ 0xffffffffffffffff);
  uVar16 = lVar3 + param_2 & (uVar6 ^ 0xffffffffffffffff);
  (**(code **)(lVar17 + 0x18))(uVar13,uVar16,lVar15);
  lVar3 = *(long *)(lVar17 + 0x40);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar12,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar17 = *(long *)(lVar15 + -8);
  uVar6 = (ulong)*(byte *)(lVar17 + 0x50);
  lVar3 = lVar3 + uVar6;
  pvVar9 = (void *)(lVar3 + uVar13 & (uVar6 ^ 0xffffffffffffffff));
  pvVar11 = (void *)(lVar3 + uVar16 & (uVar6 ^ 0xffffffffffffffff));
  pcVar14 = *(code **)(lVar17 + 0x30);
  pvVar4 = pvVar9;
  (*pcVar14)(pvVar9,1,lVar15);
  pvVar5 = pvVar11;
  (*pcVar14)(pvVar11,1,lVar15);
  if ((int)pvVar4 == 0) {
    if ((int)pvVar5 == 0) {
      (**(code **)(lVar17 + 0x18))(pvVar9,pvVar11,lVar15);
      goto LAB_1002147a8;
    }
    (**(code **)(lVar17 + 8))(pvVar9,lVar15);
  }
  else if ((int)pvVar5 == 0) {
    (**(code **)(lVar17 + 0x10))(pvVar9,pvVar11,lVar15);
    (**(code **)(lVar17 + 0x38))(pvVar9,0,1,lVar15);
    goto LAB_1002147a8;
  }
  sVar7 = *(size_t *)(lVar17 + 0x40);
  if (*(int *)(lVar17 + 0x54) == 0) {
    sVar7 = sVar7 + 1;
  }
  _memcpy(pvVar9,pvVar11,sVar7);
LAB_1002147a8:
  lVar3 = *(long *)(lVar17 + 0x40);
  if (*(int *)(lVar17 + 0x54) == 0) {
    lVar3 = lVar3 + 1;
  }
  uVar6 = (ulong)*(byte *)(*(long *)(lVar8 + -8) + 0x50);
  (**(code **)(*(long *)(lVar8 + -8) + 0x18))
            (lVar3 + uVar6 + (long)pvVar9 & (uVar6 ^ 0xffffffffffffffff),
             lVar3 + uVar6 + (long)pvVar11 & (uVar6 ^ 0xffffffffffffffff),lVar8);
  return param_1;
}

