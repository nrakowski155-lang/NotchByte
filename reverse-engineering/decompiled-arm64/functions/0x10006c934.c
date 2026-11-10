// rea decompile_all
// name: FUN_10006c934
// address: 0x10006c934
// body: available
// range: 0x10006c934-0x10006c9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10006c934(ulong param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  UUID UVar2;
  ulong uVar3;
  
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  if (*(int *)(*(long *)(UVar2.unknown + -8) + 0x54) == (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x00010006c984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(UVar2.unknown + -8) + 0x30))(param_1,param_2,UVar2.unknown);
    return param_1;
  }
  uVar3 = *(ulong *)(param_1 + (long)*(int *)(param_3 + 0x18) + 8);
  if (0xfffffffe < uVar3) {
    uVar3 = 0xffffffff;
  }
  iVar1 = (int)uVar3 + -1;
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return (ulong)(iVar1 + 1);
}

