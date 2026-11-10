// rea decompile_all
// name: FUN_100304100
// address: 0x100304100
// body: available
// range: 0x100304100-0x100304217 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100304214 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100304100(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5,long param_6,undefined8 *param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_ec;
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = *param_4;
  uVar1 = param_4[1];
  lVar2 = param_6;
  FUN_1002d7ff4(param_6);
  FUN_100302b94(param_2,param_3,uVar3,uVar1,3,param_5,lVar2,auStack_a8,param_6);
  if ((int)param_2 != 0) {
    lVar2 = param_6;
    FUN_1002d7ff4(param_6);
    FUN_1002e6b84(param_6,auStack_a8,lVar2,*param_7,param_7[1],auStack_e8,&local_ec);
    if (param_6 != 0) {
      FUN_1002a37b4(param_8,auStack_e8,local_ec);
      *param_1 = (int)param_8;
      uVar3 = 1;
      goto LAB_1003041cc;
    }
  }
  uVar3 = 0;
LAB_1003041cc:
  FUN_1002fc544(auStack_a8,0x40);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

