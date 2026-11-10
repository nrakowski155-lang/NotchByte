// rea decompile_all
// name: FUN_10027ab00
// address: 0x10027ab00
// body: available
// range: 0x10027ab00-0x10027aee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027aee0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027ab00(code *param_1,undefined8 param_2,long param_3,long param_4,uint param_5,
                  undefined8 param_6,long param_7)

{
  long lVar1;
  CryptoKitError CVar2;
  long lVar3;
  SymmetricKey SVar4;
  ulong uVar5;
  __int64 _Var6;
  long lVar7;
  undefined7 extraout_var;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar11;
  long unaff_x21;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_e0;
  uint local_d4;
  undefined8 local_d0;
  long local_c8;
  code *local_c0;
  long local_b8;
  long local_b0;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar12 = *(undefined8 *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8);
  lVar3 = 0;
  local_d4 = param_5;
  local_c0 = param_1;
  local_b8 = param_3;
  local_b0 = param_4;
  _swift_getAssociatedTypeWitness
            (0,uVar12,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar14 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (lVar15 - extraout_x12) - extraout_x12_00;
  SVar4.unknown = &DAT_1007714e0;
  FUN_1001be828();
  _swift_initStaticObject();
  local_d0 = param_2;
  uVar5 = CryptoKit::SymmetricKey::get_bitCount(SVar4);
  FUN_1001ac288(uVar5,SVar4.unknown);
  if ((uVar5 & 1) == 0) {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var,CVar2.value);
    puVar8 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar3,puVar8,0,0);
    (**(code **)(*(long *)(lVar3 + -8) + 0x68))
              (puVar8,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
               ,lVar3);
    _swift_willThrow();
  }
  else {
    uStack_78 = 0xc000000000000000;
    local_80 = 0;
    uVar9 = uVar12;
    _Var6 = Swift::Collection::get_count();
    Foundation::Data::_Representation::reserveCapacity(_Var6,(_Representation)(__int8)uVar9);
    ___extension_in_Swift__Swift_Collection_subscript_getter_____Swift_UnboundedRange____>______>_A_SubSequence
              (lVar13,FUN_10027aadc,0,param_6,uVar12);
    _swift_getAssociatedConformanceWitness
              (uVar12,param_6,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    local_e0 = lVar3;
    _Var6 = Swift::Collection::get_count();
    lVar3 = local_e0;
    if (0 < _Var6) {
      local_c0 = *(code **)(lVar14 + 0x10);
      local_c8 = lVar15 - extraout_x12;
      do {
        (*local_c0)(lVar15,lVar13,lVar3);
        lVar1 = local_c8;
        (extension_Swift)::Swift::Collection::_prefix(0x10);
        lVar7 = lVar1;
        lVar10 = lVar3;
        FUN_100280cb0(lVar1,lVar3,uVar12);
        pcVar11 = *(code **)(lVar14 + 8);
        (*pcVar11)(lVar1,lVar3);
        local_90 = lVar7;
        lStack_88 = lVar10;
        FUN_10027b3d0(&local_90,local_d0,1);
        if (unaff_x21 != 0) {
          (*pcVar11)(lVar13,lVar3);
          goto LAB_10027ae9c;
        }
        local_a0 = local_b8;
        lStack_98 = local_b0;
        local_b0 = lVar7;
        FUN_10027fa90(&local_a0,&local_90,&local_90,&local_80);
        lStack_98 = lStack_88;
        local_a0 = local_90;
        Foundation::Data::_Representation::append
                  ((UnsafeRawBufferPointer)&local_a0,
                   (_Representation)((char)&stack0xfffffffffffffff0 + -0x80));
        (*local_c0)(lVar15,lVar13,lVar3);
        lVar1 = local_c8;
        (extension_Swift)::Swift::Collection::_dropFirst(0x10);
        (*pcVar11)(lVar13,lVar3);
        (**(code **)(lVar14 + 0x20))(lVar13,lVar1,lVar3);
        _Var6 = Swift::Collection::get_count();
        local_b8 = local_b0;
        local_b0 = lVar10;
      } while (0 < _Var6);
    }
    if (((local_d4 & 1) == 0) && (FUN_10027aee4(), unaff_x21 != 0)) {
      (**(code **)(lVar14 + 8))(lVar13,local_e0);
LAB_10027ae9c:
      FUN_1000863a4(local_80,uStack_78);
    }
    else {
      (**(code **)(lVar14 + 8))(lVar13,local_e0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

