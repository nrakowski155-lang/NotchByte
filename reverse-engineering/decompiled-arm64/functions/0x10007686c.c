// rea decompile_all
// name: FUN_10007686c
// address: 0x10007686c
// body: available
// range: 0x10007686c-0x1000768fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000768f8 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10007686c(undefined8 *param_1,long param_2)

{
  long lVar1;
  UUID UVar2;
  undefined *puVar3;
  
  _swift_release(*param_1);
  FUN_1000153a4(param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],*(undefined1 *)(param_1 + 6),
                *(undefined1 *)((long)param_1 + 0x31));
  _swift_release(param_1[7]);
  _swift_release(param_1[10]);
  lVar1 = (long)param_1 + (long)*(int *)(param_2 + 0x20);
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar2.unknown + -8) + 8))(lVar1,UVar2.unknown);
  puVar3 = &DAT_100761bb8;
  FUN_1000025c4();
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(puVar3 + 0x1c)));
  return;
}

