// rea decompile_all
// name: FUN_1001c3798
// address: 0x1001c3798
// body: available
// range: 0x1001c3798-0x1001c38af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001c3798(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  size_t sVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar3,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar10 = *(long *)(lVar6 + -8);
  (**(code **)(lVar10 + 0x10))(param_1,param_2,lVar6);
  lVar6 = *(long *)(lVar10 + 0x40);
  lVar10 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar3,puVar5,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)(lVar10 + -8);
  uVar9 = (ulong)*(byte *)(lVar11 + 0x50);
  lVar6 = lVar6 + uVar9;
  uVar1 = lVar6 + param_1;
  uVar2 = lVar6 + param_2;
  uVar7 = uVar2 & (uVar9 ^ 0xffffffffffffffff);
  (**(code **)(lVar11 + 0x30))(uVar7,1,lVar10);
  if ((int)uVar7 == 0) {
    (**(code **)(lVar11 + 0x10))
              (uVar1 & (uVar9 ^ 0xffffffffffffffff),uVar2 & (uVar9 ^ 0xffffffffffffffff),lVar10);
    (**(code **)(lVar11 + 0x38))(uVar1 & (uVar9 ^ 0xffffffffffffffff),0,1,lVar10);
  }
  else {
    sVar8 = *(size_t *)(lVar11 + 0x40);
    if (*(int *)(lVar11 + 0x54) == 0) {
      sVar8 = sVar8 + 1;
    }
    _memcpy((void *)(uVar1 & (uVar9 ^ 0xffffffffffffffff)),
            (void *)(uVar2 & (uVar9 ^ 0xffffffffffffffff)),sVar8);
  }
  return param_1;
}

