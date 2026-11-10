// rea decompile_all
// name: FUN_1005045c8
// address: 0x1005045c8
// body: available
// range: 0x1005045c8-0x1005046c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010050462c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005045c8(long param_1)

{
  code *pcVar1;
  __int64 _Var2;
  undefined *puVar3;
  _ArrayBuffer<undefined> _Var4;
  long lVar5;
  undefined *local_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  
  lVar5 = *(long *)(param_1 + 8);
  _Var2 = Swift::_minimumMergeRunLength(lVar5);
  if (_Var2 < lVar5) {
    if (lVar5 < -1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1005046c0);
      (*pcVar1)();
    }
    _Var4.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < lVar5) {
      puVar3 = &DAT_10077a830;
      FUN_1001be828(&DAT_10077a830);
      _Var4 = Swift::Array<undefined>::_allocateBufferUninitialized(puVar3,puVar3);
      *(long *)(_Var4.unknown + 0x10) = lVar5 / 2;
    }
    local_50 = _Var4.unknown + 0x20;
    lStack_48 = lVar5 / 2;
    FUN_1005046c4(&local_50,auStack_38,param_1,_Var2);
    *(undefined8 *)(_Var4.unknown + 0x10) = 0;
    _swift_bridgeObjectRelease(_Var4.unknown);
  }
  else {
    if (lVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1005046c4);
      (*pcVar1)();
    }
    if (lVar5 != 0) {
      FUN_100505158(0,lVar5,1,param_1);
    }
  }
  return;
}

