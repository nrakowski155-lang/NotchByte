// rea decompile_all
// name: FUN_100220a90
// address: 0x100220a90
// body: available
// range: 0x100220a90-0x100220bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100220a90(long param_1,long param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [12];
  undefined4 local_64;
  
  lVar3 = 0;
  local_64 = param_3;
  _swift_getAssociatedTypeWitness
            (0,param_7,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_type_descriptor_for_Swift_LazySequenceProtocol_Elements_100701020);
  lVar5 = *(long *)(lVar3 + -8);
  lVar4 = *(long *)(lVar5 + 0x40);
  if (-1 < param_2) {
    Swift::LazySequenceProtocol::_get_elements();
    _swift_getAssociatedConformanceWitness
              (param_7,param_6,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
               PTR___associated_conformance_descriptor_for_Swift_LazySequenceProtocol_Swift_LazySequenceProtocol_Elements__Swift_Sequence_100702248
              );
    (**(code **)(lVar5 + 0x20))(param_1,auStack_70 + -(lVar4 + 0xfU & 0xfffffffffffffff0),lVar3);
    lVar4 = 0;
    FUN_10022034c(0,lVar3,param_7);
    puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x24));
    *puVar1 = param_4;
    puVar1[1] = param_5;
    *(long *)(param_1 + *(int *)(lVar4 + 0x28)) = param_2;
    *(byte *)(param_1 + *(int *)(lVar4 + 0x2c)) = (byte)local_64 & 1;
    _swift_retain(param_5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100220bb8);
  (*pcVar2)();
}

