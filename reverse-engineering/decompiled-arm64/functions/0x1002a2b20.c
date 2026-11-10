// rea decompile_all
// name: FUN_1002a2b20
// address: 0x1002a2b20
// body: available
// range: 0x1002a2b20-0x1002a2bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002a2b20(undefined8 param_1,ulong param_2)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar4 = 0;
  uVar6 = param_2;
  if (param_2 != 0) {
    do {
      uVar4 = uVar4 + 1;
      bVar1 = 0x7f < uVar6;
      uVar6 = uVar6 >> 7;
    } while (bVar1);
  }
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  uVar2 = uVar4 * 7;
  uVar5 = uVar4;
  do {
    uVar2 = uVar2 - 7;
    uVar5 = uVar5 - 1;
    if (uVar4 <= uVar5) break;
    uVar3 = param_1;
    FUN_1002a2f08(param_1,param_2 >> ((ulong)uVar2 & 0x3f) & 0x7f | (ulong)(uVar5 != 0) << 7,1);
  } while ((int)uVar3 != 0);
  return uVar4 <= uVar5;
}

