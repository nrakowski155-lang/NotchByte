// rea decompile_all
// name: FUN_1002cf358
// address: 0x1002cf358
// body: available
// range: 0x1002cf358-0x1002cf493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cf45c to 0x1002c8484 FUN_1002c8484 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cf490 to 0x10032d5b8 FUN_10032d5b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002cf358(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  iVar1 = (int)param_1;
  iVar4 = iVar1 + 0x18;
  FUN_1002c8c40();
  if (iVar4 == 0) {
    iVar4 = iVar1 + 0x18;
    FUN_1002c83f4();
    if (iVar4 != 0) goto LAB_1002cf47c;
    iVar4 = iVar1 + 0x18;
    FUN_1002c8d00();
    if (iVar4 == 0) goto LAB_1002cf480;
    iVar4 = iVar1 + 0x18;
    FUN_1002c80ec();
    if (iVar4 != *(int *)(param_1 + 0x20)) goto LAB_1002cf484;
    uVar2 = iVar1 + 0x18;
    FUN_1002c808c();
    if (uVar2 == 1) {
      FUN_1002c8138(param_1,0);
LAB_1002cf444:
      FUN_1002c8484(param_1,(long)*(int *)(param_1 + 0x20));
      return param_1;
    }
    if (uVar2 == 0) goto LAB_1002cf488;
    iVar4 = *(int *)(param_1 + 0x20);
    if (uVar2 <= (uint)(iVar4 * 0x40)) {
      lVar3 = param_1;
      FUN_1002d22c0();
      if (((int)lVar3 == 0) ||
         (lVar3 = param_1,
         FUN_1002c9fb4(param_1,param_1,(iVar4 * 0x41 - uVar2) + 1,param_1 + 0x18,param_2),
         (int)lVar3 == 0)) {
        return 0;
      }
      if (iVar4 == *(int *)(param_1 + 0x20)) {
        iVar4 = 6;
        do {
          lVar3 = param_1;
          FUN_1002cec24(param_1,param_1,param_1,param_1,param_2);
          if ((int)lVar3 == 0) {
            return 0;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        goto LAB_1002cf444;
      }
      goto LAB_1002cf490;
    }
  }
  else {
    FUN_10032d518();
LAB_1002cf47c:
    FUN_10032d540();
LAB_1002cf480:
    FUN_10032d608();
LAB_1002cf484:
    FUN_10032d568();
LAB_1002cf488:
    FUN_10032d590();
  }
  FUN_10032d5e0();
LAB_1002cf490:
                    /* WARNING: Subroutine does not return */
  FUN_10032d5b8();
}

