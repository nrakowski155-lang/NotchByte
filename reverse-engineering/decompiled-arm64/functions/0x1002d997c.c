// rea decompile_all
// name: FUN_1002d997c
// address: 0x1002d997c
// body: available
// range: 0x1002d997c-0x1002d9b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d997c(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (((*(int *)(param_1 + 0x40) != 0) || (*(int *)((long)param_1 + 0x214) != 0)) ||
     ((undefined8 *)*param_2 != param_1)) {
    uVar3 = 0x42;
    uVar4 = 0x11a;
LAB_1002d99d0:
    FUN_1002bae20(0xf,0,uVar3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                  ,uVar4);
    return 0;
  }
  uVar3 = param_3;
  FUN_1002c811c();
  if (0x42 < (uint)uVar3) {
    uVar3 = 0x70;
    uVar4 = 0x11f;
    goto LAB_1002d99d0;
  }
  FUN_1002c8c48();
  if ((int)param_4 == 0) {
    uVar3 = 0x83;
    uVar4 = 0x125;
    goto LAB_1002d99d0;
  }
  FUN_1002c7d78();
  if ((param_4 != 0) && (lVar1 = param_4, FUN_1002d1ee0(param_4,param_3), (int)lVar1 != 0)) {
    lVar1 = param_4;
    FUN_1002c8b04(param_4,param_1 + 0x28);
    if ((int)lVar1 < 1) {
      FUN_1002bae20(0xf,0,0x70,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                    ,0x135);
    }
    else {
      puVar2 = param_1;
      (**(code **)*param_1)(param_1,param_2 + 1,&local_d0,&local_88);
      if ((int)puVar2 != 0) {
        puVar2 = param_1 + 0x1d;
        FUN_1002ce904(puVar2,param_3,0);
        if ((int)puVar2 != 0) {
          puVar2 = param_1 + 0x28;
          FUN_1002c8b04(puVar2,param_3);
          *(uint *)(param_1 + 0x43) = (uint)(0 < (int)puVar2);
          param_1[7] = uStack_a8;
          param_1[6] = local_b0;
          param_1[9] = uStack_98;
          param_1[8] = uStack_a0;
          param_1[10] = local_90;
          param_1[3] = uStack_c8;
          param_1[2] = local_d0;
          param_1[5] = uStack_b8;
          param_1[4] = uStack_c0;
          param_1[0xe] = uStack_70;
          param_1[0xd] = local_78;
          param_1[0x10] = uStack_60;
          param_1[0xf] = local_68;
          param_1[0x12] = uStack_50;
          param_1[0x11] = local_58;
          param_1[0x13] = local_48;
          param_1[0xc] = uStack_80;
          param_1[0xb] = local_88;
          uVar3 = 1;
          *(undefined4 *)((long)param_1 + 0x214) = 1;
          goto LAB_1002d9b3c;
        }
      }
    }
  }
  uVar3 = 0;
LAB_1002d9b3c:
  FUN_1002c7db4(param_4);
  return uVar3;
}

