// rea decompile_all
// name: FUN_10021b2b0
// address: 0x10021b2b0
// body: available
// range: 0x10021b2b0-0x10021b42b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021b2b0(long param_1,long param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 *puVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar11 = *(long *)(lVar1 + -8);
  (**(code **)(lVar11 + 0x28))(param_1,param_2,lVar1);
  lVar12 = *(long *)(param_3 + 0x18);
  lVar13 = *(long *)(lVar12 + -8);
  uVar6 = (ulong)*(byte *)(lVar13 + 0x50);
  lVar1 = *(long *)(lVar11 + 0x40) + uVar6;
  pvVar9 = (void *)(lVar1 + param_1 & (uVar6 ^ 0xffffffffffffffff));
  pvVar10 = (void *)(lVar1 + param_2 & (uVar6 ^ 0xffffffffffffffff));
  pcVar14 = *(code **)(lVar13 + 0x30);
  pvVar2 = pvVar9;
  (*pcVar14)(pvVar9,1,lVar12);
  pvVar3 = pvVar10;
  (*pcVar14)(pvVar10,1,lVar12);
  if ((int)pvVar2 == 0) {
    if ((int)pvVar3 == 0) {
      (**(code **)(lVar13 + 0x28))(pvVar9,pvVar10,lVar12);
      goto LAB_10021b3c0;
    }
    (**(code **)(lVar13 + 8))(pvVar9,lVar12);
  }
  else if ((int)pvVar3 == 0) {
    (**(code **)(lVar13 + 0x20))(pvVar9,pvVar10,lVar12);
    (**(code **)(lVar13 + 0x38))(pvVar9,0,1,lVar12);
    goto LAB_10021b3c0;
  }
  sVar7 = *(size_t *)(lVar13 + 0x40);
  if (*(int *)(lVar13 + 0x54) == 0) {
    sVar7 = sVar7 + 1;
  }
  _memcpy(pvVar9,pvVar10,sVar7);
LAB_10021b3c0:
  lVar1 = *(long *)(lVar13 + 0x40);
  if (*(int *)(lVar13 + 0x54) == 0) {
    lVar1 = lVar1 + 1;
  }
  puVar8 = (undefined8 *)((long)pvVar9 + lVar1 + 7 & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)((long)pvVar10 + lVar1 + 7 & 0xfffffffffffffff8);
  uVar4 = puVar8[1];
  uVar15 = *puVar5;
  puVar8[1] = puVar5[1];
  *puVar8 = uVar15;
  _swift_release(uVar4);
  return param_1;
}

