// rea decompile_all
// name: FUN_10043041c
// address: 0x10043041c
// body: available
// range: 0x10043041c-0x100430483 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10043041c(void)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  __int64 _Var4;
  __int64 _Var5;
  
  _Var4 = Swift::BinaryInteger::get_bitWidth();
  _Var5 = Swift::FixedWidthInteger::get_leadingZeroBitCount();
  lVar2 = _Var4 - _Var5;
  if (SBORROW8(_Var4,_Var5)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100430480);
    (*pcVar3)();
  }
  if (!SCARRY8(lVar2,7)) {
    lVar1 = lVar2 + 0xe;
    if (-1 < lVar2 + 7) {
      lVar1 = lVar2 + 7;
    }
    return lVar1 >> 3;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100430484);
  (*pcVar3)();
}

