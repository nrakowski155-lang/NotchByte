// rea decompile_all
// name: FUN_1002174b8
// address: 0x1002174b8
// body: available
// range: 0x1002174b8-0x1002175af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002174b8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  int iVar2;
  Optional OVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  
  lVar4 = 0;
  FUN_1002175b0(0,param_6,param_7,param_8);
  iVar2 = *(int *)(lVar4 + 0x2c);
  (**(code **)(*(long *)(param_7 + -8) + 0x38))(param_1 + iVar2,1,1,param_7);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_8,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  (**(code **)(*(long *)(lVar5 + -8) + 0x20))(param_1,param_2,lVar5);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,OVar3.value) + -8) + 0x28))
            (param_1 + iVar2,param_3,CONCAT71(extraout_var,OVar3.value));
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x30));
  *puVar1 = param_4;
  puVar1[1] = param_5;
  return;
}

