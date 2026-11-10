// rea decompile_all
// name: FUN_1002fb8b0
// address: 0x1002fb8b0
// body: available
// range: 0x1002fb8b0-0x1002fb9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fb8b0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long local_50 [2];
  
  uVar1 = param_2;
  FUN_1002a3a24(param_2,local_50,0x480);
  if ((int)uVar1 != 0) {
    lVar2 = param_1 + 0x1840;
    FUN_1002fbe9c(lVar2,local_50[0],0xc);
    if ((int)lVar2 != 0) {
      lVar2 = param_1 + 0x1a40;
      uVar5 = 0xffffffffffffffff;
      lVar4 = local_50[0];
      do {
        lVar4 = lVar4 + 0x180;
        if (uVar5 == 1) goto LAB_1002fb940;
        lVar3 = lVar2;
        FUN_1002fbe9c(lVar2,lVar4,0xc);
        uVar5 = uVar5 + 1;
        lVar2 = lVar2 + 0x200;
      } while ((int)lVar3 != 0);
      if (1 < uVar5) {
LAB_1002fb940:
        lVar2 = param_1;
        FUN_1002fb72c(param_1,param_2);
        if (((int)lVar2 != 0) &&
           (uVar1 = param_2, FUN_1002a3a50(param_2,param_1 + 0x620,0x20), (int)uVar1 != 0)) {
          FUN_1002a3a50(param_2,param_1 + 0x1e40,0x20);
        }
      }
    }
  }
  return;
}

