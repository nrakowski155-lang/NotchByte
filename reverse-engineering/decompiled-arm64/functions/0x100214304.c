// rea decompile_all
// name: FUN_100214304
// address: 0x100214304
// body: available
// range: 0x100214304-0x100214453 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100214304(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030;
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar8,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar10 = *(long *)(lVar3 + -8);
  (**(code **)(lVar10 + 8))(param_1,lVar3);
  lVar10 = *(long *)(lVar10 + 0x40);
  lVar4 = *(long *)(param_2 + 0x18);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_2 + 0x28) + 8),lVar4,puVar2,puVar1);
  lVar9 = *(long *)(lVar3 + -8);
  uVar5 = lVar10 + param_1 + (ulong)*(byte *)(lVar9 + 0x50) &
          ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff);
  (**(code **)(lVar9 + 8))(uVar5,lVar3);
  lVar9 = *(long *)(lVar9 + 0x40);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar8,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = *(long *)(lVar3 + -8);
  uVar6 = uVar5 + lVar9 + (ulong)*(byte *)(lVar10 + 0x50) &
          ((ulong)*(byte *)(lVar10 + 0x50) ^ 0xffffffffffffffff);
  uVar5 = uVar6;
  (**(code **)(lVar10 + 0x30))(uVar6,1,lVar3);
  if ((int)uVar5 == 0) {
    (**(code **)(lVar10 + 8))(uVar6,lVar3);
  }
  uVar5 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  lVar3 = *(long *)(lVar10 + 0x40) + uVar6;
  if (*(int *)(lVar10 + 0x54) == 0) {
    lVar3 = lVar3 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000100214450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar4 + -8) + 8))(lVar3 + uVar5 & (uVar5 ^ 0xffffffffffffffff),lVar4);
  return;
}

