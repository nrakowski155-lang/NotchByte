// rea decompile_all
// name: FUN_1002a2eb8
// address: 0x1002a2eb8
// body: available
// range: 0x1002a2eb8-0x1002a2f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a2eb8(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar3 = param_1 + 2;
  if ((char)param_1[1] != '\0') {
    plVar3 = (long *)*plVar3;
  }
  uVar2 = 0;
  uVar1 = plVar3[1] + param_2;
  if ((*param_1 == 0) && (!CARRY8(plVar3[1],param_2))) {
    if ((ulong)plVar3[2] < uVar1) {
      return 0;
    }
    plVar3[1] = uVar1;
    uVar2 = 1;
  }
  return uVar2;
}

