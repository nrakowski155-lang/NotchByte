// rea decompile_all
// name: FUN_100088640
// address: 0x100088640
// body: available
// range: 0x100088640-0x1000887a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100088774 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100088640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  ulong param_9)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = param_9;
  FUN_100088348();
  lVar4 = *(long *)(uVar2 + 0x10);
  _swift_bridgeObjectRelease();
  if (lVar4 <= (long)param_9) {
    return;
  }
  FUN_100088348();
  if (-1 < (long)param_9) {
    if (param_9 < *(ulong *)(uVar2 + 0x10)) {
      lVar4 = *(long *)(uVar2 + param_9 * 8 + 0x20);
      _swift_bridgeObjectRetain(lVar4);
      _swift_bridgeObjectRelease(uVar2);
      lVar3 = lVar4;
      FUN_10008ae40(lVar4,&DAT_100762bd8);
      _swift_bridgeObjectRelease(lVar4);
      lVar4 = *(long *)(lVar3 + 0x10);
      if (lVar4 != 0) {
        _swift_retain(lVar3);
        lVar5 = 0x28;
        do {
          FUN_10008bb20(param_8,param_7,param_3,param_4,param_5,param_6,param_1,param_2,
                        *(undefined8 *)(lVar3 + lVar5));
          lVar5 = lVar5 + 0x10;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
        _swift_release(lVar3);
      }
      _swift_release(lVar3);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000887a4);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000887a0);
  (*pcVar1)();
}

