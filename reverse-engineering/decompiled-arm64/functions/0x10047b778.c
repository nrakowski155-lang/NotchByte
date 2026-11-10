// rea decompile_all
// name: FUN_10047b778
// address: 0x10047b778
// body: available
// range: 0x10047b778-0x10047b833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10047b778(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined1 *puVar3;
  uint uVar4;
  long lVar5;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == *(long *)(param_2 + 0x10)) {
    if ((lVar5 == 0) || (param_1 == param_2)) {
      uVar4 = 1;
    }
    else {
      do {
        param_2 = param_2 + 0x20;
        param_1 = param_1 + 0x20;
        FUN_10000e624(param_1,auStack_50);
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10047b834);
          (*pcVar1)();
        }
        FUN_10000e624(param_2,auStack_70);
        puVar3 = auStack_50;
        FUN_10047cff8(puVar3,auStack_70);
        uVar4 = (uint)puVar3;
        FUN_10047db9c(auStack_70);
        FUN_10047db9c(auStack_50);
      } while ((((ulong)puVar3 & 1) != 0) && (bVar2 = lVar5 != 1, lVar5 = lVar5 + -1, bVar2));
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4 & 1;
}

