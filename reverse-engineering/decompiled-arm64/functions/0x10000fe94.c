// rea decompile_all
// name: FUN_10000fe94
// address: 0x10000fe94
// body: available
// range: 0x10000fe94-0x10000fefb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10000feec to 0x100009ecc FUN_100009ecc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10000fe94(void)

{
  code *pcVar1;
  ID unaff_x20;
  undefined8 uVar2;
  
  _objc_msgSend(unaff_x20,"setContentView:",0);
  pcVar1 = *(code **)(unaff_x20 + DAT_10075e888);
  if (pcVar1 != (code *)0x0) {
    uVar2 = ((undefined8 *)(unaff_x20 + DAT_10075e888))[1];
    FUN_100009df4(pcVar1,uVar2);
    (*pcVar1)();
    FUN_100009ecc(pcVar1,uVar2);
    return;
  }
  return;
}

