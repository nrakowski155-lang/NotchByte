// rea decompile_all
// name: FUN_100301a08
// address: 0x100301a08
// body: available
// range: 0x100301a08-0x100301acf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100301a08(undefined8 param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [48];
  
  uVar2 = param_1;
  FUN_1002a2a6c(param_1,auStack_60,0xa0000000);
  if ((int)uVar2 != 0) {
    uVar6 = param_2;
    FUN_100309a1c();
    if (uVar6 != 0) {
      uVar6 = 0;
      do {
        uVar3 = param_2;
        FUN_100309a68(param_2,uVar6);
        uVar4 = uVar3;
        FUN_10032ab50();
        if ((int)uVar4 < 0) {
          return;
        }
        puVar5 = auStack_60;
        FUN_1002a2cec(puVar5,auStack_68,uVar4 & 0xffffffff);
        if ((int)puVar5 == 0) {
          return;
        }
        FUN_10032ab50(uVar3,auStack_68);
        if ((int)uVar3 < 0) {
          return;
        }
        uVar6 = uVar6 + 1;
        uVar3 = param_2;
        FUN_100309a1c();
      } while (uVar6 < uVar3);
    }
    iVar1 = (int)auStack_60;
    FUN_1002a34a8();
    if (iVar1 != 0) {
      FUN_1002a2778(param_1);
    }
  }
  return;
}

