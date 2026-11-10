// rea decompile_all
// name: FUN_1002b5660
// address: 0x1002b5660
// body: available
// range: 0x1002b5660-0x1002b570b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1002b5660(undefined8 *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined **ppuVar2;
  undefined *puVar3;
  size_t sVar4;
  long lVar5;
  
  sVar4 = param_1[1];
  puVar3 = &DAT_1006393c0;
  lVar5 = 7;
  while ((sVar4 != (byte)puVar3[9] ||
         ((puVar3[9] != 0 && (iVar1 = _memcmp((void *)*param_1,puVar3,sVar4), iVar1 != 0))))) {
    puVar3 = puVar3 + 0x10;
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) {
      return (code *)0x0;
    }
  }
  if (*(int *)(puVar3 + 0xc) == 0) {
    return (code *)0x0;
  }
  ppuVar2 = &PTR_FUN_100722038;
  lVar5 = 0x12;
  do {
    if (*(int *)(ppuVar2 + -1) == *(int *)(puVar3 + 0xc)) {
      UNRECOVERED_JUMPTABLE = (code *)*ppuVar2;
                    /* WARNING: Could not recover jumptable at 0x0001002b5708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return UNRECOVERED_JUMPTABLE;
    }
    ppuVar2 = ppuVar2 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return (code *)0x0;
}

