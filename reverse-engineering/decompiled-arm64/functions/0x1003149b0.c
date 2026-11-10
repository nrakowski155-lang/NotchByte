// rea decompile_all
// name: FUN_1003149b0
// address: 0x1003149b0
// body: available
// range: 0x1003149b0-0x100314b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003149b0(ulong *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  
  if ((param_2 == (char *)0x0) || (cVar8 = *param_2, cVar8 == '\0')) {
    FUN_1002bae20(0xb,0,0x6e,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_dir.c"
                  ,0xba);
    return;
  }
  pcVar11 = param_2;
  do {
    if ((cVar8 == ':') || (pcVar1 = param_2, cVar8 == '\0')) {
      pcVar1 = pcVar11 + 1;
      sVar2 = (long)pcVar11 - (long)param_2;
      if (sVar2 != 0) {
        uVar4 = *param_1;
        FUN_100309a1c();
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            uVar4 = *param_1;
            FUN_100309a68(uVar4,uVar9);
            pcVar10 = *(char **)(uVar4 + 200);
            sVar5 = _strlen(pcVar10);
            if ((sVar5 == sVar2) && (iVar3 = _strncmp(pcVar10,param_2,sVar2), iVar3 == 0)) break;
            uVar9 = uVar9 + 1;
            uVar4 = *param_1;
            FUN_100309a1c();
          } while (uVar9 < uVar4);
        }
        uVar4 = *param_1;
        FUN_100309a1c();
        if (uVar4 <= uVar9) {
          if (*param_1 == 0) {
            FUN_100309a14();
            *param_1 = uVar4;
            if (uVar4 == 0) {
              return;
            }
          }
          lVar6 = 0xe0;
          FUN_1002fc430();
          if (lVar6 == 0) {
            return;
          }
          FUN_10030a34c();
          *(undefined4 *)(lVar6 + 0xd0) = param_3;
          pcVar7 = FUN_100314b40;
          FUN_1003099b8();
          *(code **)(lVar6 + 0xd8) = pcVar7;
          FUN_1002fca6c(param_2,sVar2);
          *(char **)(lVar6 + 200) = param_2;
          if ((param_2 == (char *)0x0) || (*(long *)(lVar6 + 0xd8) == 0)) {
LAB_100314b34:
            FUN_100314948(lVar6);
            return;
          }
          uVar9 = *param_1;
          FUN_100309f78(uVar9,lVar6);
          if (uVar9 == 0) goto LAB_100314b34;
        }
      }
    }
    param_2 = pcVar1;
    if (*pcVar11 == '\0') {
      return;
    }
    pcVar11 = pcVar11 + 1;
    cVar8 = *pcVar11;
  } while( true );
}

