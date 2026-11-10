// rea decompile_all
// name: FUN_10053dc20
// address: 0x10053dc20
// body: available
// range: 0x10053dc20-0x10053dccf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10053dccc to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053dc20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ID param_5,undefined8 param_6,long param_7)

{
  _objc_msgSend(param_5,"removeAttribute:range:",param_6,param_2,param_3);
  FUN_10003655c(param_7,*(undefined8 *)(param_7 + 0x18));
  Swift::__bridgeAnythingToObjectiveC();
  _objc_msgSend(param_5,"addAttribute:value:range:",param_6,param_7,param_2,param_3);
  _swift_unknownObjectRelease(param_7);
  _objc_msgSend(param_5,"fixAttributesInRange:",param_2,param_3);
  return;
}

