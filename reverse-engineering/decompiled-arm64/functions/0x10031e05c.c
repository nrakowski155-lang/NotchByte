// rea decompile_all
// name: FUN_10031e05c
// address: 0x10031e05c
// body: available
// range: 0x10031e05c-0x10031e1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10031e05c(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,int param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = param_3;
  FUN_100309a1c();
  if (uVar4 != 0) {
    if (param_2 != 0) {
      FUN_1002a0bec(param_1,"%*s%s:\n");
      param_5 = param_5 + 4;
    }
    uVar4 = param_3;
    FUN_100309a1c();
    if (uVar4 != 0) {
      uVar4 = 0;
      do {
        uVar1 = param_3;
        FUN_100309a68(param_3,uVar4);
        if ((param_5 != 0) && (uVar2 = param_1, FUN_1002a0bec(param_1,"%*s"), (int)uVar2 < 1)) {
          return 0;
        }
        uVar3 = uVar1;
        FUN_100324030(uVar1);
        FUN_1002983a0(param_1,uVar3);
        FUN_100323ce0();
        uVar2 = param_1;
        FUN_1002a0bec(param_1,": %s\n");
        if ((int)uVar2 < 1) {
          return 0;
        }
        uVar2 = param_1;
        FUN_10031dc94(param_1,uVar1,param_4,param_5 + 4);
        if ((int)uVar2 == 0) {
          FUN_1002a0bec(param_1,"%*s");
          FUN_10032403c(uVar1);
          FUN_100298cb0(param_1,uVar1);
        }
        uVar2 = param_1;
        FUN_10029e9f8(param_1,"\n",1);
        if ((int)uVar2 < 1) {
          return 0;
        }
        uVar4 = uVar4 + 1;
        uVar1 = param_3;
        FUN_100309a1c();
      } while (uVar4 < uVar1);
    }
  }
  return 1;
}

