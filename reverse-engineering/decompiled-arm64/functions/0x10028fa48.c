// rea decompile_all
// name: FUN_10028fa48
// address: 0x10028fa48
// body: available
// range: 0x10028fa48-0x10028ffd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028ffd0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028fa48(long param_1,code *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  Data DVar5;
  Data DVar6;
  code *pcVar7;
  undefined *puVar8;
  undefined *puVar9;
  long *plVar10;
  _Representation _Var11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  Range<__int64> RVar18;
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
  pcVar7 = param_2;
  if (DAT_100771248 != -1) {
    pcVar7 = FUN_10028e33c;
    _swift_once(&DAT_100771248);
  }
  _Var11.value = (__int8)pcVar7;
  uVar4 = (uint)((ulong)DAT_1007832b8.unknown >> 0x20);
  uVar14 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar14 == 0) {
      uVar15 = (ulong)DAT_1007832b8.unknown >> 0x30 & 0xff;
    }
    else {
      iVar12 = (int)((ulong)DAT_1007832b0.unknown >> 0x20);
      if (SBORROW4(iVar12,(int)DAT_1007832b0.unknown)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffc0);
        (*pcVar7)();
      }
      uVar15 = (ulong)(iVar12 - (int)DAT_1007832b0.unknown);
    }
  }
  else if (uVar14 == 2) {
    uVar15 = *(long *)(DAT_1007832b0.unknown + 0x18) - *(long *)(DAT_1007832b0.unknown + 0x10);
    if (SBORROW8(*(long *)(DAT_1007832b0.unknown + 0x18),*(long *)(DAT_1007832b0.unknown + 0x10))) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10028facc);
      (*pcVar7)();
    }
  }
  else {
    uVar15 = 0;
  }
  uVar4 = (uint)((ulong)param_2 >> 0x20);
  uVar14 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar14 == 0) {
      uVar16 = (ulong)param_2 >> 0x30 & 0xff;
      if (uVar16 < 0x80) goto LAB_10028fb58;
    }
    else {
      iVar12 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar12,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffc8);
        (*pcVar7)();
      }
      uVar16 = (ulong)(iVar12 - (int)param_1);
      if ((long)uVar16 < 0x80) goto LAB_10028fb58;
    }
LAB_10028fb3c:
    lVar17 = (0x47U - LZCOUNT(uVar16) >> 3) + 1;
  }
  else {
    if (uVar14 == 2) {
      uVar16 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
      if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffc4);
        (*pcVar7)();
      }
      if (0x7f < (long)uVar16) goto LAB_10028fb3c;
    }
    else {
      uVar16 = 0;
    }
LAB_10028fb58:
    lVar17 = 1;
  }
  if (DAT_100771240 != -1) {
    _Var11.value = -4;
    _swift_once(&DAT_100771240);
  }
  uVar4 = (uint)((ulong)DAT_1007832a8.unknown >> 0x20);
  uVar14 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar14 == 0) {
      uVar13 = (ulong)DAT_1007832a8.unknown >> 0x30 & 0xff;
    }
    else {
      iVar12 = (int)((ulong)DAT_1007832a0.unknown >> 0x20);
      if (SBORROW4(iVar12,(int)DAT_1007832a0.unknown)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffcc);
        (*pcVar7)();
      }
      uVar13 = (ulong)(iVar12 - (int)DAT_1007832a0.unknown);
    }
  }
  else if (uVar14 == 2) {
    uVar13 = *(long *)(DAT_1007832a0.unknown + 0x18) - *(long *)(DAT_1007832a0.unknown + 0x10);
    if (SBORROW8(*(long *)(DAT_1007832a0.unknown + 0x18),*(long *)(DAT_1007832a0.unknown + 0x10))) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10028fba8);
      (*pcVar7)();
    }
  }
  else {
    uVar13 = 0;
  }
  if (SCARRY8(uVar15,uVar13)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffb0);
    (*pcVar7)();
  }
  lVar1 = uVar15 + uVar13 + lVar17 + 1;
  if (SCARRY8(uVar15 + uVar13,lVar17 + 1)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffb4);
    (*pcVar7)();
  }
  lVar17 = lVar1 + uVar16;
  if (SCARRY8(lVar1,uVar16)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffb8);
    (*pcVar7)();
  }
  uStack_78 = 0xc000000000000000;
  local_80 = 0;
  lVar1 = (0x47U - LZCOUNT(lVar17) >> 3) + 2;
  if (lVar17 < 0x80) {
    lVar1 = 2;
  }
  if (SCARRY8(lVar1,lVar17)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffbc);
    (*pcVar7)();
  }
  Foundation::Data::_Representation::reserveCapacity(lVar1 + lVar17,_Var11);
  uVar4 = (uint)(uStack_78 >> 0x20);
  uVar14 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    RVar18.unknown = (undefined *)(uStack_78 >> 0x30 & 0xff);
    if (uVar14 != 0) {
      RVar18.unknown = (undefined *)(local_80 >> 0x20);
    }
  }
  else if (uVar14 == 2) {
    RVar18.unknown = *(undefined **)(local_80 + 0x18);
  }
  else {
    RVar18.unknown = (undefined *)0x0;
  }
  puVar8 = &DAT_100771a60;
  FUN_1001be828();
  puVar9 = &DAT_100771a68;
  local_90 = puVar8;
  FUN_1001d7668(&DAT_100771a68,&DAT_100771a60,
                PTR__Foundation__Swift__CollectionOfOne<undefined>_>Foundation__ContiguousBytes_1006fdec8
               );
  local_a8._0_1_ = 0x30;
  plVar10 = &local_a8;
  local_88 = puVar9;
  FUN_10003655c(plVar10,puVar8);
  local_c0 = (undefined1)*plVar10;
  _Var11.value = (__int8)&local_c0;
  Foundation::Data::_Representation::_replaceSubrange(RVar18,(__int64)RVar18.unknown,_Var11,1);
  FUN_100009f08(&local_a8);
  FUN_10028e0d8(lVar17);
  DVar6.unknown = DAT_1007832b8.unknown;
  DVar5.unknown = DAT_1007832b0.unknown;
  FUN_10008645c(DAT_1007832b0.unknown,DAT_1007832b8.unknown);
  Foundation::Data::append(DVar5,DVar6);
  FUN_1000863a4(DVar5.unknown,DVar6.unknown);
  DVar6.unknown = DAT_1007832a8.unknown;
  DVar5.unknown = DAT_1007832a0.unknown;
  FUN_10008645c(DAT_1007832a0.unknown,DAT_1007832a8.unknown);
  Foundation::Data::append(DVar5,DVar6);
  FUN_1000863a4(DVar5.unknown,DVar6.unknown);
  uVar4 = (uint)(uStack_78 >> 0x20);
  uVar14 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar14 == 0) {
      RVar18.unknown = (undefined *)(uStack_78 >> 0x30 & 0xff);
    }
    else {
      RVar18.unknown = (undefined *)(local_80 >> 0x20);
    }
  }
  else if (uVar14 == 2) {
    RVar18.unknown = *(undefined **)(local_80 + 0x18);
  }
  else {
    RVar18.unknown = (undefined *)0x0;
  }
  local_a8 = CONCAT71(local_a8._1_7_,4);
  plVar10 = &local_a8;
  local_90 = puVar8;
  local_88 = puVar9;
  FUN_10003655c(plVar10,puVar8);
  local_c0 = (undefined1)*plVar10;
  Foundation::Data::_Representation::_replaceSubrange(RVar18,(__int64)RVar18.unknown,_Var11,1);
  FUN_100009f08(&local_a8);
  FUN_10028e0d8(uVar16);
  local_90 = PTR___type_metadata_for_Foundation_Data_1006fd778;
  local_88 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  plVar10 = &local_a8;
  local_a8 = param_1;
  pcStack_a0 = param_2;
  FUN_10003655c();
  lVar17 = *plVar10;
  uVar15 = plVar10[1];
  uVar4 = (uint)(uVar15 >> 0x20);
  uVar14 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar14 != 0) {
      if (lVar17 >> 0x20 < (long)(int)lVar17) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10028ffd0);
        (*pcVar7)();
      }
      FUN_10008645c(param_1,param_2);
      FUN_10008645c(lVar17,uVar15);
      FUN_10025dfa8((long)(int)lVar17,lVar17 >> 0x20,uVar15 & 0x3fffffffffffffff,&local_80);
      FUN_1000863a4(lVar17,uVar15);
      goto LAB_10028ff38;
    }
    local_c0 = (undefined1)lVar17;
    uStack_bf = (undefined1)((ulong)lVar17 >> 8);
    uStack_be = (undefined1)((ulong)lVar17 >> 0x10);
    uStack_bd = (undefined1)((ulong)lVar17 >> 0x18);
    uStack_bc = (undefined1)((ulong)lVar17 >> 0x20);
    uStack_bb = (undefined1)((ulong)lVar17 >> 0x28);
    uStack_ba = (undefined1)((ulong)lVar17 >> 0x30);
    uStack_b9 = (undefined1)((ulong)lVar17 >> 0x38);
    uStack_b8 = (undefined1)uVar15;
    uStack_b7 = (undefined1)(uVar15 >> 8);
    uStack_b6 = (undefined1)(uVar15 >> 0x10);
    uStack_b5 = (undefined1)(uVar15 >> 0x18);
    uStack_b4 = (undefined1)(uVar15 >> 0x20);
    uStack_b3 = (undefined1)(uVar15 >> 0x28);
    _Var11.value = (char)&local_c0 + (char)(uVar15 >> 0x30);
    FUN_10008645c(param_1,param_2);
  }
  else {
    if (uVar14 == 2) {
      uVar2 = *(undefined8 *)(lVar17 + 0x10);
      uVar3 = *(undefined8 *)(lVar17 + 0x18);
      FUN_10008645c(param_1,param_2);
      _swift_retain(lVar17);
      _swift_retain(uVar15 & 0x3fffffffffffffff);
      FUN_10025dfa8(uVar2,uVar3,uVar15 & 0x3fffffffffffffff,&local_80);
      _swift_release(uVar15 & 0x3fffffffffffffff);
      _swift_release(lVar17);
      goto LAB_10028ff38;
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
  Foundation::Data::_Representation::append((UnsafeRawBufferPointer)&local_c0,_Var11);
LAB_10028ff38:
  FUN_100009f08(&local_a8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(local_80,uStack_78);
  }
  return;
}

