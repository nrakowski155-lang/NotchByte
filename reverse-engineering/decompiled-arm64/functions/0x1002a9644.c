// rea decompile_all
// name: FUN_1002a9644
// address: 0x1002a9644
// body: available
// range: 0x1002a9644-0x1002a96c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1002a9644(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined **ppuVar4;
  long lVar5;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    FUN_1002fc800(param_1,"3des");
    pcVar1 = "des-ede3-cbc";
    if ((int)pcVar2 != 0) {
      pcVar1 = param_1;
    }
    ppuVar4 = &PTR_FUN_1007217e0;
    lVar5 = 0x16;
    do {
      puVar3 = ppuVar4[-1];
      FUN_1002fc800(puVar3,pcVar1);
      if ((int)puVar3 == 0) {
        UNRECOVERED_JUMPTABLE = (code *)*ppuVar4;
                    /* WARNING: Could not recover jumptable at 0x0001002a96c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return UNRECOVERED_JUMPTABLE;
      }
      ppuVar4 = ppuVar4 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return (code *)0x0;
}

