// rea decompile_all
// name: FUN_10030fe68
// address: 0x10030fe68
// body: available
// range: 0x10030fe68-0x10031001f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10030fe68(long *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,undefined8 param_5,
             long param_6,undefined8 param_7,undefined8 param_8,ulong param_9)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_98 [54];
  ushort local_62;
  undefined8 local_60;
  long local_58;
  
  uVar1 = (ulong)*(ushort *)(param_1 + 1);
  if (param_9 <= *(ushort *)(param_1 + 1)) {
    uVar1 = param_9;
  }
  lVar7 = param_1[0x29cc];
  if (lVar7 != 0) {
    plVar4 = param_1 + 3;
    do {
      if ((int)plVar4[-1] == (int)param_7) {
        if (((uint)param_8 < 2) && (((uint)param_8 == 0 || (*(int *)(*param_1 + 0x40) != 0)))) {
          puVar2 = &local_60;
          local_60 = param_5;
          local_58 = param_6;
          FUN_1002a3818(puVar2,&local_62);
          if ((int)puVar2 != 0) {
            if (local_62 <= uVar1) {
              uVar1 = (ulong)local_62;
            }
            puVar3 = auStack_98;
            FUN_1002a2620(puVar3,0);
            if ((int)puVar3 != 0) {
              puVar3 = auStack_98;
              FUN_1002a2f98(puVar3,(uint)uVar1 & 0xffff);
              if ((int)puVar3 != 0) {
                puVar3 = auStack_98;
                FUN_1002a2fbc(puVar3,param_7);
                if (((int)puVar3 != 0) &&
                   ((**(code **)(*param_1 + 0x28))
                              (plVar4,auStack_98,&local_60,local_62,uVar1,param_8), (int)plVar4 != 0
                   )) {
                  if (local_58 == 0) {
                    puVar3 = auStack_98;
                    FUN_1002a26d8(puVar3,param_2,param_3);
                    if ((int)puVar3 != 0) {
                      *param_4 = uVar1;
                      uVar5 = 1;
                      goto LAB_10030ffd8;
                    }
                  }
                  else {
                    FUN_1002bae20(0x20,0,0x69,
                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                                  ,0x235);
                  }
                }
              }
            }
            uVar5 = 0;
LAB_10030ffd8:
            FUN_1002a26b0(auStack_98);
            return uVar5;
          }
          uVar5 = 0x69;
          uVar6 = 0x21e;
          goto LAB_10030ff10;
        }
        break;
      }
      plVar4 = plVar4 + 0x6f7;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  uVar5 = 0x6a;
  uVar6 = 0x216;
LAB_10030ff10:
  FUN_1002bae20(0x20,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar6);
  return 0;
}

