// rea decompile_all
// name: FUN_100498ed4
// address: 0x100498ed4
// body: available
// range: 0x100498ed4-0x100498fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100498fa0 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100498ed4(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  ID self;
  code *pcVar2;
  NSString *pNVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if ((ulong)param_1 >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 != 0) {
    if (lVar4 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100498fd8);
      (*pcVar2)();
    }
    _swift_bridgeObjectRetain(param_1);
    lVar5 = 0;
    do {
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        lVar6 = *(long *)(param_1 + lVar5 * 8 + 0x20);
        _swift_retain(lVar6);
      }
      else {
        lVar6 = lVar5;
        FUN_100493abc(lVar5,param_1);
      }
      lVar5 = lVar5 + 1;
      self = *(ID *)(lVar6 + 0x20);
      pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _objc_msgSend(self,"removeObjectForKey:",pNVar3);
      _swift_release(lVar6);
    } while (lVar4 != lVar5);
    _swift_bridgeObjectRelease(param_1);
    return;
  }
  return;
}

