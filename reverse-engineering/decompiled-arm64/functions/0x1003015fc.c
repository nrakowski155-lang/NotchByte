// rea decompile_all
// name: FUN_1003015fc
// address: 0x1003015fc
// body: available
// range: 0x1003015fc-0x1003016b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003015fc(undefined8 param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_70 [48];
  
  iVar1 = (int)auStack_70;
  uVar3 = param_1;
  FUN_1002a2a6c(param_1,auStack_70,0xa0000000);
  if ((int)uVar3 != 0) {
    uVar6 = param_2;
    FUN_100309a1c();
    if (uVar6 != 0) {
      uVar6 = 0;
      do {
        uVar4 = param_2;
        FUN_100309a68(param_2,uVar6);
        uVar5 = uVar4;
        FUN_100306580();
        FUN_100306588(uVar4);
        iVar2 = (int)auStack_70;
        FUN_1002a2ca0(auStack_70,uVar5,uVar4);
        if (iVar2 == 0) {
          return;
        }
        uVar6 = uVar6 + 1;
        uVar4 = param_2;
        FUN_100309a1c();
      } while (uVar6 < uVar4);
    }
    FUN_1002a34a8();
    if (iVar1 != 0) {
      FUN_1002a2778(param_1);
    }
  }
  return;
}

