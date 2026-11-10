// rea decompile_all
// name: FUN_10029e014
// address: 0x10029e014
// body: available
// range: 0x10029e014-0x10029e123 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10029e014(undefined1 *param_1,long param_2,ulong param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  byte *pbVar8;
  uint uVar9;
  
  if (param_3 == 0) {
    lVar7 = 0;
  }
  else {
    pbVar8 = (byte *)(param_2 + 1);
    lVar3 = 4;
    do {
      lVar7 = lVar3;
      uVar9 = (uint)pbVar8[-1] << 0x10;
      if (param_3 < 3) {
        if (param_3 == 2) {
          uVar9 = uVar9 | (uint)*pbVar8 << 8;
        }
        uVar5 = (undefined1)(uVar9 >> 0x12);
        FUN_10029e188();
        puVar1 = param_1 + lVar7;
        param_1[lVar7 + -4] = uVar5;
        uVar5 = (undefined1)(uVar9 >> 0xc);
        FUN_10029e188();
        puVar1[-3] = uVar5;
        uVar5 = 0x3d;
        if (param_3 != 1) {
          uVar5 = (undefined1)(uVar9 >> 6);
          FUN_10029e188();
        }
        puVar1[-2] = uVar5;
        puVar1[-1] = 0x3d;
        param_1 = puVar1;
        goto LAB_10029e104;
      }
      bVar2 = *pbVar8;
      bVar6 = pbVar8[1];
      bVar4 = pbVar8[-1] >> 2;
      FUN_10029e188();
      param_1[lVar7 + -4] = bVar4;
      uVar5 = (undefined1)((uVar9 | (uint)bVar2 << 8) >> 0xc);
      FUN_10029e188();
      param_1[lVar7 + -3] = uVar5;
      uVar5 = (undefined1)(CONCAT11(bVar2,bVar6) >> 6);
      FUN_10029e188();
      param_1[lVar7 + -2] = uVar5;
      FUN_10029e188();
      param_1[lVar7 + -1] = bVar6;
      pbVar8 = pbVar8 + 3;
      param_3 = param_3 - 3;
      lVar3 = lVar7 + 4;
    } while (param_3 != 0);
    param_1 = param_1 + lVar7;
  }
LAB_10029e104:
  *param_1 = 0;
  return lVar7;
}

