// rea decompile_all
// name: FUN_10030505c
// address: 0x10030505c
// body: available
// range: 0x10030505c-0x10030512b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030505c(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_70 [48];
  
  iVar1 = (int)auStack_70;
  uVar2 = param_1;
  FUN_1002a2a6c(param_1,auStack_70,0x20000010);
  if (((int)uVar2 != 0) &&
     ((param_2 == 0 || (FUN_100305a2c(auStack_70,param_2,param_4,param_5,param_6), iVar1 != 0)))) {
    uVar4 = param_3;
    FUN_100309a1c();
    if (uVar4 != 0) {
      uVar4 = 0;
      do {
        uVar3 = param_3;
        FUN_100309a68(param_3,uVar4);
        iVar1 = (int)auStack_70;
        FUN_100305a2c(auStack_70,uVar3,0,0,0);
        if (iVar1 == 0) {
          return;
        }
        uVar4 = uVar4 + 1;
        uVar3 = param_3;
        FUN_100309a1c();
      } while (uVar4 < uVar3);
    }
    FUN_1002a2778(param_1);
  }
  return;
}

