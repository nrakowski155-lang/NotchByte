// rea decompile_all
// name: FUN_100552754
// address: 0x100552754
// body: available
// range: 0x100552754-0x1005527fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100552784 to 0x10059d384 _objc_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005527f8 to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_100552754(uint param_1)

{
  ID IVar1;
  ID IVar2;
  uint uVar3;
  ID unaff_x20;
  
  if ((param_1 & 0xff) - 2 < 2) {
    return unaff_x20;
  }
  uVar3 = 2;
  if ((param_1 & 0xff) != 0) {
    uVar3 = 1;
  }
  IVar1 = _objc_msgSend(unaff_x20,"symbolicTraits");
  IVar2 = _objc_msgSend(unaff_x20,"symbolicTraits");
  if (((uint)IVar1 & uVar3) == 0) {
    IVar1 = _objc_msgSend(unaff_x20,"fontDescriptorWithSymbolicTraits:",(ulong)((uint)IVar2 | uVar3)
                         );
  }
  else {
    IVar1 = _objc_msgSend(unaff_x20,"fontDescriptorWithSymbolicTraits:",
                          (ulong)((uint)IVar2 & (uVar3 ^ 0xffffffff)));
  }
  return IVar1;
}

