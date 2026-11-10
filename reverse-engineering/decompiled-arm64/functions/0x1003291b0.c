// rea decompile_all
// name: FUN_1003291b0
// address: 0x1003291b0
// body: available
// range: 0x1003291b0-0x100329203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003291b0(long *param_1)

{
  code *pcVar1;
  long lVar2;
  
  lVar2 = *param_1;
  pcVar1 = *(code **)(lVar2 + 0x28);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = FUN_100329204;
    FUN_1003099b8();
    *(code **)(lVar2 + 0x28) = pcVar1;
    if (pcVar1 == (code *)0x0) {
      return;
    }
  }
  FUN_100309f78();
  if (pcVar1 != (code *)0x0) {
    FUN_10029dc30(lVar2 + 0x38);
  }
  return;
}

