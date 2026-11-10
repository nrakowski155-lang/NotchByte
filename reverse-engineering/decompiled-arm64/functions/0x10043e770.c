// rea decompile_all
// name: FUN_10043e770
// address: 0x10043e770
// body: available
// range: 0x10043e770-0x10043e9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10043e770(ulong param_1,code *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x47U - LZCOUNT(param_1) >> 3;
    uVar2 = uVar5;
    (*param_2)(uVar5,uVar5,0,param_1);
    uVar1 = (uint)uVar2;
    if ((uVar1 & 0xff) == 0xff || (uVar2 & 0xff) == 0) {
      if (0xff < param_1) {
        uVar3 = uVar5 - 1;
        if ((uVar1 & 0xff) != ((uint)(param_1 >> ((uVar3 & 7) << 3)) & 0xff)) {
          return uVar5;
        }
        iVar6 = (int)LZCOUNT(param_1);
        if (((uVar1 ^ (uint)(param_1 >> (0x37U - iVar6 & 0x38))) >> 7 & 1) != 0) {
          return uVar5;
        }
        if (0xffff < param_1) {
          uVar4 = uVar5 - 2;
          if ((uVar1 & 0xff) != ((uint)(param_1 >> ((uVar4 & 7) << 3)) & 0xff)) {
            return uVar3;
          }
          if (((uVar1 ^ (uint)(param_1 >> ((int)uVar3 * 8 + 0x30U & 0x38))) >> 7 & 1) != 0) {
            return uVar3;
          }
          if (param_1 >> 0x18 != 0) {
            uVar3 = uVar5 - 3;
            if ((uVar1 & 0xff) != ((uint)(param_1 >> ((uVar3 & 7) << 3)) & 0xff)) {
              return uVar4;
            }
            if (((uVar1 ^ (uint)(param_1 >> ((int)uVar4 * 8 + 0x30U & 0x38))) >> 7 & 1) != 0) {
              return uVar4;
            }
            if (param_1 >> 0x20 != 0) {
              uVar4 = uVar5 - 4;
              if ((uVar1 & 0xff) != ((uint)(param_1 >> ((uVar4 & 7) << 3)) & 0xff)) {
                return uVar3;
              }
              if (((uVar1 ^ (uint)(param_1 >> ((int)uVar3 * 8 + 0x30U & 0x38))) >> 7 & 1) != 0) {
                return uVar3;
              }
              if (param_1 >> 0x28 != 0) {
                uVar3 = uVar5 - 5;
                if ((uVar1 & 0xff) != ((uint)(param_1 >> ((uVar3 & 7) << 3)) & 0xff)) {
                  return uVar4;
                }
                if (((uVar1 ^ (uint)(param_1 >> ((int)uVar4 * 8 + 0x30U & 0x38))) >> 7 & 1) != 0) {
                  return uVar4;
                }
                if (param_1 >> 0x30 != 0) {
                  uVar5 = uVar5 - 6;
                  if ((uVar1 & 0xff) != ((uint)(param_1 >> ((uVar5 & 7) << 3)) & 0xff)) {
                    return uVar3;
                  }
                  if (((uVar1 ^ (uint)(param_1 >> ((int)uVar3 * 8 + 0x30U & 0x38))) >> 7 & 1) != 0)
                  {
                    return uVar3;
                  }
                  if (param_1 >> 0x38 != 0) {
                    if ((uVar1 & 0xff) != ((uint)(param_1 >> (0xfU - iVar6 & 0x38)) & 0xff)) {
                      return uVar5;
                    }
                    if ((char)((byte)uVar2 ^ (byte)(param_1 >> ((int)uVar5 * 8 + 0x30U & 0x38))) <
                        '\0') {
                      return uVar5;
                    }
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}

