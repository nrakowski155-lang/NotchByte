// rea decompile_all
// name: FUN_10009b178
// address: 0x10009b178
// body: available
// range: 0x10009b178-0x10009b21b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10009b218 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009b178(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (void *)*param_1;
  if ((param_2 & 1) == 0) {
    lVar2 = *(long *)((long)pvVar1 + 0x80);
    _swift_beginAccess(lVar2 + 0x10,(long)pvVar1 + 0x28,0x21,0);
    FUN_100009f08(lVar2 + 0x10);
    FUN_10009c110(pvVar1,lVar2 + 0x10);
    _swift_endAccess((long)pvVar1 + 0x28);
  }
  else {
    lVar2 = *(long *)((long)pvVar1 + 0x80);
    FUN_10009c0cc(pvVar1,(long)pvVar1 + 0x28);
    _swift_beginAccess(lVar2 + 0x10,(long)pvVar1 + 0x68,0x21,0);
    FUN_100009f08(lVar2 + 0x10);
    FUN_10009c110((long)pvVar1 + 0x28,lVar2 + 0x10);
    _swift_endAccess((long)pvVar1 + 0x68);
    FUN_100009f08(pvVar1);
  }
  _free(pvVar1);
  return;
}

