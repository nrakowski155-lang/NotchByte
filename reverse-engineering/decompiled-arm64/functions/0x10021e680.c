// rea decompile_all
// name: FUN_10021e680
// address: 0x10021e680
// body: available
// range: 0x10021e680-0x10021e78f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021e680(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  lVar9 = *(long *)(param_3 + 0x18);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar9,uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar4 + -8);
  (**(code **)(lVar8 + 0x20))(param_1,param_2,lVar4);
  lVar4 = *(long *)(lVar8 + 0x40);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar9 + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = *(long *)(lVar8 + -8);
  uVar7 = (ulong)*(byte *)(lVar9 + 0x50);
  lVar4 = lVar4 + uVar7;
  uVar1 = lVar4 + param_1;
  uVar2 = lVar4 + param_2;
  uVar5 = uVar2 & (uVar7 ^ 0xffffffffffffffff);
  (**(code **)(lVar9 + 0x30))(uVar5,1,lVar8);
  if ((int)uVar5 == 0) {
    (**(code **)(lVar9 + 0x20))
              (uVar1 & (uVar7 ^ 0xffffffffffffffff),uVar2 & (uVar7 ^ 0xffffffffffffffff),lVar8);
    (**(code **)(lVar9 + 0x38))(uVar1 & (uVar7 ^ 0xffffffffffffffff),0,1,lVar8);
  }
  else {
    sVar6 = *(size_t *)(lVar9 + 0x40);
    if (*(int *)(lVar9 + 0x54) == 0) {
      sVar6 = sVar6 + 1;
    }
    _memcpy((void *)(uVar1 & (uVar7 ^ 0xffffffffffffffff)),
            (void *)(uVar2 & (uVar7 ^ 0xffffffffffffffff)),sVar6);
  }
  return param_1;
}

