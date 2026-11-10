// rea decompile_all
// name: FUN_10031a18c
// address: 0x10031a18c
// body: available
// range: 0x10031a18c-0x10031a25b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031a18c(ulong param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = param_1;
  FUN_1002ad1bc(param_1,param_3);
  if ((uVar1 != 0) && (uVar5 = uVar1, FUN_100309a1c(), uVar5 != 0)) {
    uVar5 = 0;
    do {
      uVar2 = uVar1;
      FUN_100309a68(uVar1,uVar5);
      uVar3 = param_1;
      FUN_1003199a4(param_1,param_2,*(undefined8 *)(uVar2 + 8),*(undefined8 *)(uVar2 + 0x10));
      if (uVar3 == 0) {
        FUN_10032982c();
        return;
      }
      if (param_4 == 0) {
        FUN_10032982c(uVar3);
      }
      else {
        lVar4 = param_4;
        FUN_100323d8c(param_4,uVar3,0xffffffff);
        FUN_10032982c(uVar3);
        if (lVar4 == 0) {
          return;
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar1;
      FUN_100309a1c();
    } while (uVar5 < uVar2);
  }
  return;
}

