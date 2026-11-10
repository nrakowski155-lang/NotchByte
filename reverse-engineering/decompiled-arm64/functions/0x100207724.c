// rea decompile_all
// name: FUN_100207724
// address: 0x100207724
// body: available
// range: 0x100207724-0x100207787 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100207724(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,code *param_6)

{
  code *pcVar1;
  
  if (-1 < param_1) {
    if (param_1 == 0) {
      _swift_getAssociatedTypeWitness
                (0,param_5,param_4,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      Swift::Array<undefined>::_allocateUninitialized(0,param_1);
    }
    else {
      (*param_6)();
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100207788);
  (*pcVar1)();
}

