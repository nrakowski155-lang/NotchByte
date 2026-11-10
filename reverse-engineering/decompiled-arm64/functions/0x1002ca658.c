// rea decompile_all
// name: FUN_1002ca658
// address: 0x1002ca658
// body: available
// range: 0x1002ca658-0x1002ca7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002ca658(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  
  FUN_1002c8ec8(param_4);
  if ((param_1 == param_2) || (lVar1 = param_1, param_1 == param_3)) {
    lVar1 = param_4;
    FUN_1002c8f6c();
  }
  lVar2 = param_4;
  FUN_1002c8f6c();
  uVar5 = 0;
  if ((lVar1 == 0) || (lVar2 == 0)) goto LAB_1002ca780;
  lVar3 = lVar2;
  FUN_1002c7e50(lVar2,param_2);
  if (lVar3 != 0) {
    lVar3 = param_3;
    FUN_1002c808c();
    lVar4 = param_3;
    FUN_1002c8d00();
    if ((int)lVar4 == 0) {
      lVar4 = lVar1;
      FUN_1002c8144();
      if ((int)lVar4 != 0) goto LAB_1002ca708;
    }
    else {
      lVar4 = lVar1;
      FUN_1002c7e50(lVar1,param_2);
      if (lVar4 != 0) {
LAB_1002ca708:
        if (1 < (int)lVar3) {
          iVar6 = 1;
          do {
            lVar4 = lVar2;
            FUN_1002cff70(lVar2,lVar2,param_4);
            if (((int)lVar4 == 0) ||
               ((lVar4 = param_3, FUN_1002d23d4(param_3,iVar6), (int)lVar4 != 0 &&
                (lVar4 = lVar1, FUN_1002cf5fc(lVar1,lVar1,lVar2,param_4), (int)lVar4 == 0))))
            goto LAB_1002ca77c;
            iVar6 = iVar6 + 1;
          } while ((int)lVar3 != iVar6);
        }
        if ((lVar1 == param_1) || (FUN_1002c7e50(param_1,lVar1), param_1 != 0)) {
          uVar5 = 1;
          goto LAB_1002ca780;
        }
      }
    }
  }
LAB_1002ca77c:
  uVar5 = 0;
LAB_1002ca780:
  FUN_1002c9060(param_4);
  return uVar5;
}

