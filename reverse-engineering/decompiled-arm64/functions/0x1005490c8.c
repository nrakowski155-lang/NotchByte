// rea decompile_all
// name: FUN_1005490c8
// address: 0x1005490c8
// body: available
// range: 0x1005490c8-0x10054918f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005490c8(undefined8 param_1,ID param_2,long param_3)

{
  ID IVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_3 + 0x28);
  IVar1 = param_2;
  (**(code **)(lVar2 + 0x10))(param_2);
  FUN_10054a25c();
  if ((0 < lVar2) && ((**(code **)(param_3 + 0x78))(param_2,param_3), param_2 != 0)) {
    _objc_msgSend(param_2,"addAttribute:value:range:",
                  *(undefined8 *)PTR__NSParagraphStyleAttributeName_1006fdfd0,param_1,IVar1,lVar2);
  }
  return;
}

