// rea decompile_all
// name: FUN_100214818
// address: 0x100214818
// body: available
// range: 0x100214818-0x1002149d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100214818(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  void *pvVar10;
  int iVar11;
  undefined8 uVar12;
  size_t sVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar9 = *(undefined8 *)(param_3 + 0x20);
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,uVar12,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar15 = *(long *)(lVar4 + -8);
  (**(code **)(lVar15 + 0x20))(param_1,param_2,lVar4);
  lVar4 = *(long *)(lVar15 + 0x40);
  lVar7 = *(long *)(param_3 + 0x18);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_3 + 0x28) + 8),lVar7,puVar3,puVar2);
  lVar17 = *(long *)(lVar15 + -8);
  uVar6 = (ulong)*(byte *)(lVar17 + 0x50);
  lVar4 = lVar4 + uVar6;
  uVar14 = lVar4 + param_1 & (uVar6 ^ 0xffffffffffffffff);
  uVar16 = lVar4 + param_2 & (uVar6 ^ 0xffffffffffffffff);
  (**(code **)(lVar17 + 0x20))(uVar14,uVar16,lVar15);
  lVar4 = *(long *)(lVar17 + 0x40);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,uVar12,puVar3,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar17 = *(long *)(lVar15 + -8);
  uVar6 = (ulong)*(byte *)(lVar17 + 0x50);
  lVar4 = lVar4 + uVar6;
  pvVar8 = (void *)(lVar4 + uVar14 & (uVar6 ^ 0xffffffffffffffff));
  pvVar10 = (void *)(lVar4 + uVar16 & (uVar6 ^ 0xffffffffffffffff));
  pvVar5 = pvVar10;
  (**(code **)(lVar17 + 0x30))(pvVar10,1,lVar15);
  if ((int)pvVar5 == 0) {
    (**(code **)(lVar17 + 0x20))(pvVar8,pvVar10,lVar15);
    (**(code **)(lVar17 + 0x38))(pvVar8,0,1,lVar15);
    iVar11 = *(int *)(lVar17 + 0x54);
    sVar13 = *(size_t *)(lVar17 + 0x40);
  }
  else {
    iVar11 = *(int *)(lVar17 + 0x54);
    sVar13 = *(size_t *)(lVar17 + 0x40);
    sVar1 = sVar13;
    if (iVar11 == 0) {
      sVar1 = sVar13 + 1;
    }
    _memcpy(pvVar8,pvVar10,sVar1);
  }
  if (iVar11 == 0) {
    sVar13 = sVar13 + 1;
  }
  uVar6 = (ulong)*(byte *)(*(long *)(lVar7 + -8) + 0x50);
  (**(code **)(*(long *)(lVar7 + -8) + 0x20))
            (sVar13 + uVar6 + (long)pvVar8 & (uVar6 ^ 0xffffffffffffffff),
             sVar13 + uVar6 + (long)pvVar10 & (uVar6 ^ 0xffffffffffffffff),lVar7);
  return param_1;
}

