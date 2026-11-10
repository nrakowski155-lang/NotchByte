// rea decompile_all
// name: FUN_10028ec88
// address: 0x10028ec88
// body: available
// range: 0x10028ec88-0x10028f1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028f1bc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028ec88(long param_1,code *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  Data DVar7;
  Data DVar8;
  code *pcVar9;
  undefined *puVar10;
  undefined *puVar11;
  long *plVar12;
  _Representation count;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  Range<__int64> RVar16;
  undefined1 local_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  long local_a8;
  code *pcStack_a0;
  undefined *local_90;
  undefined *local_88;
  long local_80;
  ulong uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar6 = (uint)((ulong)param_2 >> 0x20);
  uVar15 = uVar6 >> 0x1e;
  if (uVar6 >> 0x1e < 2) {
    if (uVar15 == 0) {
      uVar14 = (ulong)param_2 >> 0x30 & 0xff;
    }
    else {
      iVar13 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar13,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f1b4);
        (*pcVar9)();
      }
      uVar14 = (ulong)(iVar13 - (int)param_1);
    }
  }
  else {
    uVar14 = 0;
    if ((uVar15 == 2) &&
       (uVar14 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10),
       SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10)))) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x10028ecf4);
      (*pcVar9)();
    }
  }
  lVar1 = uVar14 + 1;
  if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f18c);
    (*pcVar9)();
  }
  lVar2 = (0x47U - LZCOUNT(lVar1) >> 3) + 2;
  if (lVar1 < 0x80) {
    lVar2 = 2;
  }
  pcVar9 = param_2;
  if (DAT_100771240 != -1) {
    pcVar9 = FUN_10028dffc;
    _swift_once(&DAT_100771240);
  }
  uVar6 = (uint)((ulong)DAT_1007832a8.unknown >> 0x20);
  uVar15 = uVar6 >> 0x1e;
  if (uVar6 >> 0x1e < 2) {
    if (uVar15 == 0) {
      uVar14 = (ulong)DAT_1007832a8.unknown >> 0x30 & 0xff;
    }
    else {
      iVar13 = (int)((ulong)DAT_1007832a0.unknown >> 0x20);
      if (SBORROW4(iVar13,(int)DAT_1007832a0.unknown)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f1b8);
        (*pcVar9)();
      }
      uVar14 = (ulong)(iVar13 - (int)DAT_1007832a0.unknown);
    }
  }
  else if (uVar15 == 2) {
    uVar14 = *(long *)(DAT_1007832a0.unknown + 0x18) - *(long *)(DAT_1007832a0.unknown + 0x10);
    if (SBORROW8(*(long *)(DAT_1007832a0.unknown + 0x18),*(long *)(DAT_1007832a0.unknown + 0x10))) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x10028ed78);
      (*pcVar9)();
    }
  }
  else {
    uVar14 = 0;
  }
  if (SCARRY8(uVar14,lVar2)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f1a8);
    (*pcVar9)();
  }
  lVar3 = uVar14 + lVar2 + lVar1;
  if (SCARRY8(uVar14 + lVar2,lVar1)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f1ac);
    (*pcVar9)();
  }
  uStack_78 = 0xc000000000000000;
  local_80 = 0;
  lVar2 = (0x47U - LZCOUNT(lVar3) >> 3) + 2;
  if (lVar3 < 0x80) {
    lVar2 = 2;
  }
  if (SCARRY8(lVar2,lVar3)) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f1b0);
    (*pcVar9)();
  }
  Foundation::Data::_Representation::reserveCapacity(lVar2 + lVar3,(_Representation)(__int8)pcVar9);
  uVar6 = (uint)(uStack_78 >> 0x20);
  uVar15 = uVar6 >> 0x1e;
  if (uVar6 >> 0x1e < 2) {
    RVar16.unknown = (undefined *)(uStack_78 >> 0x30 & 0xff);
    if (uVar15 != 0) {
      RVar16.unknown = (undefined *)(local_80 >> 0x20);
    }
  }
  else if (uVar15 == 2) {
    RVar16.unknown = *(undefined **)(local_80 + 0x18);
  }
  else {
    RVar16.unknown = (undefined *)0x0;
  }
  puVar10 = &DAT_100771a60;
  FUN_1001be828();
  puVar11 = &DAT_100771a68;
  local_90 = puVar10;
  FUN_1001d7668(&DAT_100771a68,&DAT_100771a60,
                PTR__Foundation__Swift__CollectionOfOne<undefined>_>Foundation__ContiguousBytes_1006fdec8
               );
  local_a8._0_1_ = 0x30;
  plVar12 = &local_a8;
  local_88 = puVar11;
  FUN_10003655c(plVar12,puVar10);
  local_c0 = (undefined1)*plVar12;
  count.value = (__int8)&local_c0;
  Foundation::Data::_Representation::_replaceSubrange(RVar16,(__int64)RVar16.unknown,count,1);
  FUN_100009f08(&local_a8);
  FUN_10028e0d8(lVar3);
  DVar8.unknown = DAT_1007832a8.unknown;
  DVar7.unknown = DAT_1007832a0.unknown;
  FUN_10008645c(DAT_1007832a0.unknown,DAT_1007832a8.unknown);
  Foundation::Data::append(DVar7,DVar8);
  FUN_1000863a4(DVar7.unknown,DVar8.unknown);
  uVar6 = (uint)(uStack_78 >> 0x20);
  uVar15 = uVar6 >> 0x1e;
  if (uVar6 >> 0x1e < 2) {
    RVar16.unknown = (undefined *)(uStack_78 >> 0x30 & 0xff);
    if (uVar15 != 0) {
      RVar16.unknown = (undefined *)(local_80 >> 0x20);
    }
  }
  else if (uVar15 == 2) {
    RVar16.unknown = *(undefined **)(local_80 + 0x18);
  }
  else {
    RVar16.unknown = (undefined *)0x0;
  }
  local_a8._0_1_ = 3;
  plVar12 = &local_a8;
  local_90 = puVar10;
  local_88 = puVar11;
  FUN_10003655c(plVar12,puVar10);
  local_c0 = (undefined1)*plVar12;
  Foundation::Data::_Representation::_replaceSubrange(RVar16,(__int64)RVar16.unknown,count,1);
  FUN_100009f08(&local_a8);
  FUN_10028e0d8(lVar1);
  uVar6 = (uint)(uStack_78 >> 0x20);
  uVar15 = uVar6 >> 0x1e;
  if (uVar6 >> 0x1e < 2) {
    if (uVar15 == 0) {
      RVar16.unknown = (undefined *)(uStack_78 >> 0x30 & 0xff);
    }
    else {
      RVar16.unknown = (undefined *)(local_80 >> 0x20);
    }
  }
  else if (uVar15 == 2) {
    RVar16.unknown = *(undefined **)(local_80 + 0x18);
  }
  else {
    RVar16.unknown = (undefined *)0x0;
  }
  local_a8 = (ulong)local_a8._1_7_ << 8;
  plVar12 = &local_a8;
  local_90 = puVar10;
  local_88 = puVar11;
  FUN_10003655c(plVar12,puVar10);
  local_c0 = (undefined1)*plVar12;
  Foundation::Data::_Representation::_replaceSubrange(RVar16,(__int64)RVar16.unknown,count,1);
  FUN_100009f08(&local_a8);
  local_90 = PTR___type_metadata_for_Foundation_Data_1006fd778;
  local_88 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  plVar12 = &local_a8;
  local_a8 = param_1;
  pcStack_a0 = param_2;
  FUN_10003655c();
  lVar1 = *plVar12;
  uVar14 = plVar12[1];
  uVar6 = (uint)(uVar14 >> 0x20);
  uVar15 = uVar6 >> 0x1e;
  if (uVar6 >> 0x1e < 2) {
    if (uVar15 != 0) {
      if (lVar1 >> 0x20 < (long)(int)lVar1) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10028f1bc);
        (*pcVar9)();
      }
      FUN_10008645c(param_1,param_2);
      FUN_10008645c(lVar1,uVar14);
      FUN_10025dfa8((long)(int)lVar1,lVar1 >> 0x20,uVar14 & 0x3fffffffffffffff,&local_80);
      FUN_1000863a4(lVar1,uVar14);
      goto LAB_10028f144;
    }
    local_c0 = (undefined1)lVar1;
    uStack_bf = (undefined1)((ulong)lVar1 >> 8);
    uStack_be = (undefined1)((ulong)lVar1 >> 0x10);
    uStack_bd = (undefined1)((ulong)lVar1 >> 0x18);
    uStack_bc = (undefined1)((ulong)lVar1 >> 0x20);
    uStack_bb = (undefined1)((ulong)lVar1 >> 0x28);
    uStack_ba = (undefined1)((ulong)lVar1 >> 0x30);
    uStack_b9 = (undefined1)((ulong)lVar1 >> 0x38);
    uStack_b8 = (undefined1)uVar14;
    uStack_b7 = (undefined1)(uVar14 >> 8);
    uStack_b6 = (undefined1)(uVar14 >> 0x10);
    uStack_b5 = (undefined1)(uVar14 >> 0x18);
    uStack_b4 = (undefined1)(uVar14 >> 0x20);
    uStack_b3 = (undefined1)(uVar14 >> 0x28);
    count.value = (char)&local_c0 + (char)(uVar14 >> 0x30);
    FUN_10008645c(param_1,param_2);
  }
  else {
    if (uVar15 == 2) {
      uVar4 = *(undefined8 *)(lVar1 + 0x10);
      uVar5 = *(undefined8 *)(lVar1 + 0x18);
      FUN_10008645c(param_1,param_2);
      _swift_retain(lVar1);
      _swift_retain(uVar14 & 0x3fffffffffffffff);
      FUN_10025dfa8(uVar4,uVar5,uVar14 & 0x3fffffffffffffff,&local_80);
      _swift_release(uVar14 & 0x3fffffffffffffff);
      _swift_release(lVar1);
      goto LAB_10028f144;
    }
    uStack_b8 = 0;
    uStack_b7 = 0;
    uStack_b6 = 0;
    uStack_b5 = 0;
    uStack_b4 = 0;
    uStack_b3 = 0;
    local_c0 = 0;
    uStack_bf = 0;
    uStack_be = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    uStack_bb = 0;
    uStack_ba = 0;
    uStack_b9 = 0;
    FUN_10008645c(param_1,param_2);
  }
  Foundation::Data::_Representation::append((UnsafeRawBufferPointer)&local_c0,count);
LAB_10028f144:
  FUN_100009f08(&local_a8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(local_80,uStack_78);
  }
  return;
}

