// rea decompile_all
// name: FUN_100463494
// address: 0x100463494
// body: available
// range: 0x100463494-0x10046357b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100463494(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  long lVar2;
  
  lVar2 = param_5;
  FUN_1004776ac(param_5,param_6,param_7,param_8);
  if (lVar2 < 0) {
    if (SBORROW8(0,lVar2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10046357c);
      (*pcVar1)();
    }
    _swift_bridgeObjectRetain(param_4);
    FUN_1004667c8(param_5,param_6,param_7,param_8,-lVar2);
  }
  else {
    _swift_bridgeObjectRetain(param_4);
    FUN_10046ff40(lVar2,param_5,param_6,param_7,param_8);
    param_8 = param_7;
  }
  FUN_100463ab8();
  _swift_bridgeObjectRelease(param_8);
  return param_1;
}

