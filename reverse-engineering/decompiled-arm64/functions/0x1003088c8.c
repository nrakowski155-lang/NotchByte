// rea decompile_all
// name: FUN_1003088c8
// address: 0x1003088c8
// body: available
// range: 0x1003088c8-0x100308973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100308970 to 0x100309850 FUN_100309850 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003088c8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  lVar2 = param_1 + 0x230;
  do {
    FUN_100308754(lVar2,param_4,(uint)param_3 >> (ulong)((uint)lVar1 & 0x1f) ^ 1,lVar1,param_5,
                  param_6);
    lVar1 = lVar1 + 1;
    lVar2 = lVar2 + 0x10;
  } while (lVar1 != 9);
  FUN_100308234(param_6,0);
  FUN_1003081e8(param_6,param_3);
  FUN_100309850(param_1,param_2,param_4,param_5,param_6);
  return;
}

