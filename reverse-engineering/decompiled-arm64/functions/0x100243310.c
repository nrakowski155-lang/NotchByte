// rea decompile_all
// name: FUN_100243310
// address: 0x100243310
// body: available
// range: 0x100243310-0x100243397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100243310(undefined8 *param_1,UnsafeMutableBufferPointer<__int8> param_2,
                  _StringGuts param_3,long param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_2.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100243394);
    (*pcVar2)();
  }
  uVar1 = *(undefined8 *)(param_4 + 8);
  _swift_bridgeObjectRetain(uVar1);
  Swift::_StringGuts::_copyUTF8(param_2,param_3);
  if (((ulong)param_3.unknown & 1) == 0) {
    _swift_bridgeObjectRelease(uVar1);
    *param_1 = 0;
    param_1[1] = 0xe000000000000000;
    param_1[2] = 0xf;
    param_1[3] = param_2.unknown;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100243398);
  (*pcVar2)();
}

