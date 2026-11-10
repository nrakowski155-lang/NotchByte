// rea decompile_all
// name: FUN_10022538c
// address: 0x10022538c
// body: available
// range: 0x10022538c-0x1002253ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022538c(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
                  code *param_6)

{
  code *pcVar1;
  long lVar2;
  
  if (0 < param_3) {
    (**(code **)(*(long *)(param_4 + -8) + 0x20))(param_1,param_2);
    lVar2 = 0;
    (*param_6)(0,param_4,param_5);
    *(long *)(param_1 + *(int *)(lVar2 + 0x24)) = param_3;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100225400);
  (*pcVar1)();
}

