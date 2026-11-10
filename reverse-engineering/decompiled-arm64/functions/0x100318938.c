// rea decompile_all
// name: FUN_100318938
// address: 0x100318938
// body: available
// range: 0x100318938-0x100318b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100318938(long param_1,int *param_2,ulong param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_100309a14();
  if ((param_1 != 0) && (uVar7 = param_3, FUN_100309a1c(), uVar7 != 0)) {
    uVar7 = 0;
    do {
      uVar5 = param_3;
      FUN_100309a68(param_3,uVar7);
      uVar2 = *(undefined8 *)(uVar5 + 8);
      FUN_10031fd60(uVar2,"issuer");
      if ((((int)uVar2 == 0) || (*(char **)(uVar5 + 0x10) == (char *)0x0)) ||
         (iVar1 = _strcmp(*(char **)(uVar5 + 0x10),"copy"), iVar1 != 0)) {
        lVar3 = 0;
        FUN_100319100();
        if ((lVar3 == 0) || (lVar4 = param_1, FUN_100309f78(param_1,lVar3), lVar4 == 0)) {
          FUN_10031c020(lVar3);
          goto LAB_100318aec;
        }
      }
      else {
        if (param_2 == (int *)0x0) {
LAB_100318aa4:
          FUN_1002bae20(0x14,0,0x8d,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                        ,0x131);
LAB_100318aec:
          FUN_100309ae4(param_1,FUN_100319620,FUN_10031c020);
          return 0;
        }
        if (*param_2 != 1) {
          lVar3 = *(long *)(param_2 + 2);
          if (lVar3 == 0) goto LAB_100318aa4;
          FUN_100321e80(lVar3,0x55,0xffffffff);
          if (-1 < (int)lVar3) {
            uVar5 = *(ulong *)(param_2 + 2);
            FUN_100321ea4(uVar5,lVar3);
            if ((uVar5 == 0) || (FUN_10031c990(), uVar5 == 0)) {
              FUN_1002bae20(0x14,0,0x88,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_alt.c"
                            ,0x13e);
              uVar5 = 0;
LAB_100318ae4:
              FUN_10031c050(uVar5);
              goto LAB_100318aec;
            }
            uVar8 = uVar5;
            FUN_100309a1c();
            if (uVar8 != 0) {
              uVar8 = 0;
              do {
                uVar6 = uVar5;
                FUN_100309a68(uVar5,uVar8);
                lVar3 = param_1;
                FUN_100309f78(param_1,uVar6);
                if (lVar3 == 0) goto LAB_100318ae4;
                FUN_100309a8c(uVar5,uVar8,0);
                uVar8 = uVar8 + 1;
                uVar6 = uVar5;
                FUN_100309a1c();
              } while (uVar8 < uVar6);
            }
            FUN_10031c050(uVar5);
          }
        }
      }
      uVar7 = uVar7 + 1;
      uVar5 = param_3;
      FUN_100309a1c();
    } while (uVar7 < uVar5);
  }
  return param_1;
}

