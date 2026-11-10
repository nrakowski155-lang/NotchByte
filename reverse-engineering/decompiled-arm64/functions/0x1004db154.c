// rea decompile_all
// name: FUN_1004db154
// address: 0x1004db154
// body: available
// range: 0x1004db154-0x1004db1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004db1bc to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004db154(void)

{
  long lVar1;
  long unaff_x20;
  ulong uVar2;
  long lVar3;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  lVar3 = *(long *)(lVar1 + -8);
  uVar2 = (ulong)*(byte *)(lVar3 + 0x50);
  if (*(long *)(unaff_x20 + 0x38) != 0) {
    FUN_100009f08(unaff_x20 + 0x20);
  }
  (**(code **)(lVar3 + 8))(unaff_x20 + (uVar2 + 0x48 & (uVar2 ^ 0xffffffffffffffff)),lVar1);
  _swift_deallocObject();
  return;
}

