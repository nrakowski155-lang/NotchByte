// rea decompile_all
// name: FUN_1002a2164
// address: 0x1002a2164
// body: available
// range: 0x1002a2164-0x1002a222f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a2164(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 local_70;
  int local_64;
  undefined1 auStack_60 [48];
  
  lVar1 = param_1;
  FUN_1002a2230(param_1,&local_64,0);
  if ((int)lVar1 != 0) {
    if (local_64 == 0) {
      FUN_1002a3cbc(param_1,param_2,0,0);
      if ((int)param_1 != 0) {
        *param_3 = 0;
      }
    }
    else {
      puVar2 = auStack_60;
      FUN_1002a2620(puVar2,*(undefined8 *)(param_1 + 8));
      if (((int)puVar2 != 0) && (FUN_1002a2320(param_1,auStack_60,0,0,0), (int)param_1 != 0)) {
        puVar2 = auStack_60;
        FUN_1002a26d8(puVar2,param_3,&local_70);
        if ((int)puVar2 != 0) {
          *param_2 = *param_3;
          param_2[1] = local_70;
          return;
        }
      }
      FUN_1002a26b0(auStack_60);
    }
  }
  return;
}

