// rea decompile_all
// name: FUN_100268d78
// address: 0x100268d78
// body: available
// range: 0x100268d78-0x100268e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100268d78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  uVar1 = 0xff;
  local_50 = param_5;
  uStack_48 = param_6;
  local_40 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  uVar2 = 0;
  _swift_getTupleTypeMetadata2(0,uVar1,PTR___type_metadata_for_Swift_Int_100701880,0,0);
  FUN_100268f3c(param_1,PTR___type_metadata_for_Swift_UInt8_1007026c8,FUN_100269980,auStack_60,
                param_2,param_3,PTR___type_metadata_for_Swift_UInt8_1007026c8,
                PTR___type_metadata_for_Swift_Never_100702648,uVar2,
                PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
  return;
}

