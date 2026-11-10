// rea decompile_all
// name: FUN_100316424
// address: 0x100316424
// body: available
// range: 0x100316424-0x100316507 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100316424(ulong *param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  
  uVar5 = param_2;
  FUN_100309a1c();
  if (uVar5 != 0) {
    uVar5 = 0;
    do {
      uVar3 = param_2;
      FUN_100309a68(param_2,uVar5);
      uVar1 = *param_1;
      FUN_100309f78(uVar1,uVar3);
      if (uVar1 == 0) {
        return;
      }
      param_3 = 0;
      FUN_100309a8c(param_2,uVar5);
      uVar5 = uVar5 + 1;
      uVar3 = param_2;
      FUN_100309a1c();
    } while (uVar5 < uVar3);
  }
  FUN_10030a014(*param_1,FUN_100316544);
  uVar5 = *param_1;
  FUN_100309a1c();
  if (1 < uVar5) {
    uVar5 = 1;
    do {
      puVar2 = (undefined8 *)*param_1;
      FUN_100309a68(puVar2,uVar5 - 1);
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined8 *)*param_1;
      FUN_100309a68(puVar2,uVar5);
      uVar4 = *puVar2;
      FUN_1002fcd24();
      if ((int)pcVar6 == 0) {
        FUN_10032f848();
        pcStack_38 = FUN_100316508;
        uStack_50 = param_3;
        uStack_48 = uVar4;
        puStack_40 = &stack0xfffffffffffffff0;
        (*pcVar6)(&uStack_48,&uStack_50);
        return;
      }
      uVar5 = uVar5 + 1;
      uVar3 = *param_1;
      FUN_100309a1c();
    } while (uVar5 < uVar3);
  }
  return;
}

