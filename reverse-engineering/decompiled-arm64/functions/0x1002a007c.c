// rea decompile_all
// name: FUN_1002a007c
// address: 0x1002a007c
// body: available
// range: 0x1002a007c-0x1002a02bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a0130 to 0x10059d1a4 _ftell (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002a007c(long param_1,int param_2,ulong param_3,char *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  FILE *pFVar5;
  uint uVar6;
  char *pcVar7;
  
  pFVar5 = *(FILE **)(param_1 + 0x28);
  uVar6 = (uint)param_3;
  if (param_2 < 0xb) {
    if (2 < param_2) {
      if (param_2 != 3) {
        if (param_2 == 8) {
          return (long)*(int *)(param_1 + 0x14);
        }
        if (param_2 == 9) {
          *(uint *)(param_1 + 0x14) = uVar6;
          return 1;
        }
        return 0;
      }
LAB_1002a011c:
      uVar2 = _ftell(pFVar5);
      return uVar2;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return 0;
      }
      iVar1 = _feof(pFVar5);
      goto LAB_1002a0164;
    }
    param_3 = 0;
  }
  else {
    if (param_2 < 0x6c) {
      if (param_2 == 0xb) {
        iVar1 = _fflush(pFVar5);
        return (ulong)(iVar1 == 0);
      }
      if (param_2 != 0x6a) {
        if (param_2 == 0x6b) {
          if (param_4 != (char *)0x0) {
            *(FILE **)param_4 = pFVar5;
          }
          return 1;
        }
        return 0;
      }
      FUN_1002a02c0(param_1);
      *(char **)(param_1 + 0x28) = param_4;
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(uint *)(param_1 + 0x14) = uVar6 & 1;
      return 1;
    }
    if (param_2 == 0x6c) {
      FUN_1002a02c0(param_1);
      *(uint *)(param_1 + 0x14) = uVar6 & 1;
      if ((uVar6 >> 3 & 1) == 0) {
        if ((param_3 & 6) == 6) {
          pcVar7 = "rb+";
        }
        else {
          pcVar7 = "rb";
          if ((param_3 & 4) != 0) {
            pcVar7 = "wb";
          }
          if ((param_3 & 6) == 0) {
            uVar3 = 100;
            uVar4 = 0xeb;
            goto LAB_1002a02a4;
          }
        }
      }
      else {
        pcVar7 = "ab";
        if ((param_3 & 2) != 0) {
          pcVar7 = "ab+";
        }
      }
      pFVar5 = _fopen(param_4,pcVar7);
      if (pFVar5 != (FILE *)0x0) {
        *(FILE **)(param_1 + 0x28) = pFVar5;
        *(undefined4 *)(param_1 + 0x10) = 1;
        return 1;
      }
      FUN_1002bae20(2,0,0,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/file.c"
                    ,0xf1);
      FUN_1002baec8(5);
      uVar3 = 2;
      uVar4 = 0xf3;
LAB_1002a02a4:
      FUN_1002bae20(0x11,0,uVar3,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/file.c"
                    ,uVar4);
      return 0;
    }
    if (param_2 != 0x80) {
      if (param_2 != 0x85) {
        return 0;
      }
      goto LAB_1002a011c;
    }
  }
  iVar1 = _fseek(pFVar5,param_3,0);
LAB_1002a0164:
  return (long)iVar1;
}

