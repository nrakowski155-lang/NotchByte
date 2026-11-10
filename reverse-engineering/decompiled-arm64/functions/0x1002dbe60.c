// rea decompile_all
// name: FUN_1002dbe60
// address: 0x1002dbe60
// body: available
// range: 0x1002dbe60-0x1002dc24b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dc080 to 0x1002dc24c FUN_1002dc24c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dbe60(ulong param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_518 [72];
  undefined1 auStack_4d0 [72];
  undefined1 auStack_488 [72];
  undefined1 auStack_440 [72];
  undefined1 auStack_3f8 [72];
  undefined1 auStack_3b0 [72];
  undefined1 auStack_368 [72];
  undefined1 auStack_320 [72];
  undefined1 auStack_2d8 [72];
  undefined1 auStack_290 [72];
  undefined1 auStack_248 [72];
  undefined1 auStack_200 [72];
  undefined1 auStack_1b8 [72];
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [72];
  undefined1 auStack_e0 [72];
  undefined1 auStack_98 [72];
  
  if (param_3 != param_4) {
    uVar1 = param_1;
    FUN_1002dce0c(param_1,param_3 + 0x90);
    uVar2 = param_1;
    FUN_1002dce0c(param_1,param_4 + 0x90);
    FUN_1002cefac(auStack_170,param_3 + 0x90,param_3 + 0x90,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_1b8,param_4 + 0x90,param_4 + 0x90,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_200,param_3,auStack_1b8,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002dce40(param_1,auStack_248,param_3 + 0x90,param_4 + 0x90);
    FUN_1002cefac(auStack_248,auStack_248,auStack_248,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce78(param_1,auStack_248,auStack_248,auStack_170);
    FUN_1002dce78(param_1,auStack_248,auStack_248,auStack_1b8);
    FUN_1002cefac(auStack_290,param_4 + 0x90,auStack_1b8,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_290,auStack_290,param_3 + 0x48,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_2d8,param_4,auStack_170,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002dce78(param_1,auStack_320,auStack_2d8,auStack_200);
    uVar3 = param_1;
    FUN_1002dce0c(param_1,auStack_320);
    FUN_1002cefac(auStack_128,auStack_320,auStack_248,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_368,param_3 + 0x90,auStack_170,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_3b0,param_4 + 0x48,auStack_368,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce78(param_1,auStack_3f8,auStack_3b0,auStack_290);
    FUN_1002dce40(param_1,auStack_3f8,auStack_3f8,auStack_3f8);
    uVar4 = param_1;
    FUN_1002dce0c(param_1,auStack_3f8);
    if ((uVar1 & ((uVar4 | uVar3) ^ 0xffffffffffffffff) & uVar2) == 0) {
      FUN_1002dce40(param_1,auStack_440,auStack_320,auStack_320);
      FUN_1002cefac(auStack_440,auStack_440,auStack_440,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
      FUN_1002cefac(auStack_488,auStack_320,auStack_440,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
      FUN_1002cefac(auStack_4d0,auStack_200,auStack_440,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
      FUN_1002cefac(auStack_98,auStack_3f8,auStack_3f8,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
      FUN_1002dce78(param_1,auStack_98,auStack_98,auStack_488);
      FUN_1002dce78(param_1,auStack_98,auStack_98,auStack_4d0);
      FUN_1002dce78(param_1,auStack_98,auStack_98,auStack_4d0);
      FUN_1002dce78(param_1,auStack_e0,auStack_4d0,auStack_98);
      FUN_1002cefac(auStack_e0,auStack_e0,auStack_3f8,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
      FUN_1002cefac(auStack_518,auStack_290,auStack_488,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
      FUN_1002dce78(param_1,auStack_e0,auStack_e0,auStack_518);
      FUN_1002dce78(param_1,auStack_e0,auStack_e0,auStack_518);
      FUN_1002dceb0(param_1,auStack_98,uVar1,auStack_98,param_4);
      FUN_1002dceb0(param_1,param_2,uVar2,auStack_98,param_3);
      FUN_1002dceb0(param_1,auStack_e0,uVar1,auStack_e0,param_4 + 0x48);
      FUN_1002dceb0(param_1,param_2 + 0x48,uVar2,auStack_e0,param_3 + 0x48);
      FUN_1002dceb0(param_1,auStack_128,uVar1,auStack_128,param_4 + 0x90);
      FUN_1002dceb0(param_1,param_2 + 0x90,uVar2,auStack_128,param_3 + 0x90);
    }
    else {
      FUN_1002dc24c(param_1,param_2,param_3);
    }
    return;
  }
  FUN_1002dc24c(param_1,param_2,param_3);
  return;
}

