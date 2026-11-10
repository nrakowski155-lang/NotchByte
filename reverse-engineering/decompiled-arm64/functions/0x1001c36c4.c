// rea decompile_all
// name: FUN_1001c36c4
// address: 0x1001c36c4
// body: available
// range: 0x1001c36c4-0x1001c3797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c36c4(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar3,uVar2,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar9 = *(long *)(lVar5 + -8);
  (**(code **)(lVar9 + 8))(param_1,lVar5);
  lVar9 = *(long *)(lVar9 + 0x40);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar3,uVar2,puVar4,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar7 = *(long *)(lVar5 + -8);
  uVar8 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar1 = lVar9 + param_1 + uVar8;
  uVar6 = uVar1 & (uVar8 ^ 0xffffffffffffffff);
  (**(code **)(lVar7 + 0x30))(uVar6,1,lVar5);
  if ((int)uVar6 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001c3794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar7 + 8))(uVar1 & (uVar8 ^ 0xffffffffffffffff),lVar5);
  return;
}

