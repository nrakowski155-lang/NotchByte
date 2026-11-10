// rea decompile_all
// name: FUN_100471bd4
// address: 0x100471bd4
// body: available
// range: 0x100471bd4-0x100471c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100471bd4(long *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_60 [48];
  
  FUN_100478e60(auStack_60,param_2);
  uVar1 = 0;
  FUN_10047713c(0);
  FUN_1000a7924(param_2);
  FUN_1000360f8(auStack_60);
  FUN_100471440(uVar1);
  if ((char)param_1[4] == '\x01') {
    if ((char)param_1[2] == '\0') {
      if (*param_1 != 0 || param_1[1] != 0) {
        return;
      }
    }
    else {
      if ((char)param_1[2] == '\x01') {
        return;
      }
      if (*(long *)(param_1[3] + 0x10) != 0) {
        return;
      }
    }
    FUN_10045d1e4(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
  }
  return;
}

