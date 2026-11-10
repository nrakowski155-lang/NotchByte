// rea decompile_all
// name: FUN_100280b0c
// address: 0x100280b0c
// body: available
// range: 0x100280b0c-0x100280bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100280b0c(SymmetricKey param_1,long param_2)

{
  code *pcVar1;
  __int64 _Var2;
  
  _Var2 = CryptoKit::SymmetricKey::get_bitCount(param_1);
  if (((_Var2 != 0x80) && (_Var2 != 0xc0)) && (_Var2 != 0x100)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100280bc4);
    (*pcVar1)();
  }
  if ((param_1.unknown != (undefined *)0x0) && (param_2 - (long)param_1.unknown == 0x10)) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    CryptoKit::SymmetricKey::_withUnsafeBytes((SymmetricKey)0x10027b534);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100280bc0);
  (*pcVar1)();
}

