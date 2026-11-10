// rea decompile_all
// name: FUN_1003309e8
// address: 0x1003309e8
// body: available
// range: 0x1003309e8-0x100330d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100330d9c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__DataStorage *
FUN_1003309e8(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  long lVar2;
  Deallocator DVar3;
  undefined7 extraout_var;
  size_t sVar4;
  void *bytes;
  undefined4 *bytes_00;
  long lVar5;
  code *pcVar6;
  __DataStorage *p_Var7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long extraout_x8;
  code *pcVar11;
  long extraout_x12;
  long unaff_x20;
  code *pcVar12;
  code *pcVar13;
  __DataStorage *p_Var14;
  ulong uVar15;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [16];
  code *local_d0;
  long local_c8;
  code *local_c0;
  long local_b8;
  size_t local_a0;
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  DVar3 = Foundation::Data::Deallocator::typeMetadataAccessor();
  local_b8 = CONCAT71(extraout_var,DVar3.value);
  local_c8 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  pcVar11 = (code *)((long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_c0 = pcVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar11 = pcVar11 + -extraout_x12;
  local_d0 = pcVar11;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_80,0,0);
  sVar4 = *(size_t *)(unaff_x20 + 0x10);
  FUN_1002d2e94();
  p_Var14 = (__DataStorage *)0x0;
  if (param_1 != 0) {
    p_Var14 = (__DataStorage *)(param_2 - param_1);
  }
  bytes = _malloc((size_t)p_Var14);
  if (bytes == (void *)0x0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x100330d98);
    (*pcVar11)();
  }
  bytes_00 = _malloc(sVar4);
  if (bytes_00 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x100330d9c);
    (*pcVar11)();
  }
  local_a0 = sVar4;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_98,0x21,0);
  lVar1 = 0;
  if (param_3 != 0) {
    lVar1 = param_4 - param_3;
  }
  lVar5 = 0;
  if (param_5 != 0) {
    lVar5 = param_6 - param_5;
  }
  *(long *)(pcVar11 + -0x18) = param_5;
  *(long *)(pcVar11 + -0x10) = lVar5;
  lVar5 = unaff_x20 + 0x10;
  *(undefined8 *)(pcVar11 + -0x28) = 0;
  *(undefined8 *)(pcVar11 + -0x20) = 0;
  *(__DataStorage **)(pcVar11 + -0x30) = p_Var14;
  FUN_10032faf4(lVar5,bytes,bytes_00,&local_a0,sVar4,param_3,lVar1,param_1);
  _swift_endAccess(auStack_98);
  lVar2 = local_b8;
  lVar1 = local_c8;
  pcVar11 = local_d0;
  if ((int)lVar5 == 1) {
    uVar15 = (ulong)*(uint *)
                     PTR___enum_case_for_Foundation_Data_Deallocator_free_Foundation_Data_Deallocator_Type___>_Foundation_Data_Deallocator_1006fd688
    ;
    pcVar12 = *(code **)(local_c8 + 0x68);
    pcVar6 = local_d0;
    uVar9 = uVar15;
    (*pcVar12)(local_d0,uVar15,local_b8);
    Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar6);
    if (p_Var14 == (__DataStorage *)0x0) {
      uVar10 = uVar9;
      Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar6);
      (*pcVar6)(bytes,0);
      _swift_release(uVar9);
      _swift_release(uVar10);
    }
    else {
      p_Var7 = Foundation::__DataStorage::typeMetadataAccessor();
      _swift_allocObject(p_Var7,*(undefined4 *)(p_Var7 + 0x30),*(undefined2 *)(p_Var7 + 0x34));
      _swift_retain(uVar9);
      p_Var7 = Foundation::__DataStorage::_init(p_Var7,(__int64)bytes,SUB81(p_Var14,0),0);
      FUN_100331bd8(p_Var7,p_Var14);
      _swift_release(uVar9);
      p_Var14 = p_Var7;
    }
    pcVar13 = *(code **)(lVar1 + 8);
    (*pcVar13)(pcVar11,lVar2);
    sVar4 = local_a0;
    pcVar11 = local_c0;
    pcVar6 = local_c0;
    (*pcVar12)(local_c0,uVar15,lVar2);
    Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar6);
    if (sVar4 == 0) {
      uVar9 = uVar15;
      Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar6);
      (*pcVar6)(bytes_00,0);
      _swift_release(uVar15);
      _swift_release(uVar9);
    }
    else {
      p_Var7 = Foundation::__DataStorage::typeMetadataAccessor();
      _swift_allocObject(p_Var7,*(undefined4 *)(p_Var7 + 0x30),*(undefined2 *)(p_Var7 + 0x34));
      _swift_retain(uVar15);
      p_Var7 = Foundation::__DataStorage::_init(p_Var7,(__int64)bytes_00,SUB81(sVar4,0),0);
      FUN_100331bd8(p_Var7,sVar4);
      _swift_release(uVar15);
    }
    (*pcVar13)(pcVar11,lVar2);
  }
  else {
    _free(bytes);
    _free(bytes_00);
    FUN_1002ba554();
    puVar8 = bytes_00;
    FUN_100331b98();
    _swift_allocError(&DAT_10072fab8,puVar8,0,0);
    *puVar8 = (int)bytes_00;
    _swift_willThrow();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return p_Var14;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

