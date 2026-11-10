// rea decompile_all
// name: FUN_10051a2bc
// address: 0x10051a2bc
// body: available
// range: 0x10051a2bc-0x10051a383 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10051a2bc(void)

{
  ID IVar1;
  ID IVar2;
  char *pcVar3;
  ulong *unaff_x20;
  
  FUN_10051c7a8();
  pcVar3 = "processEditing";
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffd0,"processEditing");
  (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *unaff_x20) + 0x90))();
  _swift_bridgeObjectRelease(pcVar3);
  if ((pcVar3 != (char *)0x0) &&
     (IVar1 = _objc_msgSend((ID)unaff_x20,"editedMask"), ((uint)IVar1 >> 1 & 1) != 0)) {
    IVar1 = _objc_msgSend((ID)unaff_x20,"string");
    pcVar3 = "editedRange";
    IVar2 = _objc_msgSend((ID)unaff_x20,"editedRange");
    _objc_msgSend(IVar1,"paragraphRangeForRange:",IVar2,pcVar3);
    FUN_10051a3ac();
  }
  return;
}

