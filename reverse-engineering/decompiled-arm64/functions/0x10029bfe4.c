// rea decompile_all
// name: FUN_10029bfe4
// address: 0x10029bfe4
// body: available
// range: 0x10029bfe4-0x10029c247 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029bfe4(long *param_1,long *param_2,long param_3,uint *param_4,undefined8 param_5,
                  undefined8 param_6,undefined4 param_7)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long local_58;
  long local_50;
  long local_48;
  
  uVar1 = *param_4;
  uVar5 = uVar1 & 0xc0;
  local_50 = *param_2;
  local_48 = param_3;
  if ((uVar1 & 6) == 0) {
    if ((uVar1 >> 3 & 1) == 0) {
      plVar2 = param_1;
      FUN_10029aed4(param_1,&local_50,param_3,*(undefined8 *)(param_4 + 6),0xffffffff,0,param_5,
                    param_6,param_7);
      if ((int)plVar2 == -1) {
        return;
      }
      if ((int)plVar2 != 0) {
LAB_10029c1e4:
        *param_2 = local_50;
        return;
      }
      uVar4 = 0x284;
    }
    else {
      plVar2 = param_1;
      FUN_10029aed4(param_1,&local_50,param_3,*(undefined8 *)(param_4 + 6),param_4[1],uVar5,param_5,
                    param_6,param_7);
      if ((int)plVar2 == -1) {
        return;
      }
      if ((int)plVar2 != 0) goto LAB_10029c1e4;
      uVar4 = 0x27a;
    }
LAB_10029c20c:
    FUN_1002bae20(0xc,0,0x9e,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                  ,uVar4);
  }
  else {
    if ((uVar1 >> 3 & 1) == 0) {
      uVar5 = 0;
      uVar6 = 0x10;
      if ((uVar1 & 2) != 0) {
        uVar6 = 0x11;
      }
    }
    else {
      uVar6 = param_4[1];
    }
    plVar2 = &local_48;
    FUN_10029becc(plVar2,0,0,0,&local_50,param_3,uVar6,uVar5,(char)param_5);
    if ((int)plVar2 == -1) {
      return;
    }
    if ((int)plVar2 == 0) {
      FUN_1002bae20(0xc,0,0x9e,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_dec.c"
                    ,0x250);
      return;
    }
    lVar7 = *param_1;
    if (lVar7 == 0) {
      FUN_100309a14();
      *param_1 = (long)plVar2;
    }
    else {
      while (lVar3 = lVar7, FUN_100309a1c(), lVar3 != 0) {
        lVar3 = lVar7;
        FUN_100309f80();
        local_58 = lVar3;
        FUN_10029d054(&local_58,*(undefined8 *)(param_4 + 6));
      }
      plVar2 = (long *)*param_1;
    }
    lVar7 = local_50;
    if (plVar2 != (long *)0x0) {
      do {
        local_50 = lVar7;
        if (local_48 < 1) goto LAB_10029c1e4;
        local_58 = 0;
        plVar2 = &local_58;
        FUN_10029aed4(plVar2,&local_50,local_48,*(undefined8 *)(param_4 + 6),0xffffffff,0,0,param_6,
                      param_7);
        if ((int)plVar2 == 0) {
          uVar4 = 0x26c;
          goto LAB_10029c20c;
        }
        local_48 = (lVar7 - local_50) + local_48;
        lVar3 = *param_1;
        FUN_100309f78(lVar3,local_58);
        lVar7 = local_50;
      } while (lVar3 != 0);
      FUN_10029d054(&local_58,*(undefined8 *)(param_4 + 6));
    }
  }
  FUN_10029d2a8(param_1,param_4);
  return;
}

