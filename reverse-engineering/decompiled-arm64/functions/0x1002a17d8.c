// rea decompile_all
// name: FUN_1002a17d8
// address: 0x1002a17d8
// body: available
// range: 0x1002a17d8-0x1002a19b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a19b0 to 0x10032bee8 FUN_10032bee8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002a17d8(ulong param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong local_a0;
  long local_98;
  undefined1 auStack_90 [48];
  
  puVar3 = auStack_90;
  FUN_1002a2620(puVar3,0x10);
  if ((int)puVar3 != 0) {
    puVar3 = auStack_90;
    FUN_1002a2b14(puVar3,0);
    if ((int)puVar3 != 0) {
      uVar7 = param_1;
      FUN_1002c8c40();
      if ((int)uVar7 == 0) {
        uVar7 = param_1;
        FUN_1002c7e04();
        if (uVar7 == 0) goto LAB_1002a18c8;
        while (uVar5 = uVar7, FUN_1002c8c40(), (int)uVar5 == 0) {
          uVar5 = uVar7;
          FUN_1002ca1dc(uVar7,10000000000000000000);
          if (uVar5 == 0xffffffffffffffff) goto LAB_1002a18c8;
          uVar4 = uVar7;
          FUN_1002c8c40();
          if (((int)uVar4 == 0) || (uVar5 != 0)) {
            uVar9 = 0;
            do {
              uVar8 = uVar5 / 10;
              puVar3 = auStack_90;
              FUN_1002a2b14(puVar3,(int)uVar5 + (int)uVar8 * -10 & 0xffU | 0x30);
              if ((int)puVar3 == 0) goto LAB_1002a18c8;
              bVar2 = 9 < uVar5;
            } while ((uVar9 < 0x12) && (uVar9 = uVar9 + 1, uVar5 = uVar8, (int)uVar4 == 0 || bVar2))
            ;
          }
          else {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_10032bee8();
          }
        }
      }
      else {
        puVar3 = auStack_90;
        FUN_1002a2b14(puVar3,0x30);
        uVar7 = 0;
        if ((int)puVar3 == 0) goto LAB_1002a18c8;
      }
      FUN_1002c83f4();
      if ((int)param_1 != 0) {
        puVar3 = auStack_90;
        FUN_1002a2b14(puVar3,0x2d);
        if ((int)puVar3 == 0) goto LAB_1002a18c8;
      }
      puVar3 = auStack_90;
      FUN_1002a26d8(puVar3,&local_98,&local_a0);
      if ((int)puVar3 != 0) {
        if (1 < local_a0) {
          uVar5 = 0;
          lVar6 = -1;
          do {
            uVar1 = *(undefined1 *)(local_98 + uVar5);
            *(undefined1 *)(local_98 + uVar5) = *(undefined1 *)(local_98 + local_a0 + lVar6);
            *(undefined1 *)(local_98 + local_a0 + lVar6) = uVar1;
            uVar5 = uVar5 + 1;
            lVar6 = lVar6 + -1;
          } while (uVar5 < local_a0 >> 1);
        }
        FUN_1002c7db4(uVar7);
        return local_98;
      }
      goto LAB_1002a18c8;
    }
  }
  uVar7 = 0;
LAB_1002a18c8:
  FUN_1002c7db4(uVar7);
  FUN_1002a26b0(auStack_90);
  return 0;
}

