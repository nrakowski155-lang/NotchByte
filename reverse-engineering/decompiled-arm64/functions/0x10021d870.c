// rea decompile_all
// name: FUN_10021d870
// address: 0x10021d870
// body: available
// range: 0x10021d870-0x10021da13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021d870(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  size_t sVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 uVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar11 = *(undefined8 *)(param_3 + 0x18);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,uVar1,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar13 = *(long *)(lVar3 + -8);
  (**(code **)(lVar13 + 0x18))(param_1,param_2,lVar3);
  lVar3 = *(long *)(lVar13 + 0x40);
  lVar13 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,uVar1,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar14 = *(long *)(lVar13 + -8);
  uVar6 = (ulong)*(byte *)(lVar14 + 0x50);
  lVar3 = lVar3 + uVar6;
  pvVar10 = (void *)(lVar3 + param_1 & (uVar6 ^ 0xffffffffffffffff));
  pvVar12 = (void *)(lVar3 + param_2 & (uVar6 ^ 0xffffffffffffffff));
  pcVar15 = *(code **)(lVar14 + 0x30);
  pvVar4 = pvVar10;
  (*pcVar15)(pvVar10,1,lVar13);
  pvVar5 = pvVar12;
  (*pcVar15)(pvVar12,1,lVar13);
  if ((int)pvVar4 == 0) {
    if ((int)pvVar5 == 0) {
      (**(code **)(lVar14 + 0x18))(pvVar10,pvVar12,lVar13);
      goto LAB_10021d9a0;
    }
    (**(code **)(lVar14 + 8))(pvVar10,lVar13);
  }
  else if ((int)pvVar5 == 0) {
    (**(code **)(lVar14 + 0x10))(pvVar10,pvVar12,lVar13);
    (**(code **)(lVar14 + 0x38))(pvVar10,0,1,lVar13);
    goto LAB_10021d9a0;
  }
  sVar8 = *(size_t *)(lVar14 + 0x40);
  if (*(int *)(lVar14 + 0x54) == 0) {
    sVar8 = sVar8 + 1;
  }
  _memcpy(pvVar10,pvVar12,sVar8);
LAB_10021d9a0:
  lVar3 = *(long *)(lVar14 + 0x40);
  if (*(int *)(lVar14 + 0x54) == 0) {
    lVar3 = lVar3 + 1;
  }
  puVar9 = (undefined8 *)((long)pvVar10 + lVar3 + 7 & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)((long)pvVar12 + lVar3 + 7 & 0xfffffffffffffff8);
  uVar1 = puVar7[1];
  uVar11 = puVar9[1];
  *puVar9 = *puVar7;
  puVar9[1] = uVar1;
  _swift_retain();
  _swift_release(uVar11);
  return param_1;
}

