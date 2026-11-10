// rea decompile_all
// name: FUN_1002a4634
// address: 0x1002a4634
// body: available
// range: 0x1002a4634-0x1002a4793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a4634(undefined8 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined1 auStack_60 [48];
  
  puVar3 = auStack_60;
  FUN_1002a2620(puVar3,0x20);
  if ((int)puVar3 != 0) {
    uVar4 = 0;
    lVar8 = param_1[1];
    pbVar7 = (byte *)*param_1;
    do {
      if ((lVar8 == 0) || (uVar4 >> 0x39 != 0)) goto LAB_1002a4774;
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      if ((uVar4 == 0) && (bVar1 == 0x80)) goto LAB_1002a4774;
      uVar4 = (ulong)bVar1 & 0x7f | uVar4 << 7;
      lVar8 = lVar8 + -1;
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    uVar5 = uVar4 - 0x50;
    if (uVar4 < 0x50) {
      puVar3 = auStack_60;
      FUN_1002a47f4(puVar3,0x27 < uVar4);
      if ((int)puVar3 != 0) {
        puVar3 = auStack_60;
        FUN_1002a2b14(puVar3,0x2e);
        if ((int)puVar3 != 0) {
          uVar5 = uVar4;
          if (uVar4 < 0x28) goto LAB_1002a46f4;
          uVar5 = uVar4 - 0x28;
          goto LAB_1002a46f4;
        }
      }
    }
    else {
      puVar3 = auStack_60;
      FUN_1002a2ca0(puVar3,"2.",2);
      iVar2 = (int)puVar3;
      while (iVar2 != 0) {
LAB_1002a46f4:
        puVar3 = auStack_60;
        FUN_1002a47f4(puVar3,uVar5);
        if ((int)puVar3 == 0) break;
        if (lVar8 == 0) {
          puVar3 = auStack_60;
          FUN_1002a2b14(puVar3,0);
          if ((int)puVar3 != 0) {
            puVar3 = auStack_60;
            FUN_1002a26d8(puVar3,&local_68,auStack_70);
            if ((int)puVar3 != 0) {
              return local_68;
            }
          }
          break;
        }
        uVar5 = 0;
        pbVar7 = pbVar6;
        do {
          if ((lVar8 == 0) || (uVar5 >> 0x39 != 0)) goto LAB_1002a4774;
          pbVar6 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if ((uVar5 == 0) && (bVar1 == 0x80)) goto LAB_1002a4774;
          uVar5 = (ulong)bVar1 & 0x7f | uVar5 << 7;
          lVar8 = lVar8 + -1;
          pbVar7 = pbVar6;
        } while ((char)bVar1 < '\0');
        puVar3 = auStack_60;
        FUN_1002a2b14(puVar3,0x2e);
        iVar2 = (int)puVar3;
      }
    }
  }
LAB_1002a4774:
  FUN_1002a26b0(auStack_60);
  return 0;
}

