// rea decompile_all
// name: FUN_10045534c
// address: 0x10045534c
// body: available
// range: 0x10045534c-0x1004553fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045534c(ulong *param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long *param_7)

{
  code *pcVar1;
  undefined8 uVar2;
  ulong uVar3;
  long unaff_x21;
  ulong uVar4;
  
  uVar4 = *(ulong *)(*param_3 + 0x10);
  uVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (**(code **)(param_6 + 8))(param_3,uVar2,param_6);
  if (unaff_x21 == 0) {
    uVar3 = *(ulong *)(*param_3 + 0x10);
    if (uVar3 < uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004553fc);
      (*pcVar1)();
    }
    *param_1 = uVar4;
    param_1[1] = uVar3;
  }
  else {
    *param_7 = unaff_x21;
  }
  return;
}

