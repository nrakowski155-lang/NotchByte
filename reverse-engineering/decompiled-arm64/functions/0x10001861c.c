// rea decompile_all
// name: FUN_10001861c
// address: 0x10001861c
// body: available
// range: 0x10001861c-0x10001871b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010001867c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10001861c(long param_1)

{
  code *pcVar1;
  __int64 _Var2;
  undefined8 uVar3;
  _ArrayBuffer<undefined> _Var4;
  long lVar5;
  long local_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  
  lVar5 = *(long *)(param_1 + 8);
  _Var2 = Swift::_minimumMergeRunLength(lVar5);
  if (_Var2 < lVar5) {
    if (lVar5 < -1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100018718);
      (*pcVar1)();
    }
    _Var4.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (1 < lVar5) {
      uVar3 = 0;
      FUN_10009aa80(0);
      _Var4 = Swift::Array<undefined>::_allocateBufferUninitialized(uVar3,uVar3);
      *(long *)(((ulong)_Var4.unknown & 0xffffffffffffff8) + 0x10) = lVar5 / 2;
    }
    local_50 = ((ulong)_Var4.unknown & 0xffffffffffffff8) + 0x20;
    lStack_48 = lVar5 / 2;
    FUN_10001871c(&local_50,auStack_38,param_1,_Var2);
    *(undefined8 *)(((ulong)_Var4.unknown & 0xffffffffffffff8) + 0x10) = 0;
    _swift_bridgeObjectRelease(_Var4.unknown);
  }
  else {
    if (lVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10001871c);
      (*pcVar1)();
    }
    if (lVar5 != 0) {
      FUN_100018ef8(0,lVar5,1,param_1);
    }
  }
  return;
}

