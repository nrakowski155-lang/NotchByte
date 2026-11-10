// rea decompile_all
// name: FUN_10057f544
// address: 0x10057f544
// body: available
// range: 0x10057f544-0x10057f637 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10057f544(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  
  if ((ulong)param_1 >> 0x3e == 0) {
    uVar4 = *(ulong *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    uVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (uVar4 != 0) {
    _swift_bridgeObjectRetain(param_1);
    do {
      bVar3 = SBORROW8(uVar4,1);
      uVar4 = uVar4 - 1;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10057f5ec);
        (*pcVar2)();
      }
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10057f618);
          (*pcVar2)();
        }
        if (*(ulong *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10057f61c);
          (*pcVar2)();
        }
      }
      else {
        FUN_10057432c(uVar4,param_1);
      }
      FUN_10057c65c();
    } while (uVar4 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  return;
}

