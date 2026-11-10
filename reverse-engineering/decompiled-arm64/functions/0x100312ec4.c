// rea decompile_all
// name: FUN_100312ec4
// address: 0x100312ec4
// body: available
// range: 0x100312ec4-0x100312f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100312ec4(code *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long local_58;
  
  uVar1 = param_3;
  (*param_1)(param_3,0);
  lVar2 = (long)(int)uVar1;
  FUN_1002fc430();
  if (lVar2 == 0) {
    lVar3 = 0;
  }
  else {
    local_58 = lVar2;
    (*param_1)(param_3,&local_58);
    lVar3 = lVar2;
    FUN_1002d8404(lVar2,(long)(int)uVar1,param_4,param_5,param_2,0);
    FUN_1002fc508(lVar2);
  }
  return lVar3;
}

