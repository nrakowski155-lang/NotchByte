// rea decompile_all
// name: FUN_10020c9f0
// address: 0x10020c9f0
// body: available
// range: 0x10020c9f0-0x10020cb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020c9f0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_80 [32];
  
  pcVar6 = (code *)auStack_80;
  lVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_5 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = 0xff;
  _swift_getTupleTypeMetadata2(0xff,lVar3,PTR___type_metadata_for_Swift_Int_100701880,0,0);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar2,lVar4,0,0);
  lVar5 = param_1 + *(int *)(lVar5 + 0x30);
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (auStack_80,param_2,param_4,param_5);
  (**(code **)(*(long *)(lVar2 + -8) + 0x10))(param_1);
  (*pcVar6)(auStack_80,0);
  iVar1 = *(int *)(lVar4 + 0x30);
  (**(code **)(*(long *)(lVar3 + -8) + 0x10))(lVar5,param_2,lVar3);
  *(undefined8 *)(lVar5 + iVar1) = 1;
  return;
}

