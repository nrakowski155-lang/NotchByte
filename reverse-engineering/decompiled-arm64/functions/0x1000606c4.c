// rea decompile_all
// name: FUN_1000606c4
// address: 0x1000606c4
// body: available
// range: 0x1000606c4-0x10006071b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1000606c4(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  long unaff_x20;
  
  uVar1 = 0x100;
  if (*(char *)(unaff_x20 + 0x21) == '\0') {
    uVar1 = 0;
  }
  uVar2 = 0x10000;
  if (*(char *)(unaff_x20 + 0x22) == '\0') {
    uVar2 = 0;
  }
  FUN_10005cfe8(param_1,*(undefined8 *)(unaff_x20 + 0x10),*(undefined8 *)(unaff_x20 + 0x18),
                uVar1 | *(byte *)(unaff_x20 + 0x20) | uVar2,*(undefined8 *)(unaff_x20 + 0x28),
                *(undefined1 *)(unaff_x20 + 0x30));
  return (uint)param_1 & 1;
}

