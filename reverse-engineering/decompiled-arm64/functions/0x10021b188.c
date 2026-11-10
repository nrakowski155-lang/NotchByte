// rea decompile_all
// name: FUN_10021b188
// address: 0x10021b188
// body: available
// range: 0x10021b188-0x10021b2af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021b188(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  size_t sVar13;
  undefined8 uVar14;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar10 = *(long *)(lVar2 + -8);
  (**(code **)(lVar10 + 0x20))(param_1,param_2,lVar2);
  lVar11 = *(long *)(param_3 + 0x18);
  lVar12 = *(long *)(lVar11 + -8);
  uVar5 = (ulong)*(byte *)(lVar12 + 0x50);
  lVar2 = *(long *)(lVar10 + 0x40) + uVar5;
  pvVar7 = (void *)(lVar2 + param_1 & (uVar5 ^ 0xffffffffffffffff));
  pvVar8 = (void *)(lVar2 + param_2 & (uVar5 ^ 0xffffffffffffffff));
  pvVar3 = pvVar8;
  (**(code **)(lVar12 + 0x30))(pvVar8,1,lVar11);
  if ((int)pvVar3 == 0) {
    (**(code **)(lVar12 + 0x20))(pvVar7,pvVar8,lVar11);
    (**(code **)(lVar12 + 0x38))(pvVar7,0,1,lVar11);
    iVar9 = *(int *)(lVar12 + 0x54);
    sVar13 = *(size_t *)(lVar12 + 0x40);
  }
  else {
    iVar9 = *(int *)(lVar12 + 0x54);
    sVar13 = *(size_t *)(lVar12 + 0x40);
    sVar1 = sVar13;
    if (iVar9 == 0) {
      sVar1 = sVar13 + 1;
    }
    _memcpy(pvVar7,pvVar8,sVar1);
  }
  if (iVar9 == 0) {
    sVar13 = sVar13 + 1;
  }
  puVar6 = (undefined8 *)((long)pvVar7 + sVar13 + 7 & 0xfffffffffffffff8);
  puVar4 = (undefined8 *)((long)pvVar8 + sVar13 + 7 & 0xfffffffffffffff8);
  uVar14 = *puVar4;
  puVar6[1] = puVar4[1];
  *puVar6 = uVar14;
  return param_1;
}

