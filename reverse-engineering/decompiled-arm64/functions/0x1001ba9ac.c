// rea decompile_all
// name: FUN_1001ba9ac
// address: 0x1001ba9ac
// body: available
// range: 0x1001ba9ac-0x1001baa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001ba9ac(void)

{
  ColorResource CVar1;
  String name;
  
  CVar1 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  FUN_100037300(CVar1.unknown,&DAT_100782d40);
  FUN_100009074(CVar1.unknown,&DAT_100782d40);
  if (DAT_100759d20 != -1) {
    _swift_once(&DAT_100759d20,FUN_1001ba8b8);
  }
  name.bridgeObject = (void *)0xeb00000000776f6c;
  name.str = (char *)0x6c6559746867696c;
  DeveloperToolsSupport::ColorResource::init(name,DAT_10076c1a8);
  return;
}

