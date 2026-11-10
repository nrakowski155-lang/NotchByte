// rea decompile_all
// name: FUN_1002baec8
// address: 0x1002baec8
// body: available
// range: 0x1002baec8-0x1002baf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002baf94 to 0x10032ccd0 FUN_10032ccd0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002baec8(uint param_1)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  uVar5 = (ulong)param_1;
  puVar6 = (undefined1 *)0x0;
  uVar4 = uVar5;
  puVar7 = (undefined8 *)register0x00000008;
  if (param_1 != 0) {
    do {
      if ((char *)*puVar7 != (char *)0x0) {
        sVar1 = _strlen((char *)*puVar7);
        if (CARRY8((ulong)puVar6,sVar1)) {
          return;
        }
        puVar6 = puVar6 + sVar1;
      }
      uVar4 = uVar4 - 1;
      puVar7 = puVar7 + 1;
    } while (uVar4 != 0);
    if (puVar6 == (undefined1 *)0xffffffffffffffff) {
      return;
    }
  }
  puVar2 = _malloc((size_t)(puVar6 + 1));
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    plVar8 = (long *)register0x00000008;
    if (param_1 != 0) {
      do {
        if ((*plVar8 != 0) &&
           (puVar3 = puVar2, FUN_1002fcb7c(puVar2,*plVar8,puVar6 + 1), puVar6 < puVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_10032ccd0();
        }
        uVar5 = uVar5 - 1;
        plVar8 = plVar8 + 1;
      } while (uVar5 != 0);
    }
    FUN_1002bafdc(puVar2);
  }
  return;
}

