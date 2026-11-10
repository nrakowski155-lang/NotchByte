// rea decompile_all
// name: FUN_1004898cc
// address: 0x1004898cc
// body: available
// range: 0x1004898cc-0x100489937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004898cc(void)

{
  Logger LVar1;
  OS_os_log *pOVar2;
  OS_os_log *pOVar3;
  
  LVar1 = os::Logger::typeMetadataAccessor();
  FUN_100037300(LVar1.unknown,&DAT_100778c38);
  FUN_100009074(LVar1.unknown,&DAT_100778c38);
  pOVar2 = (OS_os_log *)0x0;
  FUN_10000f128(0,&DAT_100778da0,&PTR__OBJC_CLASS___OS_os_log_100746bd8);
  pOVar3 = (extension_os)::__C::OS_os_log::get_default(pOVar2);
  os::Logger::init(pOVar3);
  return;
}

