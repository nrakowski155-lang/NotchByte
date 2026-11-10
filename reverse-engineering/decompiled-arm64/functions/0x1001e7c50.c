// rea decompile_all
// name: FUN_1001e7c50
// address: 0x1001e7c50
// body: available
// range: 0x1001e7c50-0x1001e7d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e7c50(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined1 auStack_60 [32];
  
  pcVar4 = (code *)auStack_60;
  uVar1 = *(undefined8 *)(param_4 + 0x10);
  lVar2 = *(long *)(param_4 + 0x18);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(param_1,param_3,lVar3);
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (auStack_60,param_3,uVar1,lVar2);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar2 + 8),uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(param_2,param_3,lVar3);
  (*pcVar4)(auStack_60,0);
  return;
}

