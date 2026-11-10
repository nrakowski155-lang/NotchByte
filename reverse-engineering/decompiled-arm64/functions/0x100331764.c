// rea decompile_all
// name: FUN_100331764
// address: 0x100331764
// body: available
// range: 0x100331764-0x1003319df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003319dc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100331764(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  Deallocator DVar4;
  undefined7 extraout_var;
  undefined4 *bytes;
  long lVar5;
  code *pcVar6;
  __DataStorage *p_Var7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long extraout_x8;
  long unaff_x20;
  size_t sVar11;
  long alStack_b0 [2];
  long local_a0;
  long lStack_98;
  undefined8 local_88;
  undefined1 local_80 [24];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  DVar4 = Foundation::Data::Deallocator::typeMetadataAccessor();
  lStack_98 = CONCAT71(extraout_var,DVar4.value);
  local_a0 = *(long *)(lStack_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar5 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pcVar3 = (code *)((long)&local_a0 + lVar5);
  sVar11 = 0;
  if (param_1 != 0) {
    sVar11 = param_2 - param_1;
  }
  bytes = _malloc(sVar11);
  if (bytes == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1003319dc);
    (*pcVar3)();
  }
  local_88 = 0;
  _swift_beginAccess(unaff_x20 + 0x10,local_80,0x21,0);
  lVar1 = 0;
  if (param_3 != 0) {
    lVar1 = param_4 - param_3;
  }
  lVar2 = 0;
  if (param_5 != 0) {
    lVar2 = param_6 - param_5;
  }
  *(long *)((long)alStack_b0 + lVar5) = param_5;
  *(long *)((long)alStack_b0 + lVar5 + 8) = lVar2;
  lVar5 = unaff_x20 + 0x10;
  FUN_10032fb1c(lVar5,bytes,&local_88,sVar11,param_3,lVar1,param_1,sVar11);
  _swift_endAccess(local_80);
  lVar2 = lStack_98;
  lVar1 = local_a0;
  if ((int)lVar5 == 1) {
    uVar9 = (ulong)*(uint *)
                    PTR___enum_case_for_Foundation_Data_Deallocator_free_Foundation_Data_Deallocator_Type___>_Foundation_Data_Deallocator_1006fd688
    ;
    pcVar6 = pcVar3;
    (**(code **)(local_a0 + 0x68))(pcVar3,uVar9,lStack_98);
    Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar6);
    if (sVar11 == 0) {
      uVar10 = uVar9;
      Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar6);
      (*pcVar6)(bytes,0);
      _swift_release(uVar9);
      _swift_release(uVar10);
      p_Var7 = (__DataStorage *)0x0;
      sVar11 = 0xc000000000000000;
    }
    else {
      p_Var7 = Foundation::__DataStorage::typeMetadataAccessor();
      _swift_allocObject(p_Var7,*(undefined4 *)(p_Var7 + 0x30),*(undefined2 *)(p_Var7 + 0x34));
      _swift_retain(uVar9);
      p_Var7 = Foundation::__DataStorage::_init(p_Var7,(__int64)bytes,SUB81(sVar11,0),0);
      FUN_100331bd8(p_Var7,sVar11);
      _swift_release(uVar9);
    }
    (**(code **)(lVar1 + 8))(pcVar3,lVar2);
    FUN_10027bf84(local_80,local_88,p_Var7,sVar11);
  }
  else {
    _free(bytes);
    FUN_1002ba554();
    puVar8 = bytes;
    FUN_100331b98();
    _swift_allocError(&DAT_10072fab8,puVar8,0,0);
    *puVar8 = (int)bytes;
    _swift_willThrow();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

