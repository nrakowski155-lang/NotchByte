// rea decompile_all
// name: FUN_10007f134
// address: 0x10007f134
// body: available
// range: 0x10007f134-0x10007f25f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10007f25c to 0x1001b97f4 FUN_1001b97f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_10007f134(long param_1,ID param_2)

{
  ID IVar1;
  Dictionary<undefined,undefined> DVar2;
  undefined *puVar3;
  
  IVar1 = _objc_msgSend(param_2,"textStorage");
  if (IVar1 == 0) {
    if (-1 < param_1) goto LAB_10007f244;
  }
  else {
    IVar1 = _objc_msgSend(IVar1,"length");
    if ((long)IVar1 <= param_1) goto LAB_10007f244;
  }
  IVar1 = _objc_msgSend(param_2,"textStorage");
  if (IVar1 != 0) {
    _objc_msgSend(IVar1,"attributesAtIndex:effectiveRange:",param_1,0);
    FUN_100002eb8(0);
    FUN_100002a04(&DAT_10075e100,FUN_100002eb8,&TargetProtocolConformanceDescriptor_100610a5c);
    DVar2 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
    return DVar2.unknown;
  }
LAB_10007f244:
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001b97f4(PTR___swiftEmptyArrayStorage_1007028e8);
  return puVar3;
}

