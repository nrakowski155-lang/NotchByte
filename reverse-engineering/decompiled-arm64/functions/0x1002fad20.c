// rea decompile_all
// name: FUN_1002fad20
// address: 0x1002fad20
// body: available
// range: 0x1002fad20-0x1002fae5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fad20(long param_1)

{
  long lVar1;
  short sVar2;
  ulong uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long local_88;
  
  lVar9 = 0;
  local_88 = param_1;
  do {
    uVar8 = 1;
    uVar7 = 0x100;
    do {
      uVar3 = uVar7 >> 1;
      if (0 < (int)uVar8) {
        uVar12 = 0;
        lVar13 = 0;
        lVar10 = local_88;
        do {
          lVar11 = 0;
          sVar2 = *(short *)(&UNK_100667588 + (uVar12 + uVar8) * 2);
          lVar1 = lVar10 + (uVar7 & 0x1fe);
          do {
            sVar4 = *(short *)(lVar1 + lVar11 * 2) * sVar2;
            FUN_1002fbac0();
            sVar6 = *(short *)(lVar10 + lVar11 * 2);
            sVar5 = sVar6 + sVar4;
            FUN_1002fba88();
            *(short *)(lVar10 + lVar11 * 2) = sVar5;
            sVar6 = (sVar6 - sVar4) + 0xd01;
            FUN_1002fba88();
            *(short *)(lVar1 + lVar11 * 2) = sVar6;
            lVar11 = lVar11 + 1;
          } while ((ulong)(lVar13 + lVar11) < lVar13 + uVar3);
          lVar13 = lVar13 + (uVar7 & 0x1fe);
          uVar12 = uVar12 + 1;
          lVar10 = lVar10 + uVar3 * 4;
        } while (uVar12 != uVar8);
      }
      uVar8 = uVar8 * 2;
      uVar7 = uVar3;
    } while ((int)uVar8 < 0x80);
    lVar9 = lVar9 + 1;
    local_88 = local_88 + 0x200;
  } while (lVar9 != 3);
  return;
}

