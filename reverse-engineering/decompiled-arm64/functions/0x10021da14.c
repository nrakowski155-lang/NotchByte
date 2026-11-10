// rea decompile_all
// name: FUN_10021da14
// address: 0x10021da14
// body: available
// range: 0x10021da14-0x10021db5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021da14(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined8 uVar15;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar15,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar14 = *(long *)(lVar4 + -8);
  (**(code **)(lVar14 + 0x20))(param_1,param_2,lVar4);
  lVar4 = *(long *)(lVar14 + 0x40);
  lVar14 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar15,puVar3,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar14 + -8);
  uVar6 = (ulong)*(byte *)(lVar12 + 0x50);
  lVar4 = lVar4 + uVar6;
  pvVar9 = (void *)(lVar4 + param_1 & (uVar6 ^ 0xffffffffffffffff));
  pvVar10 = (void *)(lVar4 + param_2 & (uVar6 ^ 0xffffffffffffffff));
  pvVar5 = pvVar10;
  (**(code **)(lVar12 + 0x30))(pvVar10,1,lVar14);
  if ((int)pvVar5 == 0) {
    (**(code **)(lVar12 + 0x20))(pvVar9,pvVar10,lVar14);
    (**(code **)(lVar12 + 0x38))(pvVar9,0,1,lVar14);
    iVar11 = *(int *)(lVar12 + 0x54);
    sVar13 = *(size_t *)(lVar12 + 0x40);
  }
  else {
    iVar11 = *(int *)(lVar12 + 0x54);
    sVar13 = *(size_t *)(lVar12 + 0x40);
    sVar1 = sVar13;
    if (iVar11 == 0) {
      sVar1 = sVar13 + 1;
    }
    _memcpy(pvVar9,pvVar10,sVar1);
  }
  if (iVar11 == 0) {
    sVar13 = sVar13 + 1;
  }
  puVar8 = (undefined8 *)((long)pvVar9 + sVar13 + 7 & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)((long)pvVar10 + sVar13 + 7 & 0xfffffffffffffff8);
  uVar15 = *puVar7;
  puVar8[1] = puVar7[1];
  *puVar8 = uVar15;
  return param_1;
}

