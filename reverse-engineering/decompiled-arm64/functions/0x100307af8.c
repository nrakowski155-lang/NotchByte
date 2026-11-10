// rea decompile_all
// name: FUN_100307af8
// address: 0x100307af8
// body: available
// range: 0x100307af8-0x100307de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100307af8(long *param_1,size_t *param_2,byte *param_3,byte *param_4,undefined8 param_5,
                    byte *param_6,undefined8 param_7)

{
  size_t sVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  byte *pbVar12;
  
  if (*(code **)(*param_1 + 0x38) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000100307b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return param_1;
  }
  plVar11 = param_1;
  FUN_1002edd94();
  pbVar12 = (byte *)((ulong)plVar11 & 0xffffffff);
  if (param_4 < pbVar12) {
    FUN_1002bae20(4,0,0x87,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                  ,0x1de);
    return (long *)0x0;
  }
  iVar10 = (int)param_7;
  pbVar2 = param_3;
  if ((iVar10 != 3) && (pbVar2 = pbVar12, FUN_1002fc430(), pbVar2 == (byte *)0x0)) {
LAB_100307cb0:
    plVar11 = (long *)0x0;
    goto LAB_100307cb4;
  }
  if (pbVar12 == param_6) {
    FUN_1002ee878(param_1,pbVar2,param_5,param_6);
    if ((int)param_1 == 0) goto LAB_100307c44;
    if (iVar10 == 4) {
      FUN_100307368(param_3,param_2,param_6,pbVar2,param_6,0,0,0,0);
      if ((int)param_3 != 0) {
        plVar11 = (long *)0x1;
        goto LAB_100307cb4;
      }
LAB_100307da8:
      uVar3 = 0x88;
      uVar4 = 0x20a;
      goto LAB_100307c40;
    }
    if (iVar10 == 3) {
      *param_2 = (size_t)param_6;
      return (long *)0x1;
    }
    if (iVar10 != 1) {
      FUN_1002bae20(4,0,0x8f,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                    ,0x204);
      goto LAB_100307cb0;
    }
    if ((uint)plVar11 == 0) {
      uVar3 = 0x78;
      uVar4 = 0x11e;
LAB_100307da4:
      FUN_1002bae20(4,0,uVar3,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                    ,uVar4);
      goto LAB_100307da8;
    }
    if ((uint)plVar11 < 0xb) {
      uVar3 = 0x7e;
      uVar4 = 0x127;
      goto LAB_100307da4;
    }
    uVar5 = 0;
    uVar6 = 0xffffffffffffffff;
    pbVar12 = (byte *)0x2;
    do {
      uVar9 = (long)((ulong)pbVar2[(long)pbVar12] - 1) >> 0x3f;
      uVar7 = uVar6 & uVar9;
      uVar8 = uVar5 & (uVar7 ^ 0xffffffffffffffff);
      uVar5 = uVar7 & (ulong)pbVar12 | uVar8;
      uVar6 = uVar6 & (uVar9 ^ 0xffffffffffffffff);
      pbVar12 = pbVar12 + 1;
    } while (param_6 != pbVar12);
    if (((-1 < (long)(9 - uVar5 | uVar8)) ||
        (-1 < (long)(((ulong)pbVar2[1] ^ 2) - 1 & (ulong)*pbVar2 - 1))) ||
       (uVar6 == 0xffffffffffffffff)) {
      uVar3 = 0x89;
      uVar4 = 0x14c;
      goto LAB_100307da4;
    }
    pbVar12 = (byte *)(uVar5 + 1);
    sVar1 = (long)param_6 - (long)pbVar12;
    if (param_6 < pbVar12) {
      uVar3 = 0x89;
      uVar4 = 0x154;
      goto LAB_100307da4;
    }
    if (sVar1 != 0) {
      _memcpy(param_3,pbVar2 + (long)pbVar12,sVar1);
    }
    *param_2 = sVar1;
    plVar11 = (long *)0x1;
  }
  else {
    uVar3 = 0x70;
    uVar4 = 0x1ed;
LAB_100307c40:
    FUN_1002bae20(4,0,uVar3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_crypt.c"
                  ,uVar4);
LAB_100307c44:
    plVar11 = (long *)0x0;
  }
  if (iVar10 == 3) {
    return plVar11;
  }
LAB_100307cb4:
  FUN_1002fc508(pbVar2);
  return plVar11;
}

