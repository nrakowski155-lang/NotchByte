// rea decompile_all
// name: FUN_1000a26c0
// address: 0x1000a26c0
// body: available
// range: 0x1000a26c0-0x1000a277f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a277c to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000a26c0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(param_2 + _TtC9NotchNook12BetterWindow::whileClosing);
  if (pcVar3 != (code *)0x0) {
    uVar2 = ((undefined8 *)(param_2 + _TtC9NotchNook12BetterWindow::whileClosing))[1];
    _swift_retain(uVar2);
    (*pcVar3)();
    FUN_100009ecc(pcVar3,uVar2);
  }
  puVar1 = &DAT_10070af38;
  _swift_allocObject(&DAT_10070af38,0x18,7);
  *(long *)(puVar1 + 0x10) = param_2;
  FUN_1000a22f0(param_1,param_3,param_4,param_5,FUN_1000a3af4,puVar1);
  _swift_release(puVar1);
  return;
}

