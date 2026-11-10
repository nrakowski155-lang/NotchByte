// rea decompile_all
// name: FUN_10042ac9c
// address: 0x10042ac9c
// body: available
// range: 0x10042ac9c-0x10042ace3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10042ace0 to 0x10059d954 _swift_storeEnumTagMultiPayload (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042ac9c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  tuple2_conflict3 tVar2;
  
  tVar2 = Swift::Array<undefined>::_allocateUninitialized(0,param_2);
  *param_1 = tVar2._0_8_;
  uVar1 = 0;
  FUN_100429128(0,param_2);
  _swift_storeEnumTagMultiPayload(param_1,uVar1,1);
  return;
}

