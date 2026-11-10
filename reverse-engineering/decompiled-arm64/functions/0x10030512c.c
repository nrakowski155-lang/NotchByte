// rea decompile_all
// name: FUN_10030512c
// address: 0x10030512c
// body: available
// range: 0x10030512c-0x10030537b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100305378 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10030512c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,ulong param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  int local_258;
  int local_254;
  long local_250;
  undefined1 auStack_248 [48];
  undefined1 auStack_218 [48];
  undefined1 auStack_1e8 [48];
  undefined1 auStack_1b8 [48];
  undefined1 auStack_188 [48];
  undefined1 auStack_158 [48];
  undefined1 auStack_128 [48];
  undefined1 auStack_f8 [152];
  undefined1 auStack_60 [8];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar2 = auStack_60;
  FUN_1002ec448(puVar2,8);
  if ((int)puVar2 == 0) {
    bVar1 = false;
    goto LAB_100305340;
  }
  FUN_1002d35a8(auStack_f8);
  uVar3 = param_1;
  FUN_1002a2a6c(param_1,auStack_128,0x20000010);
  if ((int)uVar3 == 0) {
LAB_100305334:
    bVar1 = false;
  }
  else {
    puVar2 = auStack_128;
    FUN_1002a2a6c(puVar2,auStack_158,6);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_158;
    FUN_1002a2ca0(puVar2,&DAT_10066a7b7,9);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_128;
    FUN_1002a2a6c(puVar2,auStack_188,0xa0000000);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_188;
    FUN_1002a2a6c(puVar2,auStack_1b8,0x20000010);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_1b8;
    FUN_1002a3028(puVar2,0);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_1b8;
    FUN_1002a2a6c(puVar2,auStack_1e8,0x20000010);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_1e8;
    FUN_1002a2a6c(puVar2,auStack_218,6);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_218;
    FUN_1002a2ca0(puVar2,&DAT_10066a798,9);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_1e8;
    FUN_100302fd0(puVar2,auStack_f8,param_2,param_5,param_3,param_4,auStack_60,8);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_1e8;
    FUN_1002a2a6c(puVar2,auStack_248,0x80000000);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_f8;
    FUN_1002d4220();
    if (CARRY8(param_7,(ulong)puVar2 & 0xffffffff)) {
      FUN_1002bae20(0x13,0,0x76,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                    ,0x449);
      goto LAB_100305334;
    }
    puVar4 = auStack_248;
    FUN_1002a2d9c(puVar4,&local_250,param_7 + ((ulong)puVar2 & 0xffffffff));
    if ((int)puVar4 == 0) goto LAB_100305334;
    puVar2 = auStack_f8;
    FUN_1002d41e4(puVar2,local_250,&local_254,param_6,param_7);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_f8;
    FUN_1002d41f4(puVar2,local_250 + local_254,&local_258);
    if ((int)puVar2 == 0) goto LAB_100305334;
    puVar2 = auStack_248;
    FUN_1002a2eb8(puVar2,(long)local_258 + (long)local_254);
    if ((int)puVar2 == 0) goto LAB_100305334;
    FUN_1002a2778(param_1);
    bVar1 = (int)param_1 != 0;
  }
  FUN_1002d3600(auStack_f8);
LAB_100305340:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

