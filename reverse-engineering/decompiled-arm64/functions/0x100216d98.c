// rea decompile_all
// name: FUN_100216d98
// address: 0x100216d98
// body: available
// range: 0x100216d98-0x100216eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100216d98(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar4 = *(long *)(param_6 + -8);
  puVar5 = auStack_80 + -(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  local_78 = param_2;
  local_70 = param_3;
  uStack_68 = param_4;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_type_descriptor_for_Swift_LazySequenceProtocol_Elements_100701020);
  lVar6 = *(long *)(lVar2 + -8);
  lVar3 = *(long *)(lVar6 + 0x40);
  Swift::LazySequenceProtocol::_get_elements();
  (**(code **)(lVar4 + 0x10))(puVar5,local_78,param_6);
  _swift_getAssociatedConformanceWitness
            (param_7,param_5,lVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_conformance_descriptor_for_Swift_LazySequenceProtocol_Swift_LazySequenceProtocol_Elements__Swift_Sequence_100702248
            );
  (**(code **)(lVar6 + 0x20))(param_1,(long)puVar5 - (lVar3 + 0xfU & 0xfffffffffffffff0),lVar2);
  lVar3 = 0;
  FUN_100216f90(0,lVar2,param_6,param_7);
  (**(code **)(lVar4 + 0x20))(param_1 + *(int *)(lVar3 + 0x2c),puVar5,param_6);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar3 + 0x30));
  *puVar1 = local_70;
  puVar1[1] = uStack_68;
  _swift_retain();
  return;
}

