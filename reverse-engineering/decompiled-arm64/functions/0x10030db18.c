// rea decompile_all
// name: FUN_10030db18
// address: 0x10030db18
// body: available
// range: 0x10030db18-0x10030dc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10030db18(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [48];
  
  FUN_1002a2610(auStack_80);
  local_88 = 0;
  puVar2 = auStack_80;
  FUN_1002a2620(puVar2,0);
  if ((int)puVar2 != 0) {
    puVar2 = auStack_80;
    FUN_1002a2ca0(puVar2,"DLEQ2",6);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_80;
      FUN_10030cde4(puVar2,*param_1,param_3);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_80;
        FUN_10030cde4(puVar2,*param_1,param_4);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_80;
          FUN_10030cde4(puVar2,*param_1,param_5);
          if ((int)puVar2 != 0) {
            puVar2 = auStack_80;
            FUN_10030cde4(puVar2,*param_1,param_6);
            if ((int)puVar2 != 0) {
              puVar2 = auStack_80;
              FUN_10030cde4(puVar2,*param_1,param_7);
              if ((int)puVar2 != 0) {
                puVar2 = auStack_80;
                FUN_10030cde4(puVar2,*param_1,param_8);
                if ((int)puVar2 != 0) {
                  puVar2 = auStack_80;
                  FUN_1002a26d8(puVar2,&local_88,&local_90);
                  if ((int)puVar2 != 0) {
                    uVar3 = *param_1;
                    (*(code *)param_1[0x47a])(uVar3,param_2,local_88,local_90);
                    bVar1 = (int)uVar3 != 0;
                    goto LAB_10030dc38;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  bVar1 = false;
LAB_10030dc38:
  FUN_1002a26b0(auStack_80);
  FUN_1002fc508(local_88);
  return bVar1;
}

