// rea decompile_all
// name: FUN_100082aac
// address: 0x100082aac
// body: available
// range: 0x100082aac-0x100082b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100082aac(undefined8 param_1,ID *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,code *param_6,code *param_7)

{
  ID IVar1;
  long lVar2;
  
  IVar1 = _objc_msgSend(*param_2,(SEL)*param_5);
  if (IVar1 != 0) {
    (*param_6)(param_1);
  }
  lVar2 = 0;
  (*param_7)();
                    /* WARNING: Could not recover jumptable at 0x000100082b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(lVar2 + -8) + 0x38))(param_1,IVar1 == 0,1,lVar2);
  return;
}

