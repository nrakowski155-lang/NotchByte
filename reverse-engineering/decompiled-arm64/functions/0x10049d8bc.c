// rea decompile_all
// name: FUN_10049d8bc
// address: 0x10049d8bc
// body: available
// range: 0x10049d8bc-0x10049d9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10049d8bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  NSString *pNVar1;
  ID IVar2;
  long lVar3;
  ID unaff_x20;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar2 = _objc_msgSend(unaff_x20,"objectForKey:",pNVar1);
  if (IVar2 != 0) {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar2);
    FUN_10003c3f8(auStack_80,auStack_60);
    lVar3 = param_4;
    FUN_100003668(param_4,param_4,param_5,param_5);
    FUN_10049e1fc(param_1,auStack_60,lVar3,param_4,param_4,param_5,param_5);
    FUN_100009f08(auStack_60);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010049d9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_4 + -8) + 0x38))(param_1,1,1,param_4);
  return;
}

