// rea decompile_all
// name: FUN_1002f0168
// address: 0x1002f0168
// body: available
// range: 0x1002f0168-0x1002f03ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002f0168(undefined8 param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
             undefined8 param_6,long param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int local_6c;
  int local_68;
  int local_64;
  
  if ((param_2 & 0x3f) != 0) {
    uVar5 = 0x44;
    uVar6 = 0x3a3;
LAB_1002f020c:
    FUN_1002bae20(4,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,uVar6);
    return 0;
  }
  uVar5 = param_6;
  FUN_1002c8d24();
  if ((int)uVar5 == 0) {
    FUN_10032ef70();
  }
  else {
    iVar7 = (int)param_2;
    uVar5 = param_6;
    FUN_1002d23d4(param_6,iVar7 + -100);
    if ((int)uVar5 != 0) {
      if (iVar7 < 0x3ffffff) {
        uVar5 = param_3;
        FUN_1002c8ca0(param_3,3);
        FUN_1002c8ec8(param_7);
        lVar2 = param_7;
        FUN_1002c8f6c();
        if (lVar2 == 0) {
LAB_1002f03d0:
          uVar5 = 0;
LAB_1002f03d4:
          FUN_1002c9060(param_7);
          return uVar5;
        }
        iVar8 = 0;
        iVar1 = iVar7 * 5;
        if ((int)uVar5 != 0) {
          iVar1 = iVar7 << 3;
        }
        if (iVar1 < 2) {
          iVar1 = 1;
        }
        local_6c = 0;
LAB_1002f0288:
        uVar5 = param_1;
        FUN_1002d180c(param_1,param_2,0,1);
        if ((int)uVar5 != 0) {
          do {
            uVar5 = param_8;
            FUN_1002d0814(param_8,0,iVar8);
            if ((int)uVar5 == 0) break;
            if (param_4 == 0) {
LAB_1002f02e4:
              uVar5 = param_1;
              FUN_1002c8b04(param_1,param_5);
              if (0 < (int)uVar5) goto LAB_1002f0318;
            }
            else {
              lVar3 = lVar2;
              FUN_1002cf494(lVar2,param_1,param_4,param_7);
              if ((int)lVar3 == 0) break;
              lVar3 = lVar2;
              FUN_1002c8b04(lVar2,param_6);
              if (0 < (int)lVar3) goto LAB_1002f02e4;
            }
            uVar5 = param_1;
            FUN_1002d180c(param_1,param_2,0,1);
            iVar8 = iVar8 + 1;
            if ((int)uVar5 == 0) break;
          } while( true );
        }
        goto LAB_1002f03d0;
      }
      uVar5 = 0x80;
      uVar6 = 0x3c8;
      goto LAB_1002f020c;
    }
  }
  FUN_10032ef48();
  return 0;
LAB_1002f0318:
  uVar5 = param_1;
  FUN_1002d0da4();
  if ((int)uVar5 == 0) {
    FUN_1002c7fc4();
    lVar3 = lVar2;
    FUN_1002c7b98(lVar2,param_1,uVar5);
    if ((int)lVar3 == 0) goto LAB_1002f03d0;
    piVar4 = &local_64;
    FUN_1002cc97c(piVar4,lVar2,param_3,param_7);
    if ((int)piVar4 == 0) goto LAB_1002f03d0;
    if (local_64 != 0) {
      piVar4 = &local_68;
      FUN_1002d10e4(piVar4,param_1,0,param_7,0,param_8);
      if ((int)piVar4 == 0) goto LAB_1002f03d0;
      if (local_68 != 0) {
        uVar5 = 1;
        goto LAB_1002f03d4;
      }
    }
  }
  if (local_6c == iVar1 + -1) {
    FUN_1002bae20(4,0,0x8d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,0x40d);
    goto LAB_1002f03d0;
  }
  iVar8 = iVar8 + 1;
  local_6c = local_6c + 1;
  uVar6 = param_8;
  FUN_1002d0814(param_8,2);
  uVar5 = 0;
  if ((int)uVar6 == 0) goto LAB_1002f03d4;
  goto LAB_1002f0288;
}

