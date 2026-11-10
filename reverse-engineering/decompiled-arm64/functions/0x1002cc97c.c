// rea decompile_all
// name: FUN_1002cc97c
// address: 0x1002cc97c
// body: available
// range: 0x1002cc97c-0x1002cca53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002cc97c(uint *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 uVar7;
  uint local_44;
  
  FUN_1002c8ec8(param_4);
  plVar1 = param_4;
  FUN_1002c8f6c();
  if ((plVar1 == (long *)0x0) || (plVar2 = plVar1, FUN_1002cc694(), (int)plVar2 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar3 = *(uint *)(plVar1 + 1);
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else {
      puVar5 = (ulong *)*plVar1;
      uVar4 = *puVar5 ^ 1 | (ulong)local_44;
      if (1 < (int)uVar3) {
        lVar6 = (ulong)uVar3 - 1;
        do {
          puVar5 = puVar5 + 1;
          uVar4 = *puVar5 | uVar4;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      uVar3 = (uint)(uVar4 == 0);
    }
    *param_1 = uVar3;
    uVar7 = 1;
  }
  FUN_1002c9060(param_4);
  return uVar7;
}

