// rea decompile_all
// name: FUN_10046d4a4
// address: 0x10046d4a4
// body: available
// range: 0x10046d4a4-0x10046d54b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10046d4a4(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (1 < (long)param_1) {
    param_1 = param_1 - 1;
    uVar2 = param_1;
    FUN_10046cfec();
    uVar4 = param_1 >> 6;
    uVar3 = uVar4;
    FUN_10045a5ec(uVar4,uVar2,param_2,param_3,param_4);
    FUN_10045a680(uVar3 | 1L << (param_1 & 0x3f),uVar4);
    return uVar2;
  }
  if (-1 < (long)param_1) {
    return param_1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10046d54c);
  (*pcVar1)();
}

