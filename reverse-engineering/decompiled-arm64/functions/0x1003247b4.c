// rea decompile_all
// name: FUN_1003247b4
// address: 0x1003247b4
// body: available
// range: 0x1003247b4-0x100324837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003247b4(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_2;
  FUN_100309a1c();
  if (uVar3 != 0) {
    uVar3 = 0;
    do {
      uVar1 = param_2;
      FUN_100309a68(param_2,uVar3);
      uVar2 = param_1;
      FUN_100324838(param_1,param_3,uVar1);
      if ((int)uVar2 != 0) {
        return uVar1;
      }
      uVar3 = uVar3 + 1;
      uVar1 = param_2;
      FUN_100309a1c();
    } while (uVar3 < uVar1);
  }
  return 0;
}

