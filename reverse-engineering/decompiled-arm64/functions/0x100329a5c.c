// rea decompile_all
// name: FUN_100329a5c
// address: 0x100329a5c
// body: available
// range: 0x100329a5c-0x100329c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100329a5c(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,char param_5)

{
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  long *local_68;
  ulong local_60;
  void *local_58;
  
  pvVar9 = (void *)*param_2;
  local_60 = 0;
  if (0xfffff < param_3) {
    param_3 = 0x100000;
  }
  puVar3 = &local_60;
  local_58 = pvVar9;
  FUN_10029b79c(puVar3,&local_58,param_3,&DAT_10072f128,0xffffffff,0,(int)param_5,0);
  uVar1 = local_60;
  if (0 < (int)puVar3) {
    if (*param_1 != 0) {
      FUN_1003299fc(param_1);
    }
    local_68 = (long *)0x0;
    iVar2 = (int)&local_68;
    FUN_100329988();
    plVar8 = local_68;
    if (iVar2 == 0) {
      plVar8 = (long *)0x0;
    }
    else {
      lVar4 = local_68[2];
      FUN_1002a1f9c(lVar4,(long)local_58 - (long)pvVar9);
      if (lVar4 != 0) {
        if ((long)local_58 - (long)pvVar9 != 0) {
          _memcpy(*(void **)(plVar8[2] + 8),pvVar9,(long)local_58 - (long)pvVar9);
        }
        uVar10 = uVar1;
        FUN_100309a1c();
        if (uVar10 != 0) {
          uVar10 = 0;
          do {
            uVar5 = uVar1;
            FUN_100309a68(uVar1,uVar10);
            uVar11 = uVar5;
            FUN_100309a1c();
            if (uVar11 != 0) {
              uVar11 = 0;
              do {
                uVar6 = uVar5;
                FUN_100309a68(uVar5,uVar11);
                *(int *)(uVar6 + 0x10) = (int)uVar10;
                lVar4 = *plVar8;
                FUN_100309f78(lVar4,uVar6);
                if (lVar4 == 0) goto LAB_100329bdc;
                FUN_100309a8c(uVar5,uVar11,0);
                uVar11 = uVar11 + 1;
                uVar6 = uVar5;
                FUN_100309a1c();
              } while (uVar11 < uVar6);
            }
            uVar10 = uVar10 + 1;
            uVar5 = uVar1;
            FUN_100309a1c();
          } while (uVar10 < uVar5);
        }
        plVar7 = plVar8;
        FUN_100329e0c();
        if ((int)plVar7 != 0) {
          FUN_100309ae4(uVar1,FUN_10032a184,thunk_FUN_100309ab4);
          *(undefined4 *)(plVar8 + 1) = 0;
          *param_1 = (long)plVar8;
          *param_2 = local_58;
          return;
        }
      }
    }
LAB_100329bdc:
    FUN_10029d030(plVar8,&DAT_10072f178);
    FUN_100309ae4(uVar1,FUN_10032a184,FUN_10032a0c8);
    FUN_1002bae20(0xb,0,0xc,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_name.c"
                  ,0xfc);
  }
  return;
}

