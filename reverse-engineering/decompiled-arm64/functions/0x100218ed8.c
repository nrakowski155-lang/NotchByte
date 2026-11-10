// rea decompile_all
// name: FUN_100218ed8
// address: 0x100218ed8
// body: available
// range: 0x100218ed8-0x100218fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100218ed8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_type_descriptor_for_Swift_LazySequenceProtocol_Elements_100701020);
  lVar5 = *(long *)(lVar3 + -8);
  lVar4 = *(long *)(lVar5 + 0x40);
  Swift::LazySequenceProtocol::_get_elements();
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,lVar3,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_LazySequenceProtocol_Swift_LazySequenceProtocol_Elements__Swift_Sequence_100702248
            );
  (**(code **)(lVar5 + 0x20))
            (param_1,&stack0xffffffffffffffa0 + -(lVar4 + 0xfU & 0xfffffffffffffff0),lVar3);
  lVar4 = 0;
  FUN_100219040(0,lVar3,param_5);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x24));
  *puVar1 = param_2;
  puVar1[1] = param_3;
  _swift_retain(param_3);
  return;
}

