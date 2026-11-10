// rea decompile_all
// name: FUN_100302194
// address: 0x100302194
// body: available
// range: 0x100302194-0x100302303 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100302194(undefined8 param_1,ulong *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined1 auStack_140 [48];
  undefined1 auStack_110 [48];
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  undefined8 local_50;
  undefined8 local_48;
  
  iVar1 = (int)auStack_140;
  local_50 = 0;
  local_48 = 0;
  uVar4 = *param_2;
  FUN_10032196c();
  FUN_100329894();
  uVar5 = *param_2;
  FUN_100321984();
  FUN_10029d830();
  bVar2 = false;
  if ((-1 < (int)uVar4) && (-1 < (int)uVar5)) {
    uVar6 = param_1;
    FUN_1002a2a6c(param_1,auStack_80,0x20000010);
    if ((int)uVar6 != 0) {
      puVar7 = auStack_80;
      FUN_1002a3028(puVar7,1);
      if ((int)puVar7 != 0) {
        puVar7 = auStack_80;
        FUN_1002a2a6c(puVar7,auStack_b0,0x20000010);
        if ((int)puVar7 != 0) {
          puVar7 = auStack_b0;
          FUN_1002a2ca0(puVar7,local_48,uVar4 & 0xffffffff);
          if ((int)puVar7 != 0) {
            puVar7 = auStack_b0;
            FUN_1002a2ca0(puVar7,local_50,uVar5 & 0xffffffff);
            if ((int)puVar7 != 0) {
              iVar3 = (int)auStack_80;
              FUN_10030213c();
              if (iVar3 != 0) {
                puVar7 = auStack_80;
                FUN_1002a2a6c(puVar7,auStack_e0,0x20000010);
                if ((int)puVar7 != 0) {
                  puVar7 = auStack_e0;
                  FUN_1002fd154(puVar7,6);
                  if ((int)puVar7 != 0) {
                    puVar7 = auStack_e0;
                    FUN_1002a2a6c(puVar7,auStack_110,5);
                    if ((int)puVar7 != 0) {
                      puVar7 = auStack_80;
                      FUN_1002a2a6c(puVar7,auStack_140,4);
                      if (((int)puVar7 != 0) &&
                         (FUN_1002a2ca0(auStack_140,param_2[1],param_2[2]), iVar1 != 0)) {
                        FUN_1002a2778(param_1);
                        bVar2 = (int)param_1 != 0;
                        goto LAB_1003022d8;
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
    bVar2 = false;
  }
LAB_1003022d8:
  FUN_1002fc508(local_48);
  FUN_1002fc508(local_50);
  return bVar2;
}

