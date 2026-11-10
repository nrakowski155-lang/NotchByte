// rea decompile_all
// name: FUN_1002e4d84
// address: 0x1002e4d84
// body: available
// range: 0x1002e4d84-0x1002e4f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e4df8 to 0x1002e4024 FUN_1002e4024 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e4d84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,long param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  undefined1 auStack_140 [224];
  
  uVar2 = param_1;
  FUN_1002d9dc8();
  uVar4 = (int)uVar2 + 4;
  if (4 < uVar4) {
    bVar3 = false;
    uVar4 = uVar4 / 5;
    uVar1 = uVar4 - 1;
    do {
      if (bVar3) {
        FUN_1002dc24c(param_1,param_2,param_2);
        FUN_1002e4f10(param_1,auStack_140,param_3,param_4,uVar1);
        FUN_1002dbe60(param_1,param_2,param_2,auStack_140);
      }
      else {
        FUN_1002e4f10(param_1,auStack_140,param_3,param_4,uVar1);
        FUN_1002e3fb8(param_2,auStack_140);
      }
      if (param_5 != 0) {
        FUN_1002e4f10(param_1,auStack_140,param_5,param_6,uVar1);
        FUN_1002dbe60(param_1,param_2,param_2,auStack_140);
      }
      if (param_7 != 0) {
        FUN_1002e4f10(param_1,auStack_140,param_7,param_8,uVar1);
        FUN_1002dbe60(param_1,param_2,param_2,auStack_140);
      }
      uVar1 = uVar1 - 1;
      bVar3 = true;
    } while (uVar1 < uVar4);
    return;
  }
  FUN_1002e4024(param_1,param_2);
  return;
}

