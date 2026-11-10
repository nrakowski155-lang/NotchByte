// rea decompile_all
// name: FUN_1002a4d50
// address: 0x1002a4d50
// body: available
// range: 0x1002a4d50-0x1002a4dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4d50(undefined8 param_1,uint *param_2)

{
  ushort local_22;
  
  FUN_1002a3818(param_1,&local_22);
  if ((((int)param_1 != 0) && ((local_22 & 0xf800) != 0xd800)) &&
     (0x1f < local_22 - 0xfdd0 && (local_22 & 0xfffe) != 0xfffe)) {
    *param_2 = (uint)local_22;
  }
  return;
}

