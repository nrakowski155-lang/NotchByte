// rea decompile_all
// name: FUN_10053d9ac
// address: 0x10053d9ac
// body: available
// range: 0x10053d9ac-0x10053daa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10053d9ac(undefined8 param_1,ID param_2,undefined8 param_3,ulong param_4,ID param_5,
                  long param_6)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*(long *)(param_6 + 8) + 8);
  if ((param_4 & 1) != 0) {
    param_2 = param_5;
    param_3 = uVar1;
    FUN_10059612c();
  }
  FUN_100596098(param_2,param_3,0,param_5,uVar1);
  FUN_10059622c(param_5,*(undefined8 *)(param_6 + 0x10));
  if (param_5 != 0) {
    _objc_msgSend(param_5,"beginEditing");
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_10053dcdc(param_1,FUN_10053dcd0);
    _objc_msgSend(param_5,"endEditing");
  }
  return;
}

