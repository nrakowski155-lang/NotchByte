// rea decompile_all
// name: FUN_100308ad8
// address: 0x100308ad8
// body: available
// range: 0x100308ad8-0x100308c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100308c2c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100308ad8(void *param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [704];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  FUN_100308224(&local_80,param_3);
  FUN_1003088c8(auStack_340,param_2,param_4,param_5,param_6,&local_80);
  _memcpy(param_1,auStack_340,0x2c0);
  FUN_100308974(auStack_350,auStack_340,param_4,param_2,param_6,&local_80);
  lVar1 = -5;
  while( true ) {
    param_1 = (void *)((long)param_1 + 0x2c0);
    FUN_10030821c(&local_80,(int)lVar1 + 6);
    FUN_100308224(&local_80,param_3 >> 9);
    FUN_1003088c8(auStack_340,auStack_350,(uint)param_3 & 0x1ff,param_5,param_6,&local_80);
    _memcpy(param_1,auStack_340,0x2c0);
    if (lVar1 == 0) break;
    FUN_100308974(auStack_350,auStack_340,(uint)param_3 & 0x1ff,auStack_350,param_6,&local_80);
    lVar1 = lVar1 + 1;
    param_3 = param_3 >> 9;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

