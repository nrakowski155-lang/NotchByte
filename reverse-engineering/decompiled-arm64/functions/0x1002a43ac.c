// rea decompile_all
// name: FUN_1002a43ac
// address: 0x1002a43ac
// body: available
// range: 0x1002a43ac-0x1002a4437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a43ac(undefined8 param_1,undefined8 *param_2,int *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined8 *puStack_60;
  int *piStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  int local_34;
  undefined8 uStack_30;
  long local_28;
  
  puVar2 = &uStack_30;
  FUN_1002a431c(param_1,puVar2,&local_34);
  iVar1 = (int)param_1;
  if (iVar1 != 0) {
    if (local_34 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      if (param_2 == (undefined8 *)0x0) {
        FUN_10032c258();
        pcStack_48 = FUN_1002a4438;
        puStack_60 = param_2;
        piStack_58 = param_3;
        puStack_50 = &stack0xfffffffffffffff0;
        FUN_1002a431c();
        if (iVar1 != 0) {
          if (iStack_74 == 0) {
            *puVar2 = param_4;
          }
          else {
            FUN_1002a4068(auStack_70,puVar2);
          }
        }
        return;
      }
      puVar2 = &uStack_30;
      FUN_1002a3ecc(puVar2,param_2,4,1);
      if ((int)puVar2 == 0) {
        return;
      }
      if (local_28 != 0) {
        return;
      }
    }
    if (param_3 != (int *)0x0) {
      *param_3 = local_34;
    }
  }
  return;
}

