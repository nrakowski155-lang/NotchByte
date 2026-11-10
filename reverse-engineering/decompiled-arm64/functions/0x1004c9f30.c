// rea decompile_all
// name: FUN_1004c9f30
// address: 0x1004c9f30
// body: available
// range: 0x1004c9f30-0x1004c9fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c9f30(long param_1,ulong param_2,int param_3,long param_4)

{
  Date DVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  if (*(int *)(*(long *)(DVar1.unknown + -8) + 0x54) == param_3) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(DVar1.unknown + -8) + 0x38);
  }
  else {
    DVar1.unknown = (undefined *)0x0;
    FUN_1004cc158();
    if (*(int *)(*(long *)(DVar1.unknown + -8) + 0x54) != param_3) {
      *(ulong *)(param_1 + *(int *)(param_4 + 0x18)) = param_2 & 0xffffffff;
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(DVar1.unknown + -8) + 0x38);
    param_1 = param_1 + *(int *)(param_4 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x0001004c9fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_2,DVar1.unknown);
  return;
}

