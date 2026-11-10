// rea decompile_all
// name: FUN_10053d084
// address: 0x10053d084
// body: available
// range: 0x10053d084-0x10053d19f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10053d084(undefined8 param_1,undefined8 param_2,ID param_3,long param_4)

{
  ID IVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_4 + 8);
  IVar1 = param_3;
  FUN_100596090(param_3,uVar2);
  IVar1 = _objc_msgSend(IVar1,"length");
  if (IVar1 == 0) {
    FUN_10053d7d8(PTR___swiftEmptyArrayStorage_1007028e8,&DAT_100780608,&DAT_100780610);
  }
  else {
    FUN_100596098(param_1,param_2,1,param_3,uVar2);
    FUN_100596090(param_3,uVar2);
    _objc_msgSend(param_3,"attributesAtIndex:effectiveRange:",param_1,0);
    FUN_100527cbc(0);
    FUN_10053d1a0();
    (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  }
  return;
}

