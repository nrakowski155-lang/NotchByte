// rea decompile_all
// name: FUN_100192c60
// address: 0x100192c60
// body: available
// range: 0x100192c60-0x100192cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100192cf4 to 0x10059d384 _objc_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_100192c60(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long local_48;
  
  lVar3 = *param_2;
  _swift_getKeyPath(param_5);
  puVar1 = &DAT_10076b350;
  local_48 = lVar3;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  Observation::ObservationRegistrar::_access(&local_48,param_5,puVar1);
  _swift_release(param_5);
  uVar2 = *(undefined8 *)(lVar3 + *param_6);
  *param_1 = uVar2;
  return uVar2;
}

