// rea decompile_all
// name: FUN_10021b004
// address: 0x10021b004
// body: available
// range: 0x10021b004-0x10021b187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021b004(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar12 = *(long *)(lVar2 + -8);
  (**(code **)(lVar12 + 0x18))(param_1,param_2,lVar2);
  lVar13 = *(long *)(param_3 + 0x18);
  lVar14 = *(long *)(lVar13 + -8);
  uVar6 = (ulong)*(byte *)(lVar14 + 0x50);
  lVar2 = *(long *)(lVar12 + 0x40) + uVar6;
  pvVar9 = (void *)(lVar2 + param_1 & (uVar6 ^ 0xffffffffffffffff));
  pvVar11 = (void *)(lVar2 + param_2 & (uVar6 ^ 0xffffffffffffffff));
  pcVar15 = *(code **)(lVar14 + 0x30);
  pvVar3 = pvVar9;
  (*pcVar15)(pvVar9,1,lVar13);
  pvVar4 = pvVar11;
  (*pcVar15)(pvVar11,1,lVar13);
  if ((int)pvVar3 == 0) {
    if ((int)pvVar4 == 0) {
      (**(code **)(lVar14 + 0x18))(pvVar9,pvVar11,lVar13);
      goto LAB_10021b114;
    }
    (**(code **)(lVar14 + 8))(pvVar9,lVar13);
  }
  else if ((int)pvVar4 == 0) {
    (**(code **)(lVar14 + 0x10))(pvVar9,pvVar11,lVar13);
    (**(code **)(lVar14 + 0x38))(pvVar9,0,1,lVar13);
    goto LAB_10021b114;
  }
  sVar7 = *(size_t *)(lVar14 + 0x40);
  if (*(int *)(lVar14 + 0x54) == 0) {
    sVar7 = sVar7 + 1;
  }
  _memcpy(pvVar9,pvVar11,sVar7);
LAB_10021b114:
  lVar2 = *(long *)(lVar14 + 0x40);
  if (*(int *)(lVar14 + 0x54) == 0) {
    lVar2 = lVar2 + 1;
  }
  puVar8 = (undefined8 *)((long)pvVar9 + lVar2 + 7 & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)((long)pvVar11 + lVar2 + 7 & 0xfffffffffffffff8);
  uVar1 = puVar5[1];
  uVar10 = puVar8[1];
  *puVar8 = *puVar5;
  puVar8[1] = uVar1;
  _swift_retain();
  _swift_release(uVar10);
  return param_1;
}

