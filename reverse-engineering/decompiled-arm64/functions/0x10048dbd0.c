// rea decompile_all
// name: FUN_10048dbd0
// address: 0x10048dbd0
// body: available
// range: 0x10048dbd0-0x10048dcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048dbd0(Continuation *param_1,undefined *param_2,byte param_3)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined8 uVar3;
  undefined *puVar4;
  __int64 _Var5;
  undefined1 auStack_70 [16];
  Continuation *local_60;
  byte local_58;
  
  if ((ulong)param_2 >> 0x3e == 0) {
    _Var5 = *(__int64 *)(((ulong)param_2 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
    if ((long)param_2 < 0) {
      _Var1.unknown = param_2;
    }
    _Var5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var5 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10048dcd4);
      (*pcVar2)();
    }
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_58 = param_3 & 1;
  local_60 = param_1;
  _swift_bridgeObjectRetain(param_2);
  uVar3 = 0;
  FUN_10048e1f8(0,_Var5,param_2,FUN_10048eb10,auStack_70);
  _swift_bridgeObjectRelease(param_2);
  puVar4 = &DAT_10073c9a8;
  _swift_allocObject(&DAT_10073c9a8,0x18,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar3;
  FUN_1001be828(&DAT_100778fa0);
  Swift::AsyncStream::Continuation::_set_onTermination(param_1);
  return;
}

