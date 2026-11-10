// rea decompile_all
// name: FUN_10021d724
// address: 0x10021d724
// body: available
// range: 0x10021d724-0x10021d86f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021d724(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  long lVar13;
  size_t sVar14;
  long lVar15;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar2 = *(undefined8 *)(param_3 + 0x10);
  uVar3 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar3,uVar2,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar15 = *(long *)(lVar5 + -8);
  (**(code **)(lVar15 + 0x10))(param_1,param_2,lVar5);
  lVar5 = *(long *)(lVar15 + 0x40);
  lVar15 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar3,uVar2,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar13 = *(long *)(lVar15 + -8);
  uVar7 = (ulong)*(byte *)(lVar13 + 0x50);
  lVar5 = lVar5 + uVar7;
  pvVar10 = (void *)(lVar5 + param_1 & (uVar7 ^ 0xffffffffffffffff));
  pvVar11 = (void *)(lVar5 + param_2 & (uVar7 ^ 0xffffffffffffffff));
  pvVar6 = pvVar11;
  (**(code **)(lVar13 + 0x30))(pvVar11,1,lVar15);
  if ((int)pvVar6 == 0) {
    (**(code **)(lVar13 + 0x10))(pvVar10,pvVar11,lVar15);
    (**(code **)(lVar13 + 0x38))(pvVar10,0,1,lVar15);
    iVar12 = *(int *)(lVar13 + 0x54);
    sVar14 = *(size_t *)(lVar13 + 0x40);
  }
  else {
    iVar12 = *(int *)(lVar13 + 0x54);
    sVar14 = *(size_t *)(lVar13 + 0x40);
    sVar1 = sVar14;
    if (iVar12 == 0) {
      sVar1 = sVar14 + 1;
    }
    _memcpy(pvVar10,pvVar11,sVar1);
  }
  if (iVar12 == 0) {
    sVar14 = sVar14 + 1;
  }
  puVar8 = (undefined8 *)((long)pvVar11 + sVar14 + 7 & 0xfffffffffffffff8);
  uVar2 = puVar8[1];
  puVar9 = (undefined8 *)((long)pvVar10 + sVar14 + 7 & 0xfffffffffffffff8);
  *puVar9 = *puVar8;
  puVar9[1] = uVar2;
  _swift_retain();
  return param_1;
}

