// rea decompile_all
// name: FUN_100180ec0
// address: 0x100180ec0
// body: available
// range: 0x100180ec0-0x100181027 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100181020 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100180ec0(undefined8 param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  Animation AVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  
  pcVar2 = FUN_100181028;
  FUN_100179224(FUN_100181028,0,param_1);
  if ((ulong)pcVar2 >> 0x3e == 0) {
    puVar4 = *(undefined **)(((ulong)pcVar2 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)pcVar2 & 0xffffffffffffff8);
    if ((long)pcVar2 < 0) {
      _Var1.unknown = pcVar2;
    }
    puVar4 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (puVar4 != (undefined *)0x0) {
    if ((long)puVar4 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100181028);
      (*pcVar2)();
    }
    puVar5 = (undefined *)0x0;
    do {
      if (((ulong)pcVar2 & 0xc000000000000001) == 0) {
        puVar6 = *(undefined **)(pcVar2 + (long)puVar5 * 8 + 0x20);
        AVar3.unknown = puVar6;
        _swift_retain();
      }
      else {
        AVar3.unknown = puVar5;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar5,(_ArrayBuffer)pcVar2);
        puVar6 = AVar3.unknown;
      }
      puVar5 = puVar5 + 1;
      AVar3 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar3);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      SwiftUI::_withAnimation();
      _swift_release(puVar6);
      _swift_release(AVar3.unknown);
    } while (puVar4 != puVar5);
    _swift_bridgeObjectRelease(pcVar2);
    return;
  }
  _swift_bridgeObjectRelease(pcVar2);
  return;
}

