// rea decompile_all
// name: FUN_1001c0a04
// address: 0x1001c0a04
// body: available
// range: 0x1001c0a04-0x1001c0ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c0a04(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  
  lVar3 = 0;
  FUN_1001c0ab8();
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  iVar1 = *(int *)(lVar3 + 0x24);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (**(code **)(*(long *)(lVar3 + -8) + 0x38))(param_1 + iVar1,1,1,lVar3);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
                    /* WARNING: Could not recover jumptable at 0x0001001c0ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar3 + -8) + 0x20))(param_1,param_2,lVar3);
  return;
}

