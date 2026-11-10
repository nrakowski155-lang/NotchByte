// rea decompile_all
// name: FUN_100281f6c
// address: 0x100281f6c
// body: available
// range: 0x100281f6c-0x10028253f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100282518 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100281f6c(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,long param_5,
                  ulong param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  CryptoKitError CVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined7 extraout_var;
  undefined8 *puVar9;
  _Representation _Var10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long unaff_x21;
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
  long local_b0;
  ulong uStack_a8;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined2 uStack_6a;
  long local_68;
  long lVar8;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = (uint)(param_6 >> 0x20);
  uVar12 = uVar3 >> 0x1e;
  if (1 < uVar3 >> 0x1e) {
    if (uVar12 == 2) {
      uVar14 = *(long *)(param_5 + 0x18) - *(long *)(param_5 + 0x10);
      if (SBORROW8(*(long *)(param_5 + 0x18),*(long *)(param_5 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10028250c);
        (*pcVar4)();
      }
      goto joined_r0x000100281ff0;
    }
LAB_100282118:
    CVar5 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar8 = CONCAT71(extraout_var,CVar5.value);
    puVar9 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar8,puVar9,0,0);
    (**(code **)(*(long *)(lVar8 + -8) + 0x68))
              (puVar9,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar8);
    _swift_willThrow();
    FUN_1000863a4(param_1,param_2);
    FUN_1000863a4(param_5,param_6);
    FUN_1000863a4(param_3,param_4);
    goto LAB_1002824cc;
  }
  if (uVar12 == 0) {
    uVar14 = param_6 >> 0x30 & 0xff;
joined_r0x000100281ff0:
    if (uVar14 != 0x10) goto LAB_100282118;
  }
  else {
    iVar13 = (int)((ulong)param_5 >> 0x20);
    if (SBORROW4(iVar13,(int)param_5)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100282510);
      (*pcVar4)();
    }
    if (iVar13 - (int)param_5 != 0x10) goto LAB_100282118;
  }
  FUN_10008645c(param_1,param_2);
  uVar6 = param_1;
  uVar11 = param_2;
  FUN_10027e6f0();
  FUN_1000863a4(param_1,param_2);
  local_98 = PTR___type_metadata_for_Foundation_Data_1006fd778;
  local_90 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  plVar7 = &local_b0;
  local_b0 = param_3;
  uStack_a8 = param_4;
  local_88 = uVar6;
  uStack_80 = uVar11;
  FUN_10003655c();
  lVar8 = *plVar7;
  uVar14 = plVar7[1];
  uVar3 = (uint)(uVar14 >> 0x20);
  uVar12 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar12 == 0) {
      local_78 = (undefined1)lVar8;
      uStack_77 = (undefined1)((ulong)lVar8 >> 8);
      uStack_76 = (undefined1)((ulong)lVar8 >> 0x10);
      uStack_75 = (undefined1)((ulong)lVar8 >> 0x18);
      uStack_74 = (undefined1)((ulong)lVar8 >> 0x20);
      uStack_73 = (undefined1)((ulong)lVar8 >> 0x28);
      uStack_72 = (undefined1)((ulong)lVar8 >> 0x30);
      uStack_71 = (undefined1)((ulong)lVar8 >> 0x38);
      local_70 = (undefined1)uVar14;
      local_6f = (undefined1)(uVar14 >> 8);
      local_6e = (undefined1)(uVar14 >> 0x10);
      local_6d = (undefined1)(uVar14 >> 0x18);
      local_6c = (undefined1)(uVar14 >> 0x20);
      local_6b = (undefined1)(uVar14 >> 0x28);
      _Var10.value = (char)&local_78 + (char)(uVar14 >> 0x30);
      FUN_10008645c(uVar6,uVar11);
      FUN_10008645c(param_3,param_4);
LAB_1002822a0:
      Foundation::Data::_Representation::append((UnsafeRawBufferPointer)&local_78,_Var10);
    }
    else {
      if (lVar8 >> 0x20 < (long)(int)lVar8) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100282514);
        (*pcVar4)();
      }
      FUN_10008645c(uVar6,uVar11);
      FUN_10008645c(param_3,param_4);
      FUN_10008645c(lVar8,uVar14);
      FUN_10025dfa8((long)(int)lVar8,lVar8 >> 0x20,uVar14 & 0x3fffffffffffffff,&local_88);
      if (unaff_x21 != 0) goto LAB_100282530;
      FUN_1000863a4(lVar8,uVar14);
    }
  }
  else {
    if (uVar12 != 2) {
      local_70 = 0;
      local_6f = 0;
      local_6e = 0;
      local_6d = 0;
      local_6c = 0;
      local_6b = 0;
      local_78 = 0;
      uStack_77 = 0;
      uStack_76 = 0;
      uStack_75 = 0;
      uStack_74 = 0;
      uStack_73 = 0;
      uStack_72 = 0;
      uStack_71 = 0;
      FUN_10008645c(uVar6,uVar11);
      FUN_10008645c(param_3,param_4);
      _Var10.value = (char)&stack0xfffffffffffffff0 + -0x68;
      goto LAB_1002822a0;
    }
    uVar1 = *(undefined8 *)(lVar8 + 0x10);
    uVar2 = *(undefined8 *)(lVar8 + 0x18);
    FUN_10008645c(uVar6,uVar11);
    FUN_10008645c(param_3,param_4);
    _swift_retain(lVar8);
    _swift_retain(uVar14 & 0x3fffffffffffffff);
    FUN_10025dfa8(uVar1,uVar2,uVar14 & 0x3fffffffffffffff,&local_88);
    if (unaff_x21 != 0) goto LAB_10028251c;
    _swift_release(uVar14 & 0x3fffffffffffffff);
    _swift_release(lVar8);
  }
  FUN_100009f08(&local_b0);
  FUN_1000863a4(uVar6,uVar11);
  uVar11 = uStack_80;
  uVar6 = local_88;
  local_78 = (undefined1)local_88;
  uStack_77 = (undefined1)((ulong)local_88 >> 8);
  uStack_76 = (undefined1)((ulong)local_88 >> 0x10);
  uStack_75 = (undefined1)((ulong)local_88 >> 0x18);
  uStack_74 = (undefined1)((ulong)local_88 >> 0x20);
  uStack_73 = (undefined1)((ulong)local_88 >> 0x28);
  uStack_72 = (undefined1)((ulong)local_88 >> 0x30);
  uStack_71 = (undefined1)((ulong)local_88 >> 0x38);
  local_70 = (undefined1)uStack_80;
  local_6f = (undefined1)((ulong)uStack_80 >> 8);
  local_6e = (undefined1)((ulong)uStack_80 >> 0x10);
  local_6d = (undefined1)((ulong)uStack_80 >> 0x18);
  local_6c = (undefined1)((ulong)uStack_80 >> 0x20);
  local_6b = (undefined1)((ulong)uStack_80 >> 0x28);
  uStack_6a = (undefined2)((ulong)uStack_80 >> 0x30);
  local_98 = PTR___type_metadata_for_Foundation_Data_1006fd778;
  local_90 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  plVar7 = &local_b0;
  local_b0 = param_5;
  uStack_a8 = param_6;
  FUN_10003655c();
  lVar8 = *plVar7;
  uVar14 = plVar7[1];
  uVar3 = (uint)(uVar14 >> 0x20);
  uVar12 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar12 == 0) {
      local_c0 = (undefined1)lVar8;
      uStack_bf = (undefined1)((ulong)lVar8 >> 8);
      uStack_be = (undefined1)((ulong)lVar8 >> 0x10);
      uStack_bd = (undefined1)((ulong)lVar8 >> 0x18);
      uStack_bc = (undefined1)((ulong)lVar8 >> 0x20);
      uStack_bb = (undefined1)((ulong)lVar8 >> 0x28);
      uStack_ba = (undefined1)((ulong)lVar8 >> 0x30);
      uStack_b9 = (undefined1)((ulong)lVar8 >> 0x38);
      uStack_b8 = (undefined1)uVar14;
      uStack_b7 = (undefined1)(uVar14 >> 8);
      uStack_b6 = (undefined1)(uVar14 >> 0x10);
      uStack_b5 = (undefined1)(uVar14 >> 0x18);
      uStack_b4 = (undefined1)(uVar14 >> 0x20);
      uStack_b3 = (undefined1)(uVar14 >> 0x28);
      _Var10.value = (char)&local_c0 + (char)(uVar14 >> 0x30);
      FUN_10008645c(uVar6,uVar11);
      FUN_10008645c(param_5,param_6);
LAB_100282490:
      Foundation::Data::_Representation::append((UnsafeRawBufferPointer)&local_c0,_Var10);
    }
    else {
      if (lVar8 >> 0x20 < (long)(int)lVar8) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100282518);
        (*pcVar4)();
      }
      FUN_10008645c(uVar6,uVar11);
      FUN_10008645c(param_5,param_6);
      FUN_10008645c(lVar8,uVar14);
      FUN_10025dfa8((long)(int)lVar8,lVar8 >> 0x20,uVar14 & 0x3fffffffffffffff,&local_78);
      if (unaff_x21 != 0) {
LAB_100282530:
        FUN_1000863a4(lVar8,uVar14);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100282540);
        (*pcVar4)();
      }
      FUN_1000863a4(lVar8,uVar14);
    }
  }
  else {
    if (uVar12 != 2) {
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
      FUN_10008645c(uVar6,uVar11);
      FUN_10008645c(param_5,param_6);
      _Var10.value = (__int8)&local_c0;
      goto LAB_100282490;
    }
    uVar1 = *(undefined8 *)(lVar8 + 0x10);
    uVar2 = *(undefined8 *)(lVar8 + 0x18);
    FUN_10008645c(uVar6,uVar11);
    FUN_10008645c(param_5,param_6);
    _swift_retain(lVar8);
    _swift_retain(uVar14 & 0x3fffffffffffffff);
    FUN_10025dfa8(uVar1,uVar2,uVar14 & 0x3fffffffffffffff,&local_78);
    if (unaff_x21 != 0) {
LAB_10028251c:
      _swift_release(uVar14 & 0x3fffffffffffffff);
      _swift_release(lVar8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100282530);
      (*pcVar4)();
    }
    _swift_release(uVar14 & 0x3fffffffffffffff);
    _swift_release(lVar8);
  }
  FUN_100009f08(&local_b0);
  FUN_1000863a4(param_1,param_2);
  FUN_1000863a4(param_5,param_6);
  FUN_1000863a4(param_3,param_4);
  FUN_1000863a4(uVar6,uVar11);
LAB_1002824cc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

