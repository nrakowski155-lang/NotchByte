// rea decompile_all
// name: FUN_1001c38b0
// address: 0x1001c38b0
// body: available
// range: 0x1001c38b0-0x1001c3a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001c38b0(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar3,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar11 = *(long *)(lVar6 + -8);
  (**(code **)(lVar11 + 0x18))(param_1,param_2,lVar6);
  lVar6 = *(long *)(lVar11 + 0x40);
  lVar11 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar3,puVar5,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar11 + -8);
  uVar10 = (ulong)*(byte *)(lVar12 + 0x50);
  lVar6 = lVar6 + uVar10;
  uVar1 = lVar6 + param_1;
  uVar2 = lVar6 + param_2;
  pcVar13 = *(code **)(lVar12 + 0x30);
  uVar7 = uVar1 & (uVar10 ^ 0xffffffffffffffff);
  (*pcVar13)(uVar7,1,lVar11);
  uVar8 = uVar2 & (uVar10 ^ 0xffffffffffffffff);
  (*pcVar13)(uVar8,1,lVar11);
  if ((int)uVar7 == 0) {
    if ((int)uVar8 == 0) {
      (**(code **)(lVar12 + 0x18))
                (uVar1 & (uVar10 ^ 0xffffffffffffffff),uVar2 & (uVar10 ^ 0xffffffffffffffff),lVar11)
      ;
      return param_1;
    }
    (**(code **)(lVar12 + 8))(uVar1 & (uVar10 ^ 0xffffffffffffffff),lVar11);
  }
  else if ((int)uVar8 == 0) {
    (**(code **)(lVar12 + 0x10))
              (uVar1 & (uVar10 ^ 0xffffffffffffffff),uVar2 & (uVar10 ^ 0xffffffffffffffff),lVar11);
    (**(code **)(lVar12 + 0x38))(uVar1 & (uVar10 ^ 0xffffffffffffffff),0,1,lVar11);
    return param_1;
  }
  sVar9 = *(size_t *)(lVar12 + 0x40);
  if (*(int *)(lVar12 + 0x54) == 0) {
    sVar9 = sVar9 + 1;
  }
  _memcpy((void *)(uVar1 & (uVar10 ^ 0xffffffffffffffff)),
          (void *)(uVar2 & (uVar10 ^ 0xffffffffffffffff)),sVar9);
  return param_1;
}

