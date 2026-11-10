// rea decompile_all
// name: FUN_100301468
// address: 0x100301468
// body: available
// range: 0x100301468-0x1003015fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100301468(undefined8 param_1,code *param_2,code *param_3,code *param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_1d0 [48];
  undefined1 auStack_1a0 [48];
  undefined1 auStack_170 [48];
  undefined1 auStack_140 [48];
  undefined1 auStack_110 [48];
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  
  iVar1 = (int)auStack_1d0;
  uVar2 = param_1;
  FUN_1002a2a6c(param_1,auStack_80,0x20000010);
  if ((int)uVar2 != 0) {
    puVar3 = auStack_80;
    FUN_1002a2a6c(puVar3,auStack_b0,6);
    if ((int)puVar3 != 0) {
      puVar3 = auStack_b0;
      FUN_1002a2ca0(puVar3,&DAT_10066a764,9);
      if ((int)puVar3 != 0) {
        puVar3 = auStack_80;
        FUN_1002a2a6c(puVar3,auStack_e0,0xa0000000);
        if ((int)puVar3 != 0) {
          puVar3 = auStack_e0;
          FUN_1002a2a6c(puVar3,auStack_110,0x20000010);
          if ((int)puVar3 != 0) {
            puVar3 = auStack_110;
            FUN_1002a2a6c(puVar3,auStack_140,2);
            if ((int)puVar3 != 0) {
              puVar3 = auStack_140;
              FUN_1002a2b14(puVar3,1);
              if ((int)puVar3 != 0) {
                puVar3 = auStack_110;
                FUN_1002a2a6c(puVar3,auStack_170,0x20000011);
                if ((int)puVar3 != 0) {
                  if (param_2 != (code *)0x0) {
                    puVar3 = auStack_170;
                    (*param_2)(puVar3,param_5);
                    if ((int)puVar3 == 0) {
                      return;
                    }
                  }
                  puVar3 = auStack_110;
                  FUN_1002a2a6c(puVar3,auStack_1a0,0x20000010);
                  if ((int)puVar3 != 0) {
                    puVar3 = auStack_1a0;
                    FUN_1002a2a6c(puVar3,auStack_b0,6);
                    if ((int)puVar3 != 0) {
                      puVar3 = auStack_b0;
                      FUN_1002a2ca0(puVar3,&DAT_10066a76d,9);
                      if ((int)puVar3 != 0) {
                        if (param_3 != (code *)0x0) {
                          puVar3 = auStack_110;
                          (*param_3)(puVar3,param_5);
                          if ((int)puVar3 == 0) {
                            return;
                          }
                        }
                        puVar3 = auStack_110;
                        FUN_1002a2a6c(puVar3,auStack_1d0,0x20000011);
                        if (((int)puVar3 != 0) &&
                           ((param_4 == (code *)0x0 || ((*param_4)(auStack_1d0,param_5), iVar1 != 0)
                            ))) {
                          FUN_1002a2778(param_1);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

