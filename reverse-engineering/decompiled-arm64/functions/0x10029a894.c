// rea decompile_all
// name: FUN_10029a894
// address: 0x10029a894
// body: available
// range: 0x10029a894-0x10029aa77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10029a894(uint *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  short sVar14;
  
  uVar12 = 0;
  uVar1 = (long)(int)param_1[5] + 0x76c;
  if (uVar1 >> 4 < 0x271) {
    uVar7 = param_1[4];
    if (-1 < (int)uVar7) {
      uVar6 = param_1[3];
      if (0 < (int)uVar6) {
        if (0xb < uVar7) {
          return 0;
        }
        uVar4 = param_1[1];
        uVar5 = param_1[2];
        uVar8 = *param_1;
        uVar9 = 1 << (ulong)(uVar7 & 0x1f);
        if ((uVar9 & 0xad5) == 0) {
          if ((uVar9 & 0x528) == 0) {
            uVar9 = (uint)uVar1 & 0xffff;
            uVar11 = uVar9 * -0x3d70a3d7;
            if ((uVar11 >> 4 | uVar9 * -0x70000000) < 0xa3d70b ||
                ((long)(int)param_1[5] & 3U) == 0 &&
                0x28f5c28 < (uVar11 >> 2 | (uint)uVar1 * 0x40000000)) {
              if (0x1d < uVar6) {
                return 0;
              }
            }
            else if (0x1c < uVar6) {
              return 0;
            }
          }
          else if (0x1e < uVar6) {
            return 0;
          }
        }
        else if (0x1f < uVar6) {
          return 0;
        }
        uVar12 = 0;
        if (((((int)uVar8 < 0x3c) && ((int)uVar4 < 0x3c)) && ((int)uVar5 < 0x18)) &&
           (-1 < (int)(uVar4 | uVar5 | uVar8))) {
          uVar2 = (long)(int)uVar7 + 1;
          lVar13 = uVar1 - (uVar2 < 3);
          sVar3 = (short)lVar13 + -399;
          if (-1 < lVar13) {
            sVar3 = (short)lVar13;
          }
          lVar13 = lVar13 + (long)((int)sVar3 / 400) * -400;
          sVar14 = -3;
          if (uVar2 < 3) {
            sVar14 = 9;
          }
          iVar10 = (short)lVar13 * -0x147b;
          *param_2 = (long)(int)uVar4 * 0x3c + (long)(int)uVar5 * 0xe10 + (long)(int)uVar8 +
                     ((ulong)(uVar6 - 1) +
                      (long)((int)(short)((sVar14 + (short)uVar2) * 0x99 + 2) / 5) +
                      (long)((int)sVar3 / 400) * 0x23ab1 + lVar13 * 0x16d +
                      (long)((int)(((int)lVar13 + ((uint)(int)(short)lVar13 >> 0x1d & 3)) * 0x10000)
                            >> 0x12) + (long)((iVar10 >> 0x13) - (iVar10 >> 0x1f))) * 0x15180 +
                     -0xe79256200;
          uVar12 = 1;
        }
      }
    }
  }
  return uVar12;
}

