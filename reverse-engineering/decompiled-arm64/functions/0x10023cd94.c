// rea decompile_all
// name: FUN_10023cd94
// address: 0x10023cd94
// body: available
// range: 0x10023cd94-0x10023ceaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10023cd94(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  long extraout_x8;
  long extraout_x12;
  undefined8 uVar5;
  undefined8 auStack_90 [2];
  undefined1 auStack_80 [16];
  long local_70;
  long lStack_68;
  undefined8 local_58 [3];
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(param_2 + -8) + 0x40),param_1,param_1);
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = auStack_80 + lVar1;
  (**(code **)(extraout_x12 + 0x10))(puVar3);
  uVar5 = *(undefined8 *)(param_3 + 8);
  uVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar5,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  Swift::Array<undefined>::_init(puVar3,uVar2,param_2,uVar5);
  puVar4 = &DAT_1007702c0;
  local_70 = param_2;
  lStack_68 = param_3;
  FUN_1001be828(&DAT_1007702c0);
  *(code **)((long)auStack_90 + lVar1) = FUN_10023cf68;
  FUN_10023d160(local_58,FUN_10023ecdc,auStack_80,puVar3,uVar2,puVar4,
                PTR___type_metadata_for_Swift_Never_100702648,
                PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
  _swift_bridgeObjectRelease(puVar3);
  return local_58[0];
}

