// rea decompile_all
// name: FUN_100536000
// address: 0x100536000
// body: available
// range: 0x100536000-0x1005360ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100536000(Hasher param_1,Hasher param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  __uint64 _Var4;
  Hasher HVar5;
  long lVar6;
  long lVar7;
  
  if ((ulong)param_2.unknown >> 0x3e == 0) {
    Swift::Hasher::_combine
              (*(__uint64 *)(((ulong)param_2.unknown & 0xffffffffffffff8) + 0x10),param_2);
    lVar6 = *(long *)(((ulong)param_2.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_2.unknown & 0xffffffffffffff8;
    if ((long)param_2.unknown < 0) {
      _Var1.unknown = param_2.unknown;
    }
    HVar5.unknown = param_2.unknown;
    _Var4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    Swift::Hasher::_combine(_Var4,HVar5);
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar6 != 0) {
    if (lVar6 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1005360f0);
      (*pcVar2)();
    }
    if (((ulong)param_2.unknown & 0xc000000000000001) == 0) {
      do {
        (extension_ObjectiveC)::__C::NSObject::hash(param_1);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    else {
      lVar7 = 0;
      do {
        lVar3 = lVar7;
        FUN_10057432c(lVar7,param_2.unknown);
        lVar7 = lVar7 + 1;
        (extension_ObjectiveC)::__C::NSObject::hash(param_1);
        _swift_unknownObjectRelease(lVar3);
      } while (lVar6 != lVar7);
    }
  }
  return;
}

