// rea decompile_all
// name: FUN_10029eedc
// address: 0x10029eedc
// body: available
// range: 0x10029eedc-0x10029ef3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10029eedc(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  do {
    if (param_2 == 0) {
      return 1;
    }
    uVar1 = param_2;
    if (0x7ffffffe < param_2) {
      uVar1 = 0x7fffffff;
    }
    uVar2 = param_3;
    FUN_10029e9f8(param_3,param_1,uVar1);
    param_1 = param_1 + (uVar2 & 0xffffffff);
    param_2 = param_2 - (uVar2 & 0xffffffff);
  } while (0 < (int)uVar2);
  return 0;
}

