// rea decompile_all
// name: FUN_1002c2eb8
// address: 0x1002c2eb8
// body: available
// range: 0x1002c2eb8-0x1002c2f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c2eb8(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  puVar6 = (undefined8 *)(param_1 + 0x20);
  uVar7 = 0;
  do {
    puVar1 = (undefined8 *)(param_2 + uVar7 * 0x10);
    lVar5 = 4;
    puVar4 = puVar6;
    do {
      uVar2 = puVar1[1];
      puVar4[-4] = *puVar1;
      *puVar4 = uVar2;
      lVar5 = lVar5 + -1;
      puVar4 = puVar4 + 1;
    } while (lVar5 != 0);
    FUN_1002c3880(param_1 + uVar7 * 0x40);
    puVar6 = puVar6 + 8;
    bVar3 = uVar7 < *(uint *)(param_2 + 0xf0);
    uVar7 = uVar7 + 1;
  } while (bVar3);
  return;
}

