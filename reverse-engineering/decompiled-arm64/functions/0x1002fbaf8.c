// rea decompile_all
// name: FUN_1002fbaf8
// address: 0x1002fbaf8
// body: available
// range: 0x1002fbaf8-0x1002fbb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fbaf8(long param_1,long param_2,long param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  long lVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  
  lVar6 = 0;
  psVar7 = (short *)(param_2 + 2);
  psVar8 = (short *)(param_1 + 2);
  psVar9 = (short *)(param_3 + 2);
  do {
    sVar2 = psVar7[-1];
    sVar3 = psVar9[-1];
    sVar5 = *psVar7;
    sVar1 = *psVar9;
    sVar4 = sVar1 * sVar5;
    FUN_1002fbac0();
    sVar4 = sVar3 * sVar2 + *(short *)((long)&DAT_100667688 + lVar6) * sVar4;
    FUN_1002fbac0();
    psVar8[-1] = sVar4;
    sVar5 = sVar5 * sVar3 + sVar1 * sVar2;
    FUN_1002fbac0();
    lVar6 = lVar6 + 2;
    *psVar8 = sVar5;
    psVar7 = psVar7 + 2;
    psVar8 = psVar8 + 2;
    psVar9 = psVar9 + 2;
  } while (lVar6 != 0x100);
  return;
}

