// rea decompile_all
// name: FUN_100477604
// address: 0x100477604
// body: available
// range: 0x100477604-0x10047765b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100477604(long param_1,long param_2,long param_3,char param_4,long param_5)

{
  code *pcVar1;
  ulong uVar2;
  
  if (SBORROW8(param_1,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100477658);
    (*pcVar1)();
  }
  if (param_4 == '\0') {
    uVar2 = (ulong)(param_2 != 0);
    if (param_3 != 0) {
      uVar2 = 2;
    }
  }
  else if (param_4 == '\x01') {
    uVar2 = param_3 - param_2;
    if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100477628);
      (*pcVar1)();
    }
  }
  else {
    uVar2 = *(ulong *)(param_5 + 0x10);
  }
  if ((-1 < param_1 + -1) && (param_1 + -1 < (long)uVar2)) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10047765c);
  (*pcVar1)();
}

