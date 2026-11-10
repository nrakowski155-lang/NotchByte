// rea decompile_all
// name: FUN_10001c7f0
// address: 0x10001c7f0
// body: available
// range: 0x10001c7f0-0x10001c8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10001c7f0(ulong param_1,undefined8 param_2,long param_3)

{
  URL UVar1;
  ulong uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  
  UVar1.unknown = &DAT_10075ea28;
  FUN_1000025c4();
  if (*(int *)(*(long *)(UVar1.unknown + -8) + 0x54) == (int)param_2) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(UVar1.unknown + -8) + 0x30);
  }
  else {
    UVar1 = Foundation::URL::typeMetadataAccessor();
    if (*(int *)(*(long *)(UVar1.unknown + -8) + 0x54) != (int)param_2) {
      uVar3 = (uint)*(byte *)(param_1 + (long)*(int *)(param_3 + 0x18));
      if (uVar3 < 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = (ulong)((uVar3 + 0x7ffffffe & 0x7fffffff) + 1);
      }
      return uVar2;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(UVar1.unknown + -8) + 0x30);
    param_1 = param_1 + (long)*(int *)(param_3 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x00010001c870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,UVar1.unknown);
  return param_1;
}

