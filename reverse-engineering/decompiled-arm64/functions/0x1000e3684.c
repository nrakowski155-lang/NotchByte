// rea decompile_all
// name: FUN_1000e3684
// address: 0x1000e3684
// body: available
// range: 0x1000e3684-0x1000e36ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e3684(undefined8 *param_1,long param_2)

{
  int iVar1;
  Date DVar2;
  UUID UVar3;
  
  _swift_bridgeObjectRelease(*param_1);
  iVar1 = *(int *)(param_2 + 0x14);
  DVar2 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar2.unknown + -8) + 8))((long)param_1 + (long)iVar1,DVar2.unknown);
  _swift_release(*(undefined8 *)((long)param_1 + (long)*(int *)(param_2 + 0x18) + 8));
  iVar1 = *(int *)(param_2 + 0x1c);
  UVar3 = Foundation::UUID::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x0001000e36fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(UVar3.unknown + -8) + 8))((long)param_1 + (long)iVar1,UVar3.unknown);
  return;
}

