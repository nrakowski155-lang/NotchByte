// rea decompile_all
// name: FUN_1003ce870
// address: 0x1003ce870
// body: available
// range: 0x1003ce870-0x1003ce963 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001003ce8cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1003ce870(long param_1)

{
  code *pcVar1;
  __int64 _Var2;
  _ArrayBuffer<undefined> _Var3;
  long lVar4;
  undefined *local_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  
  lVar4 = *(long *)(param_1 + 8);
  _Var2 = Swift::_minimumMergeRunLength(lVar4);
  if (_Var2 < lVar4) {
    if (lVar4 < -1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ce960);
      (*pcVar1)();
    }
    _Var3.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < lVar4) {
      _Var3 = Swift::Array<undefined>::_allocateBufferUninitialized(_Var2,&DAT_100735778);
      *(long *)(_Var3.unknown + 0x10) = lVar4 / 2;
    }
    local_50 = _Var3.unknown + 0x20;
    lStack_48 = lVar4 / 2;
    FUN_1003ce964(&local_50,auStack_38,param_1,_Var2);
    *(undefined8 *)(_Var3.unknown + 0x10) = 0;
    _swift_bridgeObjectRelease(_Var3.unknown);
  }
  else {
    if (lVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ce964);
      (*pcVar1)();
    }
    if (lVar4 != 0) {
      FUN_1003cf048(0,lVar4,1,param_1);
    }
  }
  return;
}

