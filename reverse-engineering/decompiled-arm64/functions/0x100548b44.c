// rea decompile_all
// name: FUN_100548b44
// address: 0x100548b44
// body: available
// range: 0x100548b44-0x100548c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100548b44(double param_1,double param_2,ID param_3,undefined8 param_4,long param_5)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  
  (**(code **)(*(long *)(*(long *)(param_5 + 0x10) + 8) + 8))(param_4);
  FUN_1005488c0(param_4,param_5);
  dVar2 = param_1;
  dVar3 = param_2;
  _objc_msgSend(param_3,"size");
  bVar1 = false;
  if ((dVar2 < param_1) && (bVar1 = false, !NAN(dVar3) && !NAN(param_2))) {
    bVar1 = dVar3 < param_2;
  }
  if (bVar1) {
    _objc_msgSend(param_3,"size");
  }
  return 0;
}

