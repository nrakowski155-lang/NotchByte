// rea decompile_all
// name: FUN_100302b2c
// address: 0x100302b2c
// body: available
// range: 0x100302b2c-0x100302b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100302b90 to 0x1002ab048 FUN_1002ab048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100302b2c(undefined8 param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = &DAT_10072c3c8;
  lVar4 = 5;
  do {
    uVar1 = param_1;
    FUN_1002a37b4(param_1,puVar3,puVar3[9]);
    if ((int)uVar1 != 0) {
      pcVar2 = *(code **)(puVar3 + 0x10);
      (*pcVar2)();
      return pcVar2;
    }
    puVar3 = puVar3 + 0x18;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return (code *)0x0;
}

