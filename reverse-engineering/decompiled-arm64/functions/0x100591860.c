// rea decompile_all
// name: FUN_100591860
// address: 0x100591860
// body: available
// range: 0x100591860-0x1005919b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005919b0 to 0x10053d774 FUN_10053d774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100591860(ulong param_1)

{
  ulong uVar1;
  code *pcVar2;
  ID IVar3;
  Dictionary<undefined,undefined> DVar4;
  undefined *puVar5;
  ID unaff_x20;
  
  IVar3 = _objc_msgSend(unaff_x20,"attributedString");
  IVar3 = _objc_msgSend(IVar3,"length");
  if (IVar3 == 0) {
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10053d774(PTR___swiftEmptyArrayStorage_1007028e8);
    return puVar5;
  }
  IVar3 = _objc_msgSend(unaff_x20,"attributedString");
  IVar3 = _objc_msgSend(IVar3,"length");
  if (!SBORROW8(IVar3,1)) {
    uVar1 = IVar3 - 1;
    if ((long)param_1 <= (long)(IVar3 - 1)) {
      uVar1 = param_1;
    }
    IVar3 = _objc_msgSend(unaff_x20,"attributedString");
    _objc_msgSend(IVar3,"attributesAtIndex:effectiveRange:",
                  uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU),0);
    FUN_100527cbc(0);
    FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
    DVar4 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
    return DVar4.unknown;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1005919b8);
  (*pcVar2)();
}

