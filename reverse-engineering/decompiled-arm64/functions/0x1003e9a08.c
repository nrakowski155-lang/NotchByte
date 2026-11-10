// rea decompile_all
// name: FUN_1003e9a08
// address: 0x1003e9a08
// body: available
// range: 0x1003e9a08-0x1003e9a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e9a08(void)

{
  UnsafeMutableBufferPointer<__int8> into;
  code *pcVar1;
  long lVar2;
  UnsafeMutableBufferPointer<__int8> UVar3;
  ulong uVar4;
  
  lVar2 = 4;
  FUN_1003e9b3c(4,0);
  into.unknown = (undefined *)(lVar2 + 0x20);
  uVar4 = 0;
  UVar3.unknown = into.unknown;
  Swift::_StringGuts::_copyUTF8(into,(_StringGuts)0x4);
  if ((uVar4 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9a7c);
    (*pcVar1)();
  }
  if (UVar3.unknown == (undefined *)0x4) {
    DAT_100775a10 = lVar2;
    DAT_100775a18 = into.unknown;
    DAT_100775a20 = 0;
    DAT_100775a28 = *(long *)(lVar2 + 0x10) << 1 | 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1003e9a78);
  (*pcVar1)();
}

