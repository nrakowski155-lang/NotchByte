// rea decompile_all
// name: FUN_100311db0
// address: 0x100311db0
// body: available
// range: 0x100311db0-0x100311fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100311fa0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100311db0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_720 [72];
  undefined1 auStack_6d8 [72];
  undefined1 auStack_690 [72];
  undefined1 auStack_648 [72];
  undefined1 auStack_600 [144];
  undefined1 auStack_570 [144];
  undefined1 auStack_4e0 [144];
  undefined1 auStack_450 [144];
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined1 auStack_210 [216];
  undefined1 auStack_138 [224];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = param_1;
  (*(code *)PTR_FUN_1007727a8)();
  uVar2 = uVar1;
  FUN_1002e3a04();
  if ((((int)uVar2 != 0) &&
      (uVar2 = uVar1, FUN_1002daa94(uVar1,auStack_210,auStack_648), (int)uVar2 != 0)) &&
     (uVar2 = uVar1, FUN_1002dab18(uVar1,auStack_138,param_3,auStack_648), (int)uVar2 != 0)) {
    uStack_318 = param_3[0x15];
    uStack_320 = param_3[0x14];
    uStack_308 = param_3[0x17];
    local_310 = param_3[0x16];
    uStack_2f8 = param_3[0x19];
    local_300 = param_3[0x18];
    uStack_358 = param_3[0xd];
    local_360 = param_3[0xc];
    uStack_348 = param_3[0xf];
    uStack_350 = param_3[0xe];
    uStack_338 = param_3[0x11];
    local_340 = param_3[0x10];
    uStack_328 = param_3[0x13];
    local_330 = param_3[0x12];
    uStack_398 = param_3[5];
    local_3a0 = param_3[4];
    uStack_388 = param_3[7];
    uStack_390 = param_3[6];
    uStack_378 = param_3[9];
    local_380 = param_3[8];
    uStack_368 = param_3[0xb];
    uStack_370 = param_3[10];
    uStack_3b8 = param_3[1];
    local_3c0 = *param_3;
    uStack_3a8 = param_3[3];
    uStack_3b0 = param_3[2];
    uStack_240 = param_4[0x15];
    uStack_248 = param_4[0x14];
    uStack_230 = param_4[0x17];
    local_238 = param_4[0x16];
    uStack_220 = param_4[0x19];
    uStack_228 = param_4[0x18];
    uStack_280 = param_4[0xd];
    uStack_288 = param_4[0xc];
    uStack_270 = param_4[0xf];
    local_278 = param_4[0xe];
    uStack_260 = param_4[0x11];
    uStack_268 = param_4[0x10];
    uStack_250 = param_4[0x13];
    local_258 = param_4[0x12];
    uStack_2a0 = param_4[9];
    uStack_2a8 = param_4[8];
    uStack_290 = param_4[0xb];
    local_298 = param_4[10];
    uStack_2c0 = param_4[5];
    local_2c8 = param_4[4];
    uStack_2b0 = param_4[7];
    local_2b8 = param_4[6];
    uStack_2e0 = param_4[1];
    local_2e8 = *param_4;
    uStack_2d0 = param_4[3];
    local_2d8 = param_4[2];
    local_2f0 = param_3[0x1a];
    local_218 = param_4[0x1a];
    uVar2 = uVar1;
    FUN_1002da340(uVar1,auStack_600,&local_3c0,4);
    if ((int)uVar2 != 0) {
      puVar3 = auStack_690;
      FUN_100311fa4(puVar3,param_2 + 0x25b0,auStack_600,auStack_570,auStack_4e0,auStack_450);
      if ((int)puVar3 != 0) {
        FUN_1002e3b54(uVar1,auStack_6d8,auStack_690);
        FUN_1002e3cf8(uVar1,auStack_720,param_2 + 0x120,auStack_6d8);
        FUN_1002e3b6c(uVar1,auStack_720,auStack_648,auStack_720);
        uVar2 = param_1;
        FUN_100311a34(param_1,uVar1,auStack_690);
        if ((int)uVar2 != 0) {
          FUN_100311a34(param_1,uVar1,auStack_720);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

