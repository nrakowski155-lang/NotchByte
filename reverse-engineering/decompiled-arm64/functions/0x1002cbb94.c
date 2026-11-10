// rea decompile_all
// name: FUN_1002cbb94
// address: 0x1002cbb94
// body: available
// range: 0x1002cbb94-0x1002cbcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002cbb94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7,long param_8)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 auStack_78 [24];
  
  FUN_1002c7da8(auStack_78);
  if (param_8 == 0) {
    lVar4 = param_6;
    FUN_1002ceac8(param_6,param_7);
    param_8 = lVar4;
    if (lVar4 != 0) goto LAB_1002cbc00;
  }
  else {
    lVar4 = 0;
LAB_1002cbc00:
    uVar2 = param_1;
    FUN_1002cabcc(param_1,param_2,param_3,param_6,param_7,param_8);
    if ((int)uVar2 != 0) {
      puVar3 = auStack_78;
      FUN_1002cabcc(puVar3,param_4,param_5,param_6,param_7,param_8);
      if (((int)puVar3 != 0) &&
         (uVar2 = param_1, FUN_1002cec18(param_1,param_1,param_8,param_7), (int)uVar2 != 0)) {
        FUN_1002cec24(param_1,param_1,auStack_78,param_8,param_7);
        bVar1 = (int)param_1 != 0;
        goto LAB_1002cbc80;
      }
    }
  }
  bVar1 = false;
LAB_1002cbc80:
  FUN_1002ce870(lVar4);
  FUN_1002c7db4(auStack_78);
  return bVar1;
}

