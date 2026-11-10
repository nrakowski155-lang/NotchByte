// rea decompile_all
// name: FUN_10021aed8
// address: 0x10021aed8
// body: available
// range: 0x10021aed8-0x10021b003 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021aed8(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  size_t sVar14;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar11 = *(long *)(lVar3 + -8);
  (**(code **)(lVar11 + 0x10))(param_1,param_2,lVar3);
  lVar12 = *(long *)(param_3 + 0x18);
  lVar13 = *(long *)(lVar12 + -8);
  uVar7 = (ulong)*(byte *)(lVar13 + 0x50);
  lVar3 = *(long *)(lVar11 + 0x40) + uVar7;
  pvVar8 = (void *)(lVar3 + param_1 & (uVar7 ^ 0xffffffffffffffff));
  pvVar9 = (void *)(lVar3 + param_2 & (uVar7 ^ 0xffffffffffffffff));
  pvVar4 = pvVar9;
  (**(code **)(lVar13 + 0x30))(pvVar9,1,lVar12);
  if ((int)pvVar4 == 0) {
    (**(code **)(lVar13 + 0x10))(pvVar8,pvVar9,lVar12);
    (**(code **)(lVar13 + 0x38))(pvVar8,0,1,lVar12);
    iVar10 = *(int *)(lVar13 + 0x54);
    sVar14 = *(size_t *)(lVar13 + 0x40);
  }
  else {
    iVar10 = *(int *)(lVar13 + 0x54);
    sVar14 = *(size_t *)(lVar13 + 0x40);
    sVar1 = sVar14;
    if (iVar10 == 0) {
      sVar1 = sVar14 + 1;
    }
    _memcpy(pvVar8,pvVar9,sVar1);
  }
  if (iVar10 == 0) {
    sVar14 = sVar14 + 1;
  }
  puVar5 = (undefined8 *)((long)pvVar9 + sVar14 + 7 & 0xfffffffffffffff8);
  uVar2 = puVar5[1];
  puVar6 = (undefined8 *)((long)pvVar8 + sVar14 + 7 & 0xfffffffffffffff8);
  *puVar6 = *puVar5;
  puVar6[1] = uVar2;
  _swift_retain();
  return param_1;
}

