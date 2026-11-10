// rea decompile_all
// name: FUN_100239248
// address: 0x100239248
// body: available
// range: 0x100239248-0x10023933b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100239248(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,byte param_7,undefined8 param_8,long param_9
                  ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_9 + 8),param_8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (**(code **)(*(long *)(lVar2 + -8) + 0x20))(param_1,param_2,lVar2);
  uStack_78 = param_11;
  local_80 = param_10;
  local_70 = param_12;
  uStack_68 = param_13;
  lVar2 = 0;
  local_90 = param_8;
  lStack_88 = param_9;
  FUN_10023923c(0,&local_90);
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x44)) = param_3;
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x48)) = param_4;
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x4c)) = param_5;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x50));
  *puVar1 = param_6;
  *(byte *)(puVar1 + 1) = param_7 & 1;
  return;
}

