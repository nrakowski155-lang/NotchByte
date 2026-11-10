// rea decompile_all
// name: FUN_1004f14f8
// address: 0x1004f14f8
// body: available
// range: 0x1004f14f8-0x1004f1543 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004f151c to 0x1005986e0 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::Locale::get_current (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004f1528 to 0x1005986c8 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::Locale::get_autoupdatingCurrent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004f1540 to 0x100598680 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::Locale::init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004f14f8(undefined8 param_1,void *param_2)

{
  ushort uVar1;
  char *pcVar2;
  ushort *unaff_x20;
  String identifier;
  
  uVar1 = *unaff_x20;
  pcVar2 = (char *)(ulong)uVar1;
  if (uVar1 == 1) {
    Foundation::Locale::get_autoupdatingCurrent((Locale)0x1);
    return;
  }
  if (uVar1 == 0) {
    Foundation::Locale::get_current((Locale)0x0);
    return;
  }
  FUN_1004ede20();
  identifier.bridgeObject = param_2;
  identifier.str = pcVar2;
  Foundation::Locale::init(identifier);
  return;
}

