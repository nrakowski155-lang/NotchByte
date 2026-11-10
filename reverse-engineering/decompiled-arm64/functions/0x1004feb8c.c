// rea decompile_all
// name: FUN_1004feb8c
// address: 0x1004feb8c
// body: available
// range: 0x1004feb8c-0x1004fecc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004feb8c(ulong param_1,undefined8 param_2,byte param_3)

{
  code *pcVar1;
  long unaff_x20;
  undefined1 auStack_48 [24];
  
  if (param_3 < 2) {
    if (param_3 != 0) {
      _swift_beginAccess(unaff_x20 + 0x10,auStack_48,0x21,0);
    }
    else {
      _swift_beginAccess(unaff_x20 + 0x10,auStack_48,0x21,0);
    }
    FUN_1004fecc8(unaff_x20 + 0x10,param_3 == 0,(uint)param_1 & 1,FUN_1004fe2bc);
  }
  else {
    if (param_3 != 2) {
      _swift_beginAccess(unaff_x20 + 0x10,auStack_48,0x21,0);
      _swift_retain(param_2);
      FUN_1004fed4c(param_1,param_2,FUN_1004fe2bc);
      _swift_endAccess(auStack_48);
      FUN_100502a5c(param_1,param_2,3);
      return;
    }
    pcVar1 = FUN_1004ff5a0;
    if ((param_1 & 1) == 0) {
      pcVar1 = FUN_1004ff524;
    }
    _swift_beginAccess(unaff_x20 + 0x10,auStack_48,0x21,0);
    FUN_1004fed4c(pcVar1,0,FUN_1004fe2bc);
  }
  _swift_endAccess(auStack_48);
  return;
}

