// rea decompile_all
// name: FUN_1005795d8
// address: 0x1005795d8
// body: available
// range: 0x1005795d8-0x10057962b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005795d8(void)

{
  long lVar1;
  Published PVar2;
  
  if (DAT_100781c90.unknown == (undefined *)0x0) {
    lVar1 = 0xff;
    FUN_100578ed0();
    PVar2 = Combine::Published::typeMetadataAccessor();
    if (lVar1 == 0) {
      DAT_100781c90 = PVar2;
    }
  }
  return;
}

