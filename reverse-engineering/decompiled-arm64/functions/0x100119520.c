// rea decompile_all
// name: FUN_100119520
// address: 0x100119520
// body: available
// range: 0x100119520-0x10011961b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100119618 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100119520(void)

{
  void *aBlock;
  ulong uVar1;
  undefined *local_68;
  ulong local_60;
  code *local_58;
  undefined *puStack_50;
  code *local_48;
  undefined8 uStack_40;
  ulong local_38;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_38 = CONCAT44(local_38._4_4_,1);
  local_68 = (undefined *)0x676c6f62644f7574;
  local_60 = local_60 & 0xffffffff00000000;
  local_2c = 4;
  _AudioObjectGetPropertyData(1,&local_68,0,0,&local_2c,&local_38);
  uVar1 = local_38 & 0xffffffff;
  local_38._0_1_ = 'c';
  local_38._1_1_ = 'v';
  local_38._2_1_ = 'm';
  local_38._3_1_ = 'v';
  local_38._4_1_ = 'p';
  local_38._5_1_ = 't';
  local_38._6_1_ = 'u';
  local_38._7_1_ = 'o';
  local_30 = 0;
  local_48 = FUN_100003668;
  uStack_40 = 0;
  local_68 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_60 = 0x42000000;
  local_58 = FUN_100119308;
  puStack_50 = &DAT_100710828;
  aBlock = __Block_copy(&local_68);
  _AudioObjectRemovePropertyListenerBlock(uVar1,&local_38,0,aBlock);
  __Block_release(aBlock);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

