// rea decompile_all
// name: FUN_10025dd5c
// address: 0x10025dd5c
// body: available
// range: 0x10025dd5c-0x10025df5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025df58 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10025dd5c(long param_1,ulong param_2,code *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  long unaff_x21;
  long lVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  long local_78;
  code *pcStack_70;
  undefined1 local_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = (uint)(param_2 >> 0x20);
  uVar2 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar2 == 0) {
      local_68 = (undefined1)param_1;
      uStack_67 = (undefined1)((ulong)param_1 >> 8);
      uStack_66 = (undefined1)((ulong)param_1 >> 0x10);
      uStack_65 = (undefined1)((ulong)param_1 >> 0x18);
      uStack_64 = (undefined1)((ulong)param_1 >> 0x20);
      uStack_63 = (undefined1)((ulong)param_1 >> 0x28);
      uStack_62 = (undefined1)((ulong)param_1 >> 0x30);
      uStack_61 = (undefined1)((ulong)param_1 >> 0x38);
      uStack_60 = (undefined1)param_2;
      uStack_5f = (undefined1)(param_2 >> 8);
      uStack_5e = (undefined1)(param_2 >> 0x10);
      uStack_5d = (undefined1)(param_2 >> 0x18);
      uStack_5c = (undefined1)(param_2 >> 0x20);
      uStack_5b = (undefined1)(param_2 >> 0x28);
      (*param_3)(&local_78,&local_68,param_2 >> 0x30 & 0xff);
      lVar3 = local_78;
      pcVar4 = pcStack_70;
      goto joined_r0x00010025de78;
    }
    lVar3 = (long)(int)param_1;
    pcVar4 = (code *)(param_1 >> 0x20);
    if ((long)pcVar4 < lVar3) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10025df58);
      (*pcVar4)();
    }
    FUN_10008645c(param_1,param_2);
    FUN_10025e038(lVar3,pcVar4,param_2 & 0x3fffffffffffffff,param_3,param_4);
    if (unaff_x21 == 0) {
      FUN_1000863a4(param_1,param_2);
      goto LAB_10025df18;
    }
    FUN_1000863a4(param_1,param_2);
  }
  else {
    if (uVar2 == 2) {
      lVar3 = *(long *)(param_1 + 0x10);
      pcVar4 = *(code **)(param_1 + 0x18);
      _swift_retain();
      _swift_retain(param_2 & 0x3fffffffffffffff);
      FUN_10025e038(lVar3,pcVar4,param_2 & 0x3fffffffffffffff,param_3,param_4);
      _swift_release(param_2 & 0x3fffffffffffffff);
      _swift_release(param_1);
      param_4 = lVar3;
      param_3 = pcVar4;
    }
    else {
      uStack_60 = 0;
      uStack_5f = 0;
      uStack_5e = 0;
      uStack_5d = 0;
      uStack_5c = 0;
      uStack_5b = 0;
      local_68 = 0;
      uStack_67 = 0;
      uStack_66 = 0;
      uStack_65 = 0;
      uStack_64 = 0;
      uStack_63 = 0;
      uStack_62 = 0;
      uStack_61 = 0;
      (*param_3)(&local_78,&local_68,0);
      lVar3 = local_78;
      pcVar4 = pcStack_70;
    }
joined_r0x00010025de78:
    if (unaff_x21 == 0) goto LAB_10025df18;
  }
  pcVar4 = param_3;
  lVar3 = param_4;
LAB_10025df18:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    auVar5._8_8_ = pcVar4;
    auVar5._0_8_ = lVar3;
    return auVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

