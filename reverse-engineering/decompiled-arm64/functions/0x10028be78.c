// rea decompile_all
// name: FUN_10028be78
// address: 0x10028be78
// body: available
// range: 0x10028be78-0x10028bf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010028bf0c) */

void FUN_10028be78(long param_1)

{
  code *pcVar1;
  long unaff_x20;
  long unaff_x21;
  undefined8 local_38;
  
  FUN_1002bb450();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028bf74);
    (*pcVar1)();
  }
  *(long *)(unaff_x20 + 0x10) = param_1;
  Foundation::ContiguousBytes::_withUnsafeBytes();
  if (unaff_x21 == 0) {
    FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),local_38);
  }
  else {
    Foundation::ContiguousBytes::_withUnsafeBytes();
    FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),local_38);
    _swift_errorRelease();
  }
  return;
}

