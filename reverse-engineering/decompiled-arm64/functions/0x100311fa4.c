// rea decompile_all
// name: FUN_100311fa4
// address: 0x100311fa4
// body: available
// range: 0x100311fa4-0x1003120eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100311fa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [48];
  
  uVar2 = param_1;
  (*(code *)PTR_FUN_1007727a8)();
  FUN_1002a2610(auStack_80);
  local_88 = 0;
  puVar3 = auStack_80;
  FUN_1002a2620(puVar3,0);
  if ((int)puVar3 != 0) {
    puVar3 = auStack_80;
    FUN_1002a2ca0(puVar3,&DAT_10066a99d,5);
    if ((int)puVar3 != 0) {
      puVar3 = auStack_80;
      FUN_100311aa4(puVar3,uVar2,param_2);
      if ((int)puVar3 != 0) {
        puVar3 = auStack_80;
        FUN_100311aa4(puVar3,uVar2,param_3);
        if ((int)puVar3 != 0) {
          puVar3 = auStack_80;
          FUN_100311aa4(puVar3,uVar2,param_4);
          if ((int)puVar3 != 0) {
            puVar3 = auStack_80;
            FUN_100311aa4(puVar3,uVar2,param_5);
            if ((int)puVar3 != 0) {
              puVar3 = auStack_80;
              FUN_100311aa4(puVar3,uVar2,param_6);
              if ((int)puVar3 != 0) {
                puVar3 = auStack_80;
                FUN_1002a26d8(puVar3,&local_88,&local_90);
                if ((int)puVar3 != 0) {
                  (*(code *)PTR_FUN_1007727b8)(uVar2,param_1,local_88,local_90);
                  bVar1 = (int)uVar2 != 0;
                  goto LAB_1003120bc;
                }
              }
            }
          }
        }
      }
    }
  }
  bVar1 = false;
LAB_1003120bc:
  FUN_1002a26b0(auStack_80);
  FUN_1002fc508(local_88);
  return bVar1;
}

