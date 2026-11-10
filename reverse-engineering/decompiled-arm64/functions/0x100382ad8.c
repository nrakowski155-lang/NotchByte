// rea decompile_all
// name: FUN_100382ad8
// address: 0x100382ad8
// body: available
// range: 0x100382ad8-0x100382b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100382ad8(ulong param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100382b3c);
    (*pcVar2)();
  }
  if (param_1 < *(ulong *)(param_2 + 0x10)) {
    param_2 = param_2 + param_1 * 0x20;
    uVar1 = *(undefined8 *)(param_2 + 0x20);
    FUN_1003838b0(uVar1,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),
                  *(undefined8 *)(param_2 + 0x38));
    return uVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100382b40);
  (*pcVar2)();
}

