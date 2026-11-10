// rea decompile_all
// name: FUN_1004a8f74
// address: 0x1004a8f74
// body: available
// range: 0x1004a8f74-0x1004a8fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a8fdc to 0x1001be828 FUN_1001be828 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a8f74(void)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  
  bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xd,0,0,0x10,0,0);
  puVar3 = &DAT_10077a420;
  if ((bVar1 & 1) != 0) {
    lVar2 = 0;
    FUN_10000f128(0,&DAT_10077a3b8,&PTR__OBJC_CLASS___NSLayoutConstraint_100746b70);
    if (lVar2 != 0) {
      puVar3 = &DAT_10077a410;
    }
  }
  FUN_1001be828(puVar3);
  return;
}

