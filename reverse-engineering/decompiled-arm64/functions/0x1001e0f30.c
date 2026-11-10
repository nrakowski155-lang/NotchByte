// rea decompile_all
// name: FUN_1001e0f30
// address: 0x1001e0f30
// body: available
// range: 0x1001e0f30-0x1001e112f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1001e0f30(void *param_1,void *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  size_t sVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar10 = *(long *)(lVar3 + -8);
  pcVar11 = *(code **)(lVar10 + 0x30);
  pvVar4 = param_1;
  (*pcVar11)(param_1,1,lVar3);
  pvVar5 = param_2;
  (*pcVar11)(param_2,1,lVar3);
  if ((int)pvVar4 == 0) {
    if ((int)pvVar5 == 0) {
      (**(code **)(lVar10 + 0x28))(param_1,param_2,lVar3);
      goto LAB_1001e100c;
    }
    (**(code **)(lVar10 + 8))(param_1,lVar3);
  }
  else if ((int)pvVar5 == 0) {
    (**(code **)(lVar10 + 0x20))(param_1,param_2,lVar3);
    (**(code **)(lVar10 + 0x38))(param_1,0,1,lVar3);
    goto LAB_1001e100c;
  }
  sVar8 = *(size_t *)(lVar10 + 0x40);
  if (*(int *)(lVar10 + 0x54) == 0) {
    sVar8 = sVar8 + 1;
  }
  _memcpy(param_1,param_2,sVar8);
LAB_1001e100c:
  lVar3 = *(long *)(lVar10 + 0x40);
  if (*(int *)(lVar10 + 0x54) == 0) {
    lVar3 = lVar3 + 1;
  }
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x18),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar12 = *(long *)(lVar10 + -8);
  uVar9 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar1 = lVar3 + uVar9 + (long)param_1;
  uVar2 = lVar3 + uVar9 + (long)param_2;
  pcVar11 = *(code **)(lVar12 + 0x30);
  uVar6 = uVar1 & (uVar9 ^ 0xffffffffffffffff);
  (*pcVar11)(uVar6,1,lVar10);
  uVar7 = uVar2 & (uVar9 ^ 0xffffffffffffffff);
  (*pcVar11)(uVar7,1,lVar10);
  if ((int)uVar6 == 0) {
    if ((int)uVar7 == 0) {
      (**(code **)(lVar12 + 0x28))
                (uVar1 & (uVar9 ^ 0xffffffffffffffff),uVar2 & (uVar9 ^ 0xffffffffffffffff),lVar10);
      return param_1;
    }
    (**(code **)(lVar12 + 8))(uVar1 & (uVar9 ^ 0xffffffffffffffff),lVar10);
  }
  else if ((int)uVar7 == 0) {
    (**(code **)(lVar12 + 0x20))
              (uVar1 & (uVar9 ^ 0xffffffffffffffff),uVar2 & (uVar9 ^ 0xffffffffffffffff),lVar10);
    (**(code **)(lVar12 + 0x38))(uVar1 & (uVar9 ^ 0xffffffffffffffff),0,1,lVar10);
    return param_1;
  }
  sVar8 = *(size_t *)(lVar12 + 0x40);
  if (*(int *)(lVar12 + 0x54) == 0) {
    sVar8 = sVar8 + 1;
  }
  _memcpy((void *)(uVar1 & (uVar9 ^ 0xffffffffffffffff)),
          (void *)(uVar2 & (uVar9 ^ 0xffffffffffffffff)),sVar8);
  return param_1;
}

