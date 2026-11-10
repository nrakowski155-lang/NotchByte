// rea decompile_all
// name: FUN_10053cc14
// address: 0x10053cc14
// body: available
// range: 0x10053cc14-0x10053cd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10053ccb8 to 0x10059d900 _swift_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053cc14(void)

{
  long lVar1;
  undefined8 *puVar2;
  long *unaff_x20;
  
  lVar1 = *unaff_x20;
  if (lVar1 < 2) {
    if ((lVar1 != 0) && (lVar1 == 1)) {
      if (DAT_10077e7a0 != -1) {
        _swift_once(&DAT_10077e7a0,FUN_100567b24);
      }
      puVar2 = &DAT_1007846c0;
      goto LAB_10053ccb0;
    }
  }
  else {
    if (lVar1 == 2) {
      if (DAT_10077e7b8 != -1) {
        _swift_once(&DAT_10077e7b8,FUN_100567c20);
      }
      puVar2 = &DAT_1007846d8;
      goto LAB_10053ccb0;
    }
    if (lVar1 == 3) {
      if (DAT_10077e7a8 != -1) {
        _swift_once(&DAT_10077e7a8,FUN_100567b74);
      }
      puVar2 = &DAT_1007846c8;
      goto LAB_10053ccb0;
    }
  }
  if (DAT_10077e7b0 != -1) {
    _swift_once(&DAT_10077e7b0,FUN_100567bc8);
  }
  puVar2 = &DAT_1007846d0;
LAB_10053ccb0:
  _swift_retain(*puVar2);
  return;
}

