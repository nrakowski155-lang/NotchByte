// rea decompile_all
// name: FUN_10031c730
// address: 0x10031c730
// body: available
// range: 0x10031c730-0x10031c797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10031c730(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  
  if (param_1[1] == 0) {
    FUN_10032fa28();
    return *(int *)*param_1 - *(int *)*param_2;
  }
  if (DAT_1007b3ff8 == (code *)0x0) {
    pcVar1 = FUN_10031c798;
    FUN_1003099b8();
    DAT_1007b3ff8 = pcVar1;
    if (pcVar1 == (code *)0x0) {
      return 0;
    }
  }
  pcVar1 = DAT_1007b3ff8;
  FUN_100309f78();
  if (pcVar1 != (code *)0x0) {
    FUN_10030a014(DAT_1007b3ff8,FUN_10031cce4);
  }
  return (uint)(pcVar1 != (code *)0x0);
}

