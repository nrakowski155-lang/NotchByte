// rea decompile_all
// name: FUN_1002f5d14
// address: 0x1002f5d14
// body: available
// range: 0x1002f5d14-0x1002f5e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002f5d14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,long param_9)

{
  undefined1 *puVar1;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  
  local_c8 = 0;
  FUN_1002a2610(auStack_90);
  puVar1 = auStack_90;
  FUN_1002a2620(puVar1,param_7 + param_9 + 10);
  if ((int)puVar1 != 0) {
    puVar1 = auStack_90;
    FUN_1002a2f98(puVar1,(uint)param_2 & 0xffff);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_90;
      FUN_1002a2a00(puVar1,auStack_c0);
      if ((int)puVar1 != 0) {
        puVar1 = auStack_c0;
        FUN_1002a2ca0(puVar1,"tls13 ",6);
        if ((int)puVar1 != 0) {
          puVar1 = auStack_c0;
          FUN_1002a2ca0(puVar1,param_6,param_7);
          if ((int)puVar1 != 0) {
            puVar1 = auStack_90;
            FUN_1002a2a00(puVar1,auStack_c0);
            if ((int)puVar1 != 0) {
              puVar1 = auStack_c0;
              FUN_1002a2ca0(puVar1,param_8,param_9);
              if ((int)puVar1 != 0) {
                puVar1 = auStack_90;
                FUN_1002a26d8(puVar1,&local_c8,&local_d0);
                if ((int)puVar1 != 0) {
                  FUN_1002e699c(param_1,param_2,param_3,param_4,param_5,local_c8,local_d0);
                  FUN_1002fc508(local_c8);
                  return param_1;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1002a26b0(auStack_90);
  return 0;
}

