// rea decompile_all
// name: FUN_1002dd4e8
// address: 0x1002dd4e8
// body: available
// range: 0x1002dd4e8-0x1002dd843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002dd4e8(long param_1,undefined8 *param_2,long param_3,int param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  lVar3 = param_1;
  FUN_1002d9c70(param_1,*param_2,0);
  if ((int)lVar3 != 0) {
    uVar10 = 0x6a;
    uVar11 = 0x103;
LAB_1002dd57c:
    FUN_1002bae20(0xf,0,uVar10,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                  ,uVar11);
    return false;
  }
  lVar3 = param_3;
  FUN_1002c83f4();
  if (((int)lVar3 != 0) ||
     (lVar3 = param_3, FUN_1002c8b04(param_3,param_1 + 0x140), -1 < (int)lVar3)) {
    uVar10 = 0x6b;
    uVar11 = 0x109;
    goto LAB_1002dd57c;
  }
  FUN_1002ba7d0();
  if (param_5 == 0) {
    FUN_1002c8e3c();
    lVar12 = lVar3;
    if (lVar3 == 0) {
      return false;
    }
  }
  else {
    lVar3 = param_5;
    lVar12 = 0;
  }
  FUN_1002c8ec8(lVar3);
  lVar4 = lVar3;
  FUN_1002c8f6c();
  lVar5 = lVar3;
  FUN_1002c8f6c();
  lVar6 = lVar3;
  FUN_1002c8f6c(lVar3);
  lVar7 = lVar3;
  FUN_1002c8f6c(lVar3);
  lVar8 = lVar3;
  FUN_1002c8f6c();
  if ((((lVar8 != 0) &&
       (lVar9 = param_1, thunk_FUN_1002e3f0c(param_1,0,lVar6,lVar7,lVar3), (int)lVar9 != 0)) &&
      (lVar9 = lVar5, FUN_1002c9eb8(lVar5,param_3,param_1 + 0x140,lVar3), (int)lVar9 != 0)) &&
     (lVar9 = lVar4, FUN_1002c9e0c(lVar4,lVar5,param_3,param_1 + 0x140,lVar3), (int)lVar9 != 0)) {
    if (*(int *)(param_1 + 0x210) == 0) {
      lVar9 = lVar5;
      FUN_1002c9e0c(lVar5,lVar6,param_3,param_1 + 0x140,lVar3);
      if ((int)lVar9 != 0) {
        lVar6 = lVar4;
        FUN_1002c9a8c(lVar4,lVar4,lVar5,param_1 + 0x140,lVar3);
        iVar2 = (int)lVar6;
joined_r0x0001002dd6c0:
        if ((iVar2 != 0) &&
           (lVar5 = lVar4, FUN_1002c9a8c(lVar4,lVar4,lVar7,param_1 + 0x140,lVar3), (int)lVar5 != 0))
        {
          lVar5 = lVar8;
          FUN_1002d2590(lVar8,lVar4,param_1 + 0x140,lVar3);
          if (lVar5 == 0) {
            FUN_1002ba75c();
            if (((uint)lVar5 & 0xff000fff) == 0x300006e) {
              FUN_1002ba7d0();
              uVar10 = 0x6b;
              uVar11 = 0x148;
            }
            else {
              uVar10 = 3;
              uVar11 = 0x14a;
            }
          }
          else {
            lVar4 = lVar8;
            FUN_1002c8d00();
            if ((uint)lVar4 != (uint)(param_4 != 0)) {
              lVar4 = lVar8;
              FUN_1002c8c40();
              if ((int)lVar4 != 0) {
                uVar10 = 0x6c;
                uVar11 = 0x151;
                goto LAB_1002dd810;
              }
              lVar4 = lVar8;
              FUN_1002c7894(lVar8,param_1 + 0x140,lVar8);
              if ((int)lVar4 == 0) goto LAB_1002dd814;
            }
            lVar4 = lVar8;
            FUN_1002c8d00();
            if ((uint)lVar4 == (uint)(param_4 != 0)) {
              FUN_1002da4f8(param_1,param_2,param_3,lVar8,lVar3);
              bVar1 = (int)param_1 != 0;
              goto LAB_1002dd818;
            }
            uVar10 = 0x44;
            uVar11 = 0x159;
          }
LAB_1002dd810:
          FUN_1002bae20(0xf,0,uVar10,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/oct.c"
                        ,uVar11);
        }
      }
    }
    else {
      lVar6 = lVar5;
      FUN_1002ca164(lVar5,param_3,param_1 + 0x140,lVar3);
      if (((int)lVar6 != 0) &&
         (lVar6 = lVar5, FUN_1002c9a8c(lVar5,lVar5,param_3,param_1 + 0x140,lVar3), (int)lVar6 != 0))
      {
        lVar6 = lVar4;
        FUN_1002c9cbc(lVar4,lVar4,lVar5,param_1 + 0x140,lVar3);
        iVar2 = (int)lVar6;
        goto joined_r0x0001002dd6c0;
      }
    }
  }
LAB_1002dd814:
  bVar1 = false;
LAB_1002dd818:
  FUN_1002c9060(lVar3);
  FUN_1002c8e64(lVar12);
  return bVar1;
}

