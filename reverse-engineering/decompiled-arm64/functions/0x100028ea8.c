// rea decompile_all
// name: FUN_100028ea8
// address: 0x100028ea8
// body: available
// range: 0x100028ea8-0x100028f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100028f30 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100028ea8(void)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x10) = *(undefined8 *)(unaff_x22 + 0x68);
  _swift_errorRetain(*(undefined8 *)(unaff_x22 + 0x68));
  puVar1 = &DAT_10075ee38;
  FUN_1000025c4(&DAT_10075ee38);
  lVar2 = unaff_x22 + 0x88;
  _swift_dynamicCast(lVar2,(undefined8 *)(unaff_x22 + 0x10),puVar1,&DAT_1007155e8,0);
  if (((int)lVar2 == 0) || (*(char *)(unaff_x22 + 0x88) != '\0')) {
    _swift_errorRelease(*(undefined8 *)(unaff_x22 + 0x10));
    pcVar3 = FUN_1000291ac;
  }
  else {
    _swift_errorRelease(*(undefined8 *)(unaff_x22 + 0x68));
    pcVar3 = FUN_100029094;
  }
  _swift_task_switch(pcVar3,0,0);
  return;
}

