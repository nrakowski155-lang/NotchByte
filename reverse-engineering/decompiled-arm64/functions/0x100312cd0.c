// rea decompile_all
// name: FUN_100312cd0
// address: 0x100312cd0
// body: available
// range: 0x100312cd0-0x100312d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100312cd0(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_38;
  
  lVar1 = param_2;
  FUN_1002dcefc(param_2,2);
  uVar2 = param_1;
  FUN_1002a2f98(param_1,(uint)lVar1 & 0xffff);
  if ((((int)uVar2 != 0) &&
      (uVar2 = param_1, FUN_1002a2cec(param_1,&local_38,lVar1), (int)uVar2 != 0)) &&
     (FUN_1002dcf68(param_2,param_3,2,local_38,lVar1), param_2 == lVar1)) {
    FUN_1002a2778(param_1);
  }
  return;
}

