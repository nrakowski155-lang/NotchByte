// rea decompile_all
// name: FUN_10021db5c
// address: 0x10021db5c
// body: available
// range: 0x10021db5c-0x10021dcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021db5c(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  size_t sVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar5 = *(undefined8 *)(param_3 + 0x10);
  uVar15 = *(undefined8 *)(param_3 + 0x18);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar15,uVar5,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar12 = *(long *)(lVar2 + -8);
  (**(code **)(lVar12 + 0x28))(param_1,param_2,lVar2);
  lVar2 = *(long *)(lVar12 + 0x40);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar15,uVar5,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar13 = *(long *)(lVar12 + -8);
  uVar6 = (ulong)*(byte *)(lVar13 + 0x50);
  lVar2 = lVar2 + uVar6;
  pvVar10 = (void *)(lVar2 + param_1 & (uVar6 ^ 0xffffffffffffffff));
  pvVar11 = (void *)(lVar2 + param_2 & (uVar6 ^ 0xffffffffffffffff));
  pcVar14 = *(code **)(lVar13 + 0x30);
  pvVar3 = pvVar10;
  (*pcVar14)(pvVar10,1,lVar12);
  pvVar4 = pvVar11;
  (*pcVar14)(pvVar11,1,lVar12);
  if ((int)pvVar3 == 0) {
    if ((int)pvVar4 == 0) {
      (**(code **)(lVar13 + 0x28))(pvVar10,pvVar11,lVar12);
      goto LAB_10021dc8c;
    }
    (**(code **)(lVar13 + 8))(pvVar10,lVar12);
  }
  else if ((int)pvVar4 == 0) {
    (**(code **)(lVar13 + 0x20))(pvVar10,pvVar11,lVar12);
    (**(code **)(lVar13 + 0x38))(pvVar10,0,1,lVar12);
    goto LAB_10021dc8c;
  }
  sVar8 = *(size_t *)(lVar13 + 0x40);
  if (*(int *)(lVar13 + 0x54) == 0) {
    sVar8 = sVar8 + 1;
  }
  _memcpy(pvVar10,pvVar11,sVar8);
LAB_10021dc8c:
  lVar2 = *(long *)(lVar13 + 0x40);
  if (*(int *)(lVar13 + 0x54) == 0) {
    lVar2 = lVar2 + 1;
  }
  puVar9 = (undefined8 *)((long)pvVar10 + lVar2 + 7 & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)((long)pvVar11 + lVar2 + 7 & 0xfffffffffffffff8);
  uVar5 = puVar9[1];
  uVar15 = *puVar7;
  puVar9[1] = puVar7[1];
  *puVar9 = uVar15;
  _swift_release(uVar5);
  return param_1;
}

