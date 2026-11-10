// rea decompile_all
// name: FUN_100591c78
// address: 0x100591c78
// body: available
// range: 0x100591c78-0x100591d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100591d14 to 0x100591860 FUN_100591860 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100591c78(void)

{
  ulong uVar1;
  code *pcVar2;
  ID IVar3;
  char *pcVar4;
  ID unaff_x20;
  
  pcVar4 = "selectedRange";
  _objc_msgSend(unaff_x20,"selectedRange");
  IVar3 = _objc_msgSend(unaff_x20,"selectedRange");
  if ((long)pcVar4 < 1) {
    uVar1 = IVar3 - 1;
    if (SBORROW8(IVar3,1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100591d1c);
      (*pcVar2)();
    }
    IVar3 = _objc_msgSend(unaff_x20,"attributedString");
    IVar3 = _objc_msgSend(IVar3,"length");
    if (SBORROW8(IVar3,uVar1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100591d20);
      (*pcVar2)();
    }
    if ((long)IVar3 <= (long)uVar1) {
      uVar1 = IVar3;
    }
    IVar3 = uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU);
  }
  FUN_100591860(IVar3);
  return;
}

