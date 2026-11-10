// rea decompile_all
// name: FUN_100251dac
// address: 0x100251dac
// body: available
// range: 0x100251dac-0x100251e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100251dac(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  
  if (*(long *)(param_3 + 0x10) == 0) {
    uVar1 = 0xf000000000000007;
  }
  else {
    _swift_bridgeObjectRetain(param_2);
    _swift_bridgeObjectRetain(param_3);
    uVar1 = param_2;
    FUN_10000e920();
    if ((uVar1 & 1) == 0) {
      uVar1 = 0xf000000000000007;
    }
    else {
      uVar1 = *(ulong *)(*(long *)(param_3 + 0x38) + param_1 * 8);
      _swift_retain(uVar1 & 0x1fffffffffffffff);
    }
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease(param_3);
  }
  return uVar1;
}

