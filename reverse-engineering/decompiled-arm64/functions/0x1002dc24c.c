// rea decompile_all
// name: FUN_1002dc24c
// address: 0x1002dc24c
// body: available
// range: 0x1002dc24c-0x1002dc6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dc24c(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 auStack_270 [72];
  undefined1 auStack_228 [72];
  undefined1 auStack_1e0 [72];
  undefined1 auStack_198 [72];
  undefined1 auStack_150 [72];
  undefined1 auStack_108 [72];
  undefined1 auStack_c0 [72];
  undefined1 auStack_78 [72];
  
  if (*(int *)(param_1 + 0x210) == 0) {
    FUN_1002cefac(auStack_78,param_3,param_3,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002cefac(auStack_c0,param_3 + 0x48,param_3 + 0x48,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_108,auStack_c0,auStack_c0,(long)*(int *)(param_1 + 0x148),param_1 + 0x128)
    ;
    FUN_1002cefac(auStack_150,param_3 + 0x90,param_3 + 0x90,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce40(param_1,auStack_198,param_3,auStack_c0);
    FUN_1002cefac(auStack_198,auStack_198,auStack_198,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce78(param_1,auStack_198,auStack_198,auStack_78);
    FUN_1002dce78(param_1,auStack_198,auStack_198,auStack_108);
    FUN_1002dce40(param_1,auStack_198,auStack_198,auStack_198);
    FUN_1002cefac(auStack_1e0,auStack_150,auStack_150,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_1e0,param_1 + 0x168,auStack_1e0,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce40(param_1,auStack_1e0,auStack_1e0,auStack_78);
    FUN_1002dce40(param_1,auStack_1e0,auStack_1e0,auStack_78);
    FUN_1002dce40(param_1,auStack_1e0,auStack_1e0,auStack_78);
    FUN_1002cefac(param_2,auStack_1e0,auStack_1e0,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002dce78(param_1,param_2,param_2,auStack_198);
    FUN_1002dce78(param_1,param_2,param_2,auStack_198);
    FUN_1002dce40(param_1,param_2 + 0x90,param_3 + 0x48,param_3 + 0x90);
    FUN_1002cefac(param_2 + 0x90,param_2 + 0x90,param_2 + 0x90,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce78(param_1,param_2 + 0x90,param_2 + 0x90,auStack_c0);
    FUN_1002dce78(param_1,param_2 + 0x90,param_2 + 0x90,auStack_150);
    FUN_1002dce40(param_1,auStack_108,auStack_108,auStack_108);
    FUN_1002dce40(param_1,auStack_108,auStack_108,auStack_108);
    FUN_1002dce40(param_1,auStack_108,auStack_108,auStack_108);
    FUN_1002dce78(param_1,param_2 + 0x48,auStack_198,param_2);
    FUN_1002cefac(param_2 + 0x48,param_2 + 0x48,auStack_1e0,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    lVar1 = -0xf8;
  }
  else {
    FUN_1002cefac(auStack_78,param_3 + 0x90,param_3 + 0x90,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_c0,param_3 + 0x48,param_3 + 0x48,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(auStack_108,param_3,auStack_c0,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002dce78(param_1,auStack_150,param_3,auStack_78);
    FUN_1002dce40(param_1,auStack_198,param_3,auStack_78);
    FUN_1002dce40(param_1,auStack_1e0,auStack_198,auStack_198);
    FUN_1002dce40(param_1,auStack_198,auStack_198,auStack_1e0);
    FUN_1002cefac(auStack_228,auStack_150,auStack_198,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002cefac(param_2,auStack_228,auStack_228,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002dce40(param_1,auStack_270,auStack_108,auStack_108);
    FUN_1002dce40(param_1,auStack_270,auStack_270,auStack_270);
    FUN_1002dce40(param_1,auStack_1e0,auStack_270,auStack_270);
    FUN_1002dce78(param_1,param_2,param_2,auStack_1e0);
    FUN_1002dce40(param_1,auStack_78,auStack_c0,auStack_78);
    FUN_1002dce40(param_1,auStack_150,param_3 + 0x48,param_3 + 0x90);
    FUN_1002cefac(param_2 + 0x90,auStack_150,auStack_150,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce78(param_1,param_2 + 0x90,param_2 + 0x90,auStack_78);
    FUN_1002dce78(param_1,param_2 + 0x48,auStack_270,param_2);
    FUN_1002dce40(param_1,auStack_c0,auStack_c0,auStack_c0);
    FUN_1002cefac(auStack_c0,auStack_c0,auStack_c0,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002cefac(param_2 + 0x48,auStack_228,param_2 + 0x48,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    FUN_1002dce40(param_1,auStack_c0,auStack_c0,auStack_c0);
    lVar1 = -0xb0;
  }
  FUN_1002dce78(param_1,param_2 + 0x48,param_2 + 0x48,&stack0xfffffffffffffff0 + lVar1);
  return;
}

