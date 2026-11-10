// rea decompile_all
// name: FUN_100492a9c
// address: 0x100492a9c
// body: available
// range: 0x100492a9c-0x100492b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100492b1c to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100492a9c(void)

{
  long lVar1;
  undefined8 uVar2;
  long unaff_x20;
  long lVar3;
  
  lVar3 = *(long *)(unaff_x20 + 0x18);
  if (lVar3 != 0) {
    lVar1 = lVar3 + 0x10;
    _swift_weakLoadStrong();
    if (lVar1 == 0) {
      _swift_retain(lVar3);
    }
    else {
      uVar2 = *(undefined8 *)(lVar1 + 0x20);
      *(code **)(lVar1 + 0x18) = FUN_100003668;
      *(undefined8 *)(lVar1 + 0x20) = 0;
      _swift_retain(lVar3);
      _swift_release(lVar1);
      _swift_release(uVar2);
    }
    FUN_10049f304();
    _swift_release(lVar3);
    return;
  }
  return;
}

