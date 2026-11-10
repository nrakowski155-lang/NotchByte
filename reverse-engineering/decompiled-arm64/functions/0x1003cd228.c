// rea decompile_all
// name: FUN_1003cd228
// address: 0x1003cd228
// body: available
// range: 0x1003cd228-0x1003cd267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cd228(ulong *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  long *unaff_x20;
  
  uVar1 = *param_2 + param_3;
  if (SCARRY8(*param_2,param_3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cd264);
    (*pcVar2)();
  }
  if (*(char *)((long)unaff_x20 + 0x41) == '\x01') {
    uVar3 = *(ulong *)(*unaff_x20 + 0x10);
  }
  else {
    uVar3 = 1;
  }
  if (uVar1 <= uVar3) {
    *param_1 = uVar1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cd268);
  (*pcVar2)();
}

