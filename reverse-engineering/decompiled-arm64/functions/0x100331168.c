// rea decompile_all
// name: FUN_100331168
// address: 0x100331168
// body: available
// range: 0x100331168-0x1003313bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100331168(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
             long param_7,long param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  Deallocator DVar5;
  undefined7 extraout_var;
  __DataStorage *bytes;
  long lVar6;
  code *pcVar7;
  __DataStorage *p_Var8;
  ulong uVar9;
  ulong uVar10;
  long extraout_x8;
  size_t unaff_x20;
  size_t sVar11;
  undefined1 auVar12 [16];
  long alStack_b0 [2];
  undefined1 auStack_a0 [8];
  code *local_98;
  long local_90;
  long local_88;
  undefined1 auStack_78 [24];
  
  DVar5 = Foundation::Data::Deallocator::typeMetadataAccessor();
  local_88 = CONCAT71(extraout_var,DVar5.value);
  local_90 = *(long *)(local_88 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar6 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_98 = (code *)(auStack_a0 + lVar6);
  sVar11 = 0;
  if (param_1 != 0) {
    sVar11 = param_2 - param_1;
  }
  bytes = _malloc(sVar11);
  if (bytes != (__DataStorage *)0x0) {
    _swift_beginAccess(unaff_x20 + 0x10,auStack_78,0x21,0);
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = param_4 - param_3;
    }
    lVar2 = 0;
    if (param_5 != 0) {
      lVar2 = param_6 - param_5;
    }
    lVar3 = 0;
    if (param_7 != 0) {
      lVar3 = param_8 - param_7;
    }
    *(long *)((long)alStack_b0 + lVar6) = param_7;
    *(long *)((long)alStack_b0 + lVar6 + 8) = lVar3;
    lVar6 = unaff_x20 + 0x10;
    FUN_10032fb10(lVar6,bytes,param_3,lVar1,param_1,sVar11,param_5,lVar2);
    _swift_endAccess(auStack_78);
    lVar2 = local_88;
    lVar1 = local_90;
    pcVar4 = local_98;
    if ((int)lVar6 == 1) {
      uVar9 = (ulong)*(uint *)
                      PTR___enum_case_for_Foundation_Data_Deallocator_free_Foundation_Data_Deallocator_Type___>_Foundation_Data_Deallocator_1006fd688
      ;
      pcVar7 = local_98;
      (**(code **)(local_90 + 0x68))(local_98,uVar9,local_88);
      Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar7);
      if (sVar11 == 0) {
        uVar10 = uVar9;
        Foundation::Data::Deallocator::_get__deallocator((Deallocator)(__int8)pcVar7);
        (*pcVar7)(bytes,0);
        _swift_release(uVar9);
        _swift_release(uVar10);
        bytes = (__DataStorage *)0x0;
        sVar11 = 0xc000000000000000;
      }
      else {
        p_Var8 = Foundation::__DataStorage::typeMetadataAccessor();
        _swift_allocObject(p_Var8,*(undefined4 *)(p_Var8 + 0x30),*(undefined2 *)(p_Var8 + 0x34));
        _swift_retain(uVar9);
        bytes = Foundation::__DataStorage::_init(p_Var8,(__int64)bytes,SUB81(sVar11,0),0);
        FUN_100331bd8(bytes,sVar11);
        _swift_release(uVar9);
      }
      (**(code **)(lVar1 + 8))(pcVar4,lVar2);
      unaff_x20 = sVar11;
    }
    else {
      _free(bytes);
      FUN_1002ba554();
      p_Var8 = bytes;
      FUN_100331b98();
      _swift_allocError(&DAT_10072fab8,p_Var8,0,0);
      *(int *)p_Var8 = (int)bytes;
      _swift_willThrow();
    }
    auVar12._8_8_ = unaff_x20;
    auVar12._0_8_ = bytes;
    return auVar12;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1003313c0);
  (*pcVar4)();
}

