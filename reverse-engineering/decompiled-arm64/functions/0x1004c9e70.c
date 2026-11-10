// rea decompile_all
// name: FUN_1004c9e70
// address: 0x1004c9e70
// body: available
// range: 0x1004c9e70-0x1004c9f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004c9e70(ulong param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  Date DVar2;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar3;
  
  DVar2 = Foundation::Date::typeMetadataAccessor();
  if (*(int *)(*(long *)(DVar2.unknown + -8) + 0x54) == (int)param_2) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(DVar2.unknown + -8) + 0x30);
  }
  else {
    DVar2.unknown = (undefined *)0x0;
    FUN_1004cc158();
    if (*(int *)(*(long *)(DVar2.unknown + -8) + 0x54) != (int)param_2) {
      uVar3 = *(ulong *)(param_1 + (long)*(int *)(param_3 + 0x18));
      if (0xfffffffe < uVar3) {
        uVar3 = 0xffffffff;
      }
      iVar1 = (int)uVar3 + -1;
      if (iVar1 < 0) {
        iVar1 = -1;
      }
      return (ulong)(iVar1 + 1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(DVar2.unknown + -8) + 0x30);
    param_1 = param_1 + (long)*(int *)(param_3 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x0001004c9eec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,DVar2.unknown);
  return param_1;
}

