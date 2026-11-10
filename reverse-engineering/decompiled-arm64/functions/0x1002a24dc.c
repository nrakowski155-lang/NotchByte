// rea decompile_all
// name: FUN_1002a24dc
// address: 0x1002a24dc
// body: available
// range: 0x1002a24dc-0x1002a260f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a2560 to 0x1002a3ec4 FUN_1002a3ec4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002a260c to 0x10032bfd8 FUN_10032bfd8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002a24dc(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 auStack_70 [48];
  
  uVar4 = (uint)param_5;
  if (((uint)param_4 >> 0x1d & 1) == 0) {
    if ((uVar4 >> 0x1d & 1) == 0) {
      if ((uVar4 < 0x1f) && ((1 << (ulong)(uVar4 & 0x1f) & 0x5e7c1010U) != 0)) {
        lVar2 = param_1;
        FUN_1002a3f80(param_1,param_4);
        if ((int)lVar2 != 0) {
          *param_3 = 0;
          FUN_1002a3ec4(param_1,param_2,param_4);
          return param_1;
        }
        puVar3 = auStack_70;
        FUN_1002a2620(puVar3,*(undefined8 *)(param_1 + 8));
        if ((int)puVar3 != 0) {
          FUN_1002a3ec4(param_1,auStack_80,(uint)param_4 | 0x20000000);
          iVar1 = (int)param_1;
          while (iVar1 != 0) {
            if (local_78 == 0) {
              puVar3 = auStack_70;
              FUN_1002a26d8(puVar3,&uStack_98,&local_a0);
              if ((int)puVar3 != 0) {
                *param_2 = uStack_98;
                param_2[1] = local_a0;
                *param_3 = uStack_98;
                return 1;
              }
              break;
            }
            puVar3 = auStack_80;
            FUN_1002a3ec4(puVar3,&local_90,param_5);
            if ((int)puVar3 == 0) break;
            puVar3 = auStack_70;
            FUN_1002a2ca0(puVar3,local_90,uStack_88);
            iVar1 = (int)puVar3;
          }
        }
        FUN_1002a26b0(auStack_70);
        return 0;
      }
      goto LAB_1002a260c;
    }
  }
  else {
    FUN_10032bf88();
  }
  FUN_10032bfb0();
LAB_1002a260c:
                    /* WARNING: Subroutine does not return */
  FUN_10032bfd8();
}

