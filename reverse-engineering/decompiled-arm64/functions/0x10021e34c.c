// rea decompile_all
// name: FUN_10021e34c
// address: 0x10021e34c
// body: available
// range: 0x10021e34c-0x10021e413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021e34c(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  lVar5 = *(long *)(param_2 + 0x18);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar5,uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar3 + -8);
  (**(code **)(lVar7 + 8))(param_1,lVar3);
  lVar7 = *(long *)(lVar7 + 0x40);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar5 + 8),uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar5 = *(long *)(lVar3 + -8);
  uVar6 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar1 = lVar7 + param_1 + uVar6;
  uVar4 = uVar1 & (uVar6 ^ 0xffffffffffffffff);
  (**(code **)(lVar5 + 0x30))(uVar4,1,lVar3);
  if ((int)uVar4 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010021e410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 8))(uVar1 & (uVar6 ^ 0xffffffffffffffff),lVar3);
  return;
}

