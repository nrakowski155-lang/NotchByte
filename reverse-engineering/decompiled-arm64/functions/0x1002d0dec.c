// rea decompile_all
// name: FUN_1002d0dec
// address: 0x1002d0dec
// body: available
// range: 0x1002d0dec-0x1002d0e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002d0dec(undefined2 *param_1,long param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  
  uVar1 = 0x400;
  if (*(int *)(param_2 + 8) < 0x11) {
    uVar1 = 0x200;
  }
  uVar4 = 3;
  lVar5 = param_2;
  FUN_1002ca510(param_2,3);
  if ((int)lVar5 == 0) {
    bVar2 = true;
  }
  else {
    lVar6 = uVar1 - 2;
    lVar5 = -1;
    puVar7 = &DAT_10063dcbc;
    do {
      if (lVar6 == 0) {
        return false;
      }
      uVar4 = *puVar7;
      lVar3 = param_2;
      FUN_1002ca510(param_2,uVar4);
      lVar5 = lVar5 + -1;
      lVar6 = lVar6 + -1;
      puVar7 = puVar7 + 1;
    } while ((int)lVar3 != 0);
    bVar2 = (ulong)-lVar5 < uVar1;
  }
  *param_1 = uVar4;
  return bVar2;
}

