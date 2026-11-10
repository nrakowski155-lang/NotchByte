// rea decompile_all
// name: FUN_10030aafc
// address: 0x10030aafc
// body: available
// range: 0x10030aafc-0x10030adeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030ade8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030aafc(ulong *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [216];
  undefined1 auStack_250 [216];
  undefined1 auStack_178 [216];
  long local_a0 [6];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = *param_1;
  uVar1 = uVar4;
  local_4e8 = param_3;
  uStack_4e0 = param_4;
  FUN_1002d9d58(uVar4);
  FUN_1002c811c();
  lVar5 = 0;
  local_a0[0] = param_2;
  local_a0[1] = param_2 + 0x48;
  local_a0[2] = param_2 + 0x90;
  local_a0[3] = param_2 + 0xd8;
  local_a0[4] = param_2 + 0x120;
  local_a0[5] = param_2 + 0x168;
  while( true ) {
    puVar2 = &local_4e8;
    FUN_1002a3a24(puVar2,&local_4f8,uVar1 & 0xffffffff);
    if (((int)puVar2 == 0) ||
       (uVar3 = uVar4,
       FUN_1002e3a78(uVar4,*(undefined8 *)((long)local_a0 + lVar5),local_4f8,uStack_4f0),
       (int)uVar3 == 0)) break;
    lVar5 = lVar5 + 8;
    if (lVar5 == 0x30) {
      uVar1 = uVar4;
      FUN_1002dad0c(uVar4,auStack_328,param_1 + 1,param_2,param_1 + 0x22f,param_2 + 0x48,0,0);
      if (((((int)uVar1 != 0) &&
           (uVar1 = uVar4, FUN_1002daccc(uVar4,param_2 + 0x240,auStack_328), (int)uVar1 != 0)) &&
          (uVar1 = uVar4,
          FUN_1002dad0c(uVar4,auStack_250,param_1 + 1,param_2 + 0x90,param_1 + 0x22f,param_2 + 0xd8,
                        0,0), (int)uVar1 != 0)) &&
         (((uVar1 = uVar4, FUN_1002daccc(uVar4,param_2 + 0x1440,auStack_250), (int)uVar1 != 0 &&
           (uVar1 = uVar4,
           FUN_1002dad0c(uVar4,auStack_178,param_1 + 1,param_2 + 0x120,param_1 + 0x22f,
                         param_2 + 0x168,0,0), (int)uVar1 != 0)) &&
          ((uVar1 = uVar4, FUN_1002daccc(uVar4,param_2 + 0x2640,auStack_178), (int)uVar1 != 0 &&
           (FUN_1002da340(uVar4,&local_4d8,auStack_328,3), (int)uVar4 != 0)))))) {
        *(undefined8 *)(param_2 + 0x218) = uStack_470;
        *(undefined8 *)(param_2 + 0x210) = local_478;
        *(undefined8 *)(param_2 + 0x228) = uStack_460;
        *(undefined8 *)(param_2 + 0x220) = local_468;
        *(undefined8 *)(param_2 + 0x238) = uStack_450;
        *(undefined8 *)(param_2 + 0x230) = local_458;
        *(undefined8 *)(param_2 + 0x1d8) = uStack_4b0;
        *(undefined8 *)(param_2 + 0x1d0) = local_4b8;
        *(undefined8 *)(param_2 + 0x1e8) = uStack_4a0;
        *(undefined8 *)(param_2 + 0x1e0) = local_4a8;
        *(undefined8 *)(param_2 + 0x1f8) = uStack_490;
        *(undefined8 *)(param_2 + 0x1f0) = local_498;
        *(undefined8 *)(param_2 + 0x208) = uStack_480;
        *(undefined8 *)(param_2 + 0x200) = local_488;
        *(undefined8 *)(param_2 + 0x1b8) = uStack_4d0;
        *(undefined8 *)(param_2 + 0x1b0) = local_4d8;
        *(undefined8 *)(param_2 + 0x1c8) = uStack_4c0;
        *(undefined8 *)(param_2 + 0x1c0) = local_4c8;
        *(undefined8 *)(param_2 + 0x1408) = uStack_3f0;
        *(undefined8 *)(param_2 + 0x1400) = local_3f8;
        *(undefined8 *)(param_2 + 0x1418) = uStack_3e0;
        *(undefined8 *)(param_2 + 0x1410) = local_3e8;
        *(undefined8 *)(param_2 + 0x1428) = uStack_3d0;
        *(undefined8 *)(param_2 + 0x1420) = local_3d8;
        *(undefined8 *)(param_2 + 0x1438) = uStack_3c0;
        *(undefined8 *)(param_2 + 0x1430) = local_3c8;
        *(undefined8 *)(param_2 + 0x13c8) = uStack_430;
        *(undefined8 *)(param_2 + 0x13c0) = local_438;
        *(undefined8 *)(param_2 + 0x13d8) = uStack_420;
        *(undefined8 *)(param_2 + 0x13d0) = local_428;
        *(undefined8 *)(param_2 + 0x13e8) = uStack_410;
        *(undefined8 *)(param_2 + 0x13e0) = local_418;
        *(undefined8 *)(param_2 + 0x13f8) = uStack_400;
        *(undefined8 *)(param_2 + 0x13f0) = local_408;
        *(undefined8 *)(param_2 + 0x13b8) = uStack_440;
        *(undefined8 *)(param_2 + 0x13b0) = local_448;
        *(undefined8 *)(param_2 + 0x2608) = uStack_360;
        *(undefined8 *)(param_2 + 0x2600) = local_368;
        *(undefined8 *)(param_2 + 0x2618) = uStack_350;
        *(undefined8 *)(param_2 + 0x2610) = local_358;
        *(undefined8 *)(param_2 + 0x2628) = uStack_340;
        *(undefined8 *)(param_2 + 0x2620) = local_348;
        *(undefined8 *)(param_2 + 0x2638) = uStack_330;
        *(undefined8 *)(param_2 + 0x2630) = local_338;
        *(undefined8 *)(param_2 + 0x25c8) = uStack_3a0;
        *(undefined8 *)(param_2 + 0x25c0) = local_3a8;
        *(undefined8 *)(param_2 + 0x25d8) = uStack_390;
        *(undefined8 *)(param_2 + 0x25d0) = local_398;
        *(undefined8 *)(param_2 + 0x25e8) = uStack_380;
        *(undefined8 *)(param_2 + 0x25e0) = local_388;
        *(undefined8 *)(param_2 + 0x25f8) = uStack_370;
        *(undefined8 *)(param_2 + 0x25f0) = local_378;
        *(undefined8 *)(param_2 + 0x25b8) = uStack_3b0;
        *(undefined8 *)(param_2 + 0x25b0) = local_3b8;
      }
LAB_10030adb0:
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
  }
  FUN_1002bae20(0x20,0,0x69,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                ,0x128);
  goto LAB_10030adb0;
}

