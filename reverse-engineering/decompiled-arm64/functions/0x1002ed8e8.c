// rea decompile_all
// name: FUN_1002ed8e8
// address: 0x1002ed8e8
// body: available
// range: 0x1002ed8e8-0x1002ed9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002ed8e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  FUN_1002ed9f8();
  if (lVar1 != 0) {
    *(uint *)(lVar1 + 0x54) = *(uint *)(lVar1 + 0x54) | 0x80;
    lVar2 = lVar1 + 8;
    FUN_1002ed120(lVar2,param_1);
    if ((int)lVar2 != 0) {
      lVar2 = lVar1 + 0x10;
      FUN_1002ed120(lVar2,param_2);
      if ((int)lVar2 != 0) {
        lVar2 = lVar1 + 0x18;
        FUN_1002ed120(lVar2,param_3);
        if ((int)lVar2 != 0) {
          lVar2 = lVar1 + 0x20;
          FUN_1002ed120(lVar2,param_4);
          if ((int)lVar2 != 0) {
            lVar2 = lVar1 + 0x28;
            FUN_1002ed120(lVar2,param_5);
            if ((int)lVar2 != 0) {
              lVar2 = lVar1 + 0x30;
              FUN_1002ed120(lVar2,param_6);
              if ((int)lVar2 != 0) {
                lVar2 = lVar1 + 0x38;
                FUN_1002ed120(lVar2,param_7);
                if ((int)lVar2 != 0) {
                  lVar2 = lVar1 + 0x40;
                  FUN_1002ed120(lVar2,param_8);
                  if (((int)lVar2 != 0) && (lVar2 = lVar1, FUN_1002ed180(), (int)lVar2 != 0)) {
                    return lVar1;
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_1002ed5a0(lVar1);
  }
  return 0;
}

