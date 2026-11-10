// rea decompile_all
// name: FUN_10051ad70
// address: 0x10051ad70
// body: available
// range: 0x10051ad70-0x10051ae6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051ae60 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8
FUN_10051ad70(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
             undefined8 param_6,ID param_7,long param_8)

{
  long lVar1;
  code *pcVar2;
  ID IVar3;
  NSDictionary *pNVar4;
  
  lVar1 = param_5 + param_2;
  if (SCARRY8(param_5,param_2)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10051ae68);
    (*pcVar2)();
  }
  if (!SCARRY8(lVar1,param_3)) {
    IVar3 = _objc_msgSend(param_7,"length");
    if ((long)IVar3 <= (long)(lVar1 + param_3)) {
      IVar3 = _objc_msgSend(param_7,"length");
      param_3 = IVar3 - lVar1;
      if (SBORROW8(IVar3,lVar1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10051ae70);
        (*pcVar2)();
      }
    }
    IVar3 = *(ID *)(param_8 + _TtC10Highlightr20CodeAttributedString::stringStorage);
    FUN_100518f28(0);
    FUN_100002a04(&DAT_10077e1a0,FUN_100518f28,&TargetProtocolConformanceDescriptor_10067be30);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _objc_msgSend(IVar3,"setAttributes:range:",pNVar4,lVar1,
                  param_3 & ((long)param_3 >> 0x3f ^ 0xffffffffffffffffU));
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10051ae6c);
  (*pcVar2)();
}

