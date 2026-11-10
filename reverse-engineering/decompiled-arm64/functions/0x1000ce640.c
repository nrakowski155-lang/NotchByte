// rea decompile_all
// name: FUN_1000ce640
// address: 0x1000ce640
// body: available
// range: 0x1000ce640-0x1000ce753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ce730 to 0x10001d6e4 FUN_10001d6e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ce640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
                  ,undefined4 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                  uint param_14,undefined4 param_15,undefined8 param_16,undefined8 param_17,
                  undefined8 param_18,uint param_19)

{
  if ((param_19 & 0x100) != 0) {
    _swift_release(param_2);
    FUN_1000654b4(param_3,param_4,param_5 & 1);
    _swift_release(param_6);
    FUN_10001d6e4(param_7,param_8,param_9 & 1);
    _swift_release(param_11);
    FUN_10001d6e4(param_12,param_13,param_14 & 1);
    _swift_release(param_16);
    FUN_10001d6e4(param_17,param_18,(byte)param_19 & 1);
    return;
  }
  return;
}

