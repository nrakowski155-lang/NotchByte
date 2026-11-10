// rea decompile_all
// name: FUN_100119164
// address: 0x100119164
// body: available
// range: 0x100119164-0x1001192b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001192b0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100119164(void)

{
  undefined *puVar1;
  undefined *puVar2;
  void *aBlock;
  ulong uVar3;
  undefined *local_88;
  ulong local_80;
  code *local_78;
  undefined *puStack_70;
  code *local_68;
  undefined *local_60;
  ulong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_58 = CONCAT44(local_58._4_4_,1);
  local_88 = (undefined *)0x676c6f62644f7574;
  local_80 = local_80 & 0xffffffff00000000;
  local_4c = 4;
  _AudioObjectGetPropertyData(1,&local_88,0,0,&local_4c,&local_58);
  uVar3 = local_58 & 0xffffffff;
  local_58._0_1_ = 'c';
  local_58._1_1_ = 'v';
  local_58._2_1_ = 'm';
  local_58._3_1_ = 'v';
  local_58._4_1_ = 'p';
  local_58._5_1_ = 't';
  local_58._6_1_ = 'u';
  local_58._7_1_ = 'o';
  local_50 = 0;
  puVar2 = &DAT_1007107e8;
  _swift_allocObject(&DAT_1007107e8,0x18,7);
  _swift_weakInit(puVar2 + 0x10);
  local_68 = FUN_100119500;
  local_88 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_80 = 0x42000000;
  local_78 = FUN_100119308;
  puStack_70 = &DAT_100710800;
  local_60 = puVar2;
  aBlock = __Block_copy(&local_88);
  puVar1 = local_60;
  _swift_retain(puVar2);
  _swift_release(puVar1);
  _AudioObjectAddPropertyListenerBlock(uVar3,&local_58,0,aBlock);
  __Block_release(aBlock);
  FUN_100119350();
  _swift_release(puVar2);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

