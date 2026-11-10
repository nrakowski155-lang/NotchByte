// rea decompile_all
// name: FUN_10038c090
// address: 0x10038c090
// body: available
// range: 0x10038c090-0x10038c0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10038c0d0 to 0x10059d5d0 _swift_bridgeObjectRetain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038c090(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  long *unaff_x20;
  
  lVar1 = *unaff_x20;
  lVar2 = *(long *)(lVar1 + 0x10);
  if (lVar2 == 0) {
    lVar4 = 0;
  }
  else {
    lVar3 = 0;
    pcVar5 = (char *)(lVar1 + 0x60);
    do {
      lVar4 = lVar3;
      if (*pcVar5 == '\x06') break;
      lVar3 = lVar3 + 1;
      lVar4 = lVar2;
      pcVar5 = pcVar5 + 0x48;
    } while (lVar2 != lVar3);
  }
  *param_1 = lVar1;
  param_1[1] = lVar4;
  param_1[2] = lVar2;
  _swift_bridgeObjectRetain();
  return;
}

