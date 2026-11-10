// rea decompile_all
// name: FUN_1002dc890
// address: 0x1002dc890
// body: available
// range: 0x1002dc890-0x1002dca7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002dc890(long param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_138 [72];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (param_4 != 0) {
    uVar2 = *(undefined8 *)(param_3 + 0x90);
    param_2[1] = *(undefined8 *)(param_3 + 0x98);
    *param_2 = uVar2;
    uVar6 = *(undefined8 *)(param_3 + 0xa8);
    uVar2 = *(undefined8 *)(param_3 + 0xa0);
    uVar8 = *(undefined8 *)(param_3 + 0xb8);
    uVar7 = *(undefined8 *)(param_3 + 0xb0);
    uVar10 = *(undefined8 *)(param_3 + 200);
    uVar9 = *(undefined8 *)(param_3 + 0xc0);
    param_2[8] = *(undefined8 *)(param_3 + 0xd0);
    param_2[5] = uVar8;
    param_2[4] = uVar7;
    param_2[7] = uVar10;
    param_2[6] = uVar9;
    param_2[3] = uVar6;
    param_2[2] = uVar2;
    uVar4 = param_4 - 1;
    if (uVar4 != 0) {
      lVar1 = param_3 + 0x168;
      puVar3 = param_2;
      uVar5 = uVar4;
      do {
        FUN_1002cefac(puVar3 + 0x12,puVar3,lVar1,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
        lVar1 = lVar1 + 0xd8;
        uVar5 = uVar5 - 1;
        puVar3 = puVar3 + 0x12;
      } while (uVar5 != 0);
    }
    lVar1 = param_1;
    FUN_1002dce0c(param_1,param_2 + uVar4 * 0x12);
    if (lVar1 == 0) {
      FUN_1002bae20(0xf,0,0x77,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_montgomery.c"
                    ,0xbd);
      uVar2 = 0;
    }
    else {
      FUN_1002cb418(&local_a8,param_2 + uVar4 * 0x12,(long)*(int *)(param_1 + 0x148),param_1 + 0x128
                   );
      lVar1 = param_3 + param_4 * 0xd8;
      puVar3 = param_2 + param_4 * 0x12;
      do {
        if (uVar4 == 0) {
          uStack_c8 = uStack_80;
          local_d0 = local_88;
          uStack_b8 = uStack_70;
          uStack_c0 = local_78;
          local_b0 = local_68;
          uStack_e8 = uStack_a0;
          local_f0 = local_a8;
          uStack_d8 = uStack_90;
          uStack_e0 = local_98;
        }
        else {
          FUN_1002cefac(&local_f0,&local_a8,puVar3 + -0x24,(long)*(int *)(param_1 + 0x148),
                        param_1 + 0x128);
          FUN_1002cefac(&local_a8,&local_a8,lVar1 + -0x48,(long)*(int *)(param_1 + 0x148),
                        param_1 + 0x128);
        }
        FUN_1002cefac(auStack_138,&local_f0,&local_f0,(long)*(int *)(param_1 + 0x148),
                      param_1 + 0x128);
        FUN_1002cefac(puVar3 + -0x12,lVar1 + -0xd8,auStack_138,(long)*(int *)(param_1 + 0x148),
                      param_1 + 0x128);
        FUN_1002cefac(puVar3 + -9,lVar1 + -0x90,auStack_138,(long)*(int *)(param_1 + 0x148),
                      param_1 + 0x128);
        FUN_1002cefac(puVar3 + -9,puVar3 + -9,&local_f0,(long)*(int *)(param_1 + 0x148),
                      param_1 + 0x128);
        uVar4 = uVar4 - 1;
        lVar1 = lVar1 + -0xd8;
        puVar3 = puVar3 + -0x12;
      } while (uVar4 < param_4);
      uVar2 = 1;
    }
    return uVar2;
  }
  return 1;
}

