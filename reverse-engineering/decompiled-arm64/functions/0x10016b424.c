// rea decompile_all
// name: FUN_10016b424
// address: 0x10016b424
// body: available
// range: 0x10016b424-0x10016b56b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10016b568 to 0x10005b054 FUN_10005b054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016b424(char param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,ulong param_12,
                  undefined8 param_13,undefined8 param_14,uint param_15,undefined4 param_16,
                  undefined8 param_17,uint param_18,undefined4 param_19,undefined8 param_20,
                  undefined8 param_21,uint param_22,undefined4 param_23,undefined8 param_24,
                  undefined8 param_25,undefined8 param_26,undefined8 param_27,undefined8 param_28,
                  undefined8 param_29,byte param_30)

{
  if (param_1 == '\x02') {
    return;
  }
  _swift_release(param_4);
  FUN_1000654b4(param_6,param_7,param_8 & 1);
  FUN_1000111f8(param_9,param_10,param_11,param_12,param_12 >> 0x38 & 1);
  FUN_1000654b4(param_13,param_14,param_15 & 1);
  FUN_10000a20c(param_17,param_18 & 1);
  FUN_1000087c0(param_20,param_21,param_22 & 1);
  FUN_10005b054(param_24,param_25,param_26,param_27,param_28,param_29,param_30 & 1);
  return;
}

