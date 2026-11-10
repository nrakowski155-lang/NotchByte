// rea decompile_all
// name: FUN_100016118
// address: 0x100016118
// body: available
// range: 0x100016118-0x10001623f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100016118(code *param_1,undefined8 param_2,_ArrayBuffer param_3)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  ulong uVar3;
  long unaff_x21;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_3.unknown & 0xffffffffffffff8;
    if ((long)param_3.unknown < 0) {
      _Var1.unknown = param_3.unknown;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 != 0) {
    _swift_bridgeObjectRetain(param_3.unknown);
    lVar7 = 4;
    do {
      lVar6 = lVar7 + -4;
      if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
        lVar5 = *(long *)(param_3.unknown + lVar7 * 8);
        _swift_retain(lVar5);
      }
      else {
        lVar5 = lVar6;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar6,param_3);
      }
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100016224);
        (*pcVar2)();
      }
      lVar6 = lVar7 + -3;
      uVar3 = 0;
      (*param_1)();
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(param_3.unknown);
        _swift_release(lVar5);
        return lVar5;
      }
      if ((uVar3 & 1) != 0) {
        _swift_bridgeObjectRelease(param_3.unknown);
        return lVar5;
      }
      _swift_release(lVar5);
      lVar7 = lVar7 + 1;
    } while (lVar6 != lVar4);
    _swift_bridgeObjectRelease(param_3.unknown);
  }
  return 0;
}

