// rea decompile_all
// name: FUN_100548e5c
// address: 0x100548e5c
// body: available
// range: 0x100548e5c-0x100548ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100548ed4 to 0x100548dc0 FUN_100548dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100548e5c(double param_1,ID param_2,undefined8 param_3)

{
  ID self;
  double dVar1;
  double dVar2;
  
  self = param_2;
  dVar1 = param_1;
  FUN_10054904c();
  dVar2 = 0.0;
  if (self != 0) {
    _objc_msgSend(self,"headIndent");
    dVar2 = dVar1;
  }
  dVar2 = dVar2 + param_1;
  if (dVar2 < 0.0) {
    dVar2 = 0.0;
  }
  FUN_100548dc0(dVar2,param_2,param_3);
  return;
}

