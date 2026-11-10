// rea decompile_all
// name: FUN_100316928
// address: 0x100316928
// body: available
// range: 0x100316928-0x1003169ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003169ec to 0x10032f8e8 FUN_10032f8e8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100316928(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_40;
  long local_38;
  
  uVar4 = param_2;
  FUN_1002d7fdc();
  if ((int)uVar4 - 0x2a0U < 3) {
    local_40 = 0;
    local_38 = 0;
    plVar2 = &local_38;
    FUN_1003168d8(plVar2,param_2);
    lVar1 = local_38;
    if (((int)plVar2 != 0) &&
       (lVar3 = local_38, FUN_10029a494(local_38,&DAT_10072ec58,&local_40), lVar3 != 0)) {
      FUN_1003278b4();
      *param_1 = lVar3;
      if (lVar3 != 0) {
        uVar4 = 0x38f;
        FUN_1002fd1c0(0x38f);
        FUN_1003278dc(lVar3,uVar4,0x10,local_40);
        if ((int)lVar3 != 0) {
          local_40 = 0;
        }
      }
    }
    FUN_10029a2d0(local_40);
    FUN_1003278c0(lVar1);
    return *param_1 != 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f8e8();
}

