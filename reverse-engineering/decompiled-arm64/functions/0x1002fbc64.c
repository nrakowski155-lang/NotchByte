// rea decompile_all
// name: FUN_1002fbc64
// address: 0x1002fbc64
// body: available
// range: 0x1002fbc64-0x1002fbd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fbc64(short *param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  short *psVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  short *psVar14;
  
  uVar7 = 2;
  uVar8 = 0x80;
  do {
    uVar10 = 0;
    lVar12 = 0;
    uVar8 = uVar8 >> 1;
    uVar6 = (uint)uVar7;
    lVar13 = (long)(int)uVar6;
    uVar3 = uVar6 << 1;
    uVar7 = (ulong)uVar3;
    psVar9 = param_1;
    do {
      sVar5 = *(short *)(&UNK_100667788 + (uVar10 + uVar8) * 2);
      lVar11 = lVar12;
      psVar14 = psVar9;
      do {
        sVar2 = psVar14[lVar13];
        sVar1 = *psVar14;
        sVar4 = sVar1 + sVar2;
        FUN_1002fba88();
        *psVar14 = sVar4;
        sVar4 = ((sVar1 - sVar2) + 0xd01) * sVar5;
        FUN_1002fbac0();
        psVar14[lVar13] = sVar4;
        lVar11 = lVar11 + 1;
        psVar14 = psVar14 + 1;
      } while (lVar11 < lVar12 + lVar13);
      lVar12 = lVar12 + (int)uVar3;
      uVar10 = uVar10 + 1;
      psVar9 = (short *)((long)psVar9 +
                        (-(ulong)((uVar6 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 | uVar7 << 1));
    } while (uVar10 != uVar8);
  } while ((int)uVar3 < 0x100);
  lVar12 = 0;
  do {
    sVar5 = *(short *)((long)param_1 + lVar12) * 0xce7;
    FUN_1002fbac0();
    *(short *)((long)param_1 + lVar12) = sVar5;
    lVar12 = lVar12 + 2;
  } while (lVar12 != 0x200);
  return;
}

