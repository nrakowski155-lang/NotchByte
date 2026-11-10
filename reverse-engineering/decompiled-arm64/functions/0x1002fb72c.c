// rea decompile_all
// name: FUN_1002fb72c
// address: 0x1002fb72c
// body: available
// range: 0x1002fb72c-0x1002fb7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fb72c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long local_50 [2];
  
  uVar1 = param_2;
  FUN_1002a3a24(param_2,local_50,0x480);
  if (((int)uVar1 != 0) &&
     (lVar4 = param_1, FUN_1002fbe9c(param_1,local_50[0],0xc), (int)lVar4 != 0)) {
    uVar5 = 0xffffffffffffffff;
    lVar3 = local_50[0];
    lVar4 = param_1;
    do {
      lVar4 = lVar4 + 0x200;
      lVar3 = lVar3 + 0x180;
      if (uVar5 == 1) goto LAB_1002fb7b4;
      lVar2 = lVar4;
      FUN_1002fbe9c(lVar4,lVar3,0xc);
      uVar5 = uVar5 + 1;
    } while ((int)lVar2 != 0);
    if (1 < uVar5) {
LAB_1002fb7b4:
      FUN_1002a3a50(param_2,param_1 + 0x600,0x20);
      if ((int)param_2 != 0) {
        FUN_1002fabbc(param_1 + 0x640,param_1 + 0x600);
      }
    }
  }
  return;
}

