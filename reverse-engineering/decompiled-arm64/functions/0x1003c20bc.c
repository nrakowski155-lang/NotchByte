// rea decompile_all
// name: FUN_1003c20bc
// address: 0x1003c20bc
// body: available
// range: 0x1003c20bc-0x1003c2333 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003c20bc(ulong param_1)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar4 = 0;
  if (param_1 != 0) {
    uVar8 = 0x47U - LZCOUNT(param_1) >> 3;
    uVar3 = uVar8;
    FUN_1003d33dc(uVar8,uVar8,0,param_1);
    uVar2 = (uint)uVar3;
    uVar4 = uVar8;
    if (((uVar2 & 0xff) == 0xff || (uVar3 & 0xff) == 0) &&
       (uVar5 = uVar8, FUN_1003ecbd8(uVar8,0,param_1), 1 < (long)uVar5)) {
      uVar7 = uVar8 - 2;
      uVar5 = uVar8;
      if (1 < uVar8) {
        uVar5 = 2;
      }
      uVar6 = uVar8 - 1;
      if ((uVar2 & 0xff) == ((uint)(param_1 >> ((uVar6 & 7) << 3)) & 0xff)) {
        if (uVar6 == 0) {
LAB_1003c2330:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1003c2334);
          (*pcVar1)();
        }
        if (((((uVar2 ^ (uint)(param_1 >> (0x37U - (int)LZCOUNT(param_1) & 0x38))) >> 7 & 1) == 0)
            && (uVar5 = uVar5 - 1, uVar4 = uVar5, 0xffff < param_1)) &&
           (uVar4 = uVar6, (uVar2 & 0xff) == ((uint)(param_1 >> ((uVar7 & 7) << 3)) & 0xff))) {
          if (uVar7 == 0) goto LAB_1003c2330;
          if (((((uVar2 ^ (uint)(param_1 >> ((int)uVar6 * 8 + 0x30U & 0x38))) >> 7 & 1) == 0) &&
              (uVar4 = uVar5, 2 < uVar6)) &&
             (uVar6 = uVar8 - 3, uVar4 = uVar7,
             (uVar2 & 0xff) == ((uint)(param_1 >> ((uVar6 & 7) << 3)) & 0xff))) {
            if (uVar6 == 0) goto LAB_1003c2330;
            if (((((uVar2 ^ (uint)(param_1 >> ((int)uVar7 * 8 + 0x30U & 0x38))) >> 7 & 1) == 0) &&
                (uVar4 = uVar5, 2 < uVar7)) &&
               (uVar7 = uVar8 - 4, uVar4 = uVar6,
               (uVar2 & 0xff) == ((uint)(param_1 >> ((uVar7 & 7) << 3)) & 0xff))) {
              if (uVar7 == 0) goto LAB_1003c2330;
              if (((((uVar2 ^ (uint)(param_1 >> ((int)uVar6 * 8 + 0x30U & 0x38))) >> 7 & 1) == 0) &&
                  (uVar4 = uVar5, 2 < uVar6)) &&
                 (uVar6 = uVar8 - 5, uVar4 = uVar7,
                 (uVar2 & 0xff) == ((uint)(param_1 >> ((uVar6 & 7) << 3)) & 0xff))) {
                if (uVar6 == 0) goto LAB_1003c2330;
                if (((((uVar2 ^ (uint)(param_1 >> ((int)uVar7 * 8 + 0x30U & 0x38))) >> 7 & 1) == 0)
                    && (uVar4 = uVar5, 2 < uVar7)) &&
                   (uVar7 = uVar8 - 6, uVar4 = uVar6,
                   (uVar2 & 0xff) == ((uint)(param_1 >> ((uVar7 & 7) << 3)) & 0xff))) {
                  if (uVar7 == 0) goto LAB_1003c2330;
                  if (((((uVar2 ^ (uint)(param_1 >> ((int)uVar6 * 8 + 0x30U & 0x38))) >> 7 & 1) == 0
                       ) && (uVar4 = uVar5, 2 < uVar6)) &&
                     (uVar4 = uVar7,
                     (uVar2 & 0xff) == ((uint)(param_1 >> ((uVar8 - 7 & 7) << 3)) & 0xff))) {
                    if (uVar8 - 7 == 0) goto LAB_1003c2330;
                    uVar4 = uVar5;
                    if ((char)((byte)uVar3 ^ (byte)(param_1 >> ((int)uVar7 * 8 + 0x30U & 0x38))) <
                        '\0') {
                      uVar4 = uVar7;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}

