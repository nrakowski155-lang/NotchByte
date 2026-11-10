// rea decompile_all
// name: FUN_1001e0dc0
// address: 0x1001e0dc0
// body: available
// range: 0x1001e0dc0-0x1001e0f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1001e0dc0(void *param_1,void *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  size_t sVar10;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar9 = *(long *)(lVar4 + -8);
  pvVar5 = param_2;
  (**(code **)(lVar9 + 0x30))(param_2,1,lVar4);
  if ((int)pvVar5 == 0) {
    (**(code **)(lVar9 + 0x20))(param_1,param_2,lVar4);
    (**(code **)(lVar9 + 0x38))(param_1,0,1,lVar4);
    iVar7 = *(int *)(lVar9 + 0x54);
    sVar10 = *(size_t *)(lVar9 + 0x40);
  }
  else {
    iVar7 = *(int *)(lVar9 + 0x54);
    sVar10 = *(size_t *)(lVar9 + 0x40);
    sVar3 = sVar10;
    if (iVar7 == 0) {
      sVar3 = sVar10 + 1;
    }
    _memcpy(param_1,param_2,sVar3);
  }
  if (iVar7 == 0) {
    sVar10 = sVar10 + 1;
  }
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar9 = *(long *)(lVar4 + -8);
  uVar8 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar1 = sVar10 + uVar8 + (long)param_1;
  uVar2 = sVar10 + uVar8 + (long)param_2;
  uVar6 = uVar2 & (uVar8 ^ 0xffffffffffffffff);
  (**(code **)(lVar9 + 0x30))(uVar6,1,lVar4);
  if ((int)uVar6 == 0) {
    (**(code **)(lVar9 + 0x20))
              (uVar1 & (uVar8 ^ 0xffffffffffffffff),uVar2 & (uVar8 ^ 0xffffffffffffffff),lVar4);
    (**(code **)(lVar9 + 0x38))(uVar1 & (uVar8 ^ 0xffffffffffffffff),0,1,lVar4);
  }
  else {
    sVar10 = *(size_t *)(lVar9 + 0x40);
    if (*(int *)(lVar9 + 0x54) == 0) {
      sVar10 = sVar10 + 1;
    }
    _memcpy((void *)(uVar1 & (uVar8 ^ 0xffffffffffffffff)),
            (void *)(uVar2 & (uVar8 ^ 0xffffffffffffffff)),sVar10);
  }
  return param_1;
}

