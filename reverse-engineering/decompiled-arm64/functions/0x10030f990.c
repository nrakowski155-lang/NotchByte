// rea decompile_all
// name: FUN_10030f990
// address: 0x10030f990
// body: available
// range: 0x10030f990-0x10030fa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10030f990(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  
  iVar1 = (int)auStack_e0;
  puVar2 = auStack_80;
  FUN_1002a2620(puVar2,0);
  if ((int)puVar2 != 0) {
    puVar2 = auStack_80;
    FUN_1002a2a5c(puVar2,auStack_b0);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_b0;
      FUN_1002a2ca0(puVar2,*param_4,param_4[1]);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_80;
        FUN_1002a2a5c(puVar2,auStack_e0);
        if (((int)puVar2 != 0) && (FUN_1002a2ca0(auStack_e0,param_5,param_6), iVar1 != 0)) {
          if (*(int *)(*param_1 + 0x50) != 0) {
            puVar2 = auStack_80;
            FUN_1002a2fd4(puVar2,param_7);
            if ((int)puVar2 == 0) goto LAB_10030fa54;
          }
          puVar2 = auStack_80;
          FUN_1002a26d8(puVar2,param_2,param_3);
          if ((int)puVar2 != 0) {
            return 1;
          }
        }
      }
    }
  }
LAB_10030fa54:
  FUN_1002a26b0(auStack_80);
  return 0;
}

