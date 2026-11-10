// rea decompile_all
// name: FUN_100549190
// address: 0x100549190
// body: available
// range: 0x100549190-0x1005492a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100549190(code *param_1,undefined8 param_2,undefined *param_3)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  long unaff_x21;
  ulong uVar5;
  ulong local_58;
  
  if ((ulong)param_3 >> 0x3e == 0) {
    uVar5 = *(ulong *)(((ulong)param_3 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_3 & 0xffffffffffffff8);
    if ((long)param_3 < 0) {
      _Var1.unknown = param_3;
    }
    uVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (uVar5 != 0) {
    _swift_bridgeObjectRetain(param_3);
    do {
      bVar3 = SBORROW8(uVar5,1);
      uVar5 = uVar5 - 1;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100549280);
        (*pcVar2)();
      }
      if (((ulong)param_3 & 0xc000000000000001) == 0) {
        if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100549284);
          (*pcVar2)();
        }
        if (*(ulong *)(((ulong)param_3 & 0xffffffffffffff8) + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100549288);
          (*pcVar2)();
        }
        uVar4 = *(ulong *)(param_3 + uVar5 * 8 + 0x20);
      }
      else {
        uVar4 = uVar5;
        FUN_10057432c(uVar5,param_3);
      }
      local_58 = uVar4;
      (*param_1)(&local_58);
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(param_3);
        return;
      }
    } while (uVar5 != 0);
    _swift_bridgeObjectRelease(param_3);
  }
  return;
}

