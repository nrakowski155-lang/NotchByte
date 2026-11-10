// rea decompile_all
// name: FUN_100222b24
// address: 0x100222b24
// body: available
// range: 0x100222b24-0x100222c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100222b24(undefined8 param_1,long param_2,uint param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar2 = 0;
  local_68 = param_9;
  _swift_getAssociatedTypeWitness
            (0,param_8,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_LazySequenceProtocol_100702268,
             PTR___associated_type_descriptor_for_Swift_LazySequenceProtocol_Elements_100701020);
  lVar3 = *(long *)(*(long *)(lVar2 + -8) + 0x40);
  if (-1 < param_2) {
    Swift::LazySequenceProtocol::_get_elements();
    _swift_retain(param_5);
    FUN_100220dd4(param_1,auStack_70 + -(lVar3 + 0xfU & 0xfffffffffffffff0),param_4,param_5,param_2,
                  param_3 & 1,lVar2,local_68);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100222c08);
  (*pcVar1)();
}

