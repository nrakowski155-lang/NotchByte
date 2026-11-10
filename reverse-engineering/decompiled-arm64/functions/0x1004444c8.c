// rea decompile_all
// name: thunk_FUN_1004437f0
// address: 0x1004444c8
// body: available
// range: 0x1004444c8-0x1004444cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String thunk_FUN_1004437f0(undefined8 param_1,long param_2,void *param_3,ulong param_4)

{
  code *pcVar1;
  String SVar2;
  tuple2_conflict1 tVar3;
  
  if (!SBORROW8(param_4 >> 1,(long)param_3)) {
    SVar2.bridgeObject = param_3;
    SVar2.str = (char *)((param_4 >> 1) - (long)param_3);
    tVar3 = Swift::String::_fromUTF8Repairing((undefined *)(param_2 + (long)param_3),SVar2);
    _swift_unknownObjectRelease(param_1,tVar3.result.bridgeObject,tVar3._16_8_);
    return tVar3.result;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100443848);
  (*pcVar1)();
}

