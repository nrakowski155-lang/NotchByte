// rea decompile_all
// name: FUN_10027a5e4
// address: 0x10027a5e4
// body: available
// range: 0x10027a5e4-0x10027aadb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027aad8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027a5e4(undefined8 param_1,undefined8 param_2,long param_3,long param_4,uint param_5,
                  undefined8 param_6,long param_7)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  CryptoKitError CVar5;
  long lVar6;
  SymmetricKey SVar7;
  ulong uVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined8 *puVar9;
  __int64 _Var10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long extraout_x8;
  code *pcVar14;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x21;
  undefined8 uVar15;
  long lVar16;
  undefined1 auStack_100 [12];
  uint local_f4;
  ulong local_f0;
  long local_e8;
  undefined1 *local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  code *local_c0;
  long local_b8;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar15 = *(undefined8 *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar15,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar16 = *(long *)(lVar6 + -8);
  local_d8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  local_e0 = auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)(auStack_100 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_e8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_d0 = lVar6 - extraout_x12_00;
  SVar7.unknown = &DAT_1007714e0;
  FUN_1001be828();
  _swift_initStaticObject();
  local_c8 = param_2;
  uVar8 = CryptoKit::SymmetricKey::get_bitCount(SVar7);
  FUN_1001ac288(uVar8,SVar7.unknown);
  if ((uVar8 & 1) == 0) {
    CVar5 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar6 = CONCAT71(extraout_var_00,CVar5.value);
    puVar9 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar6,puVar9,0,0);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
    ;
    pcVar14 = *(code **)(*(long *)(lVar6 + -8) + 0x68);
  }
  else {
    uVar8 = Swift::Collection::get_count();
    if (((param_5 & 1) == 0) || ((uVar8 & 0xf) == 0)) {
      uStack_78 = 0xc000000000000000;
      local_80 = 0;
      uVar12 = uVar15;
      _Var10 = Swift::Collection::get_count();
      if (SCARRY8(_Var10,0x10)) {
                    /* WARNING: Does not return */
        pcVar14 = (code *)SoftwareBreakpoint(1,0x10027aad8);
        (*pcVar14)();
      }
      local_f4 = param_5;
      local_f0 = uVar8 & 0xf;
      Foundation::Data::_Representation::reserveCapacity
                (_Var10 + 0x10,(_Representation)(__int8)uVar12);
      lVar4 = local_d0;
      ___extension_in_Swift__Swift_Collection_subscript_getter_____Swift_UnboundedRange____>______>_A_SubSequence
                (local_d0,FUN_10027aadc,0,param_6,uVar15);
      lVar3 = local_d8;
      _swift_getAssociatedConformanceWitness
                (uVar15,param_6,local_d8,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      _Var10 = Swift::Collection::get_count();
      puVar2 = local_e0;
      lVar6 = local_e8;
      local_b8 = param_4;
      local_a8 = param_3;
      if (0 < _Var10) {
        local_c0 = *(code **)(lVar16 + 0x10);
        do {
          (*local_c0)(puVar2,lVar4,lVar3);
          (extension_Swift)::Swift::Collection::_prefix(0x10);
          lVar11 = lVar6;
          lVar13 = lVar3;
          FUN_100280cb0(lVar6,lVar3,uVar15);
          pcVar14 = *(code **)(lVar16 + 8);
          (*pcVar14)(lVar6,lVar3);
          local_a0 = local_a8;
          lStack_98 = local_b8;
          local_90 = lVar11;
          lStack_88 = lVar13;
          FUN_10027fa90(&local_a0,&local_90,&local_90,&local_80);
          FUN_10027b3d0(&local_90,local_c8,0);
          if (unaff_x21 != 0) {
            (*pcVar14)(lVar4,lVar3);
            FUN_1000863a4(local_80,uStack_78);
            goto LAB_10027a7ec;
          }
          lStack_98 = lStack_88;
          local_a0 = local_90;
          Foundation::Data::_Representation::append
                    ((UnsafeRawBufferPointer)&local_a0,
                     (_Representation)((char)&stack0xfffffffffffffff0 + -0x80));
          local_a8 = local_90;
          local_b8 = lStack_88;
          (*local_c0)(puVar2,lVar4,lVar3);
          (extension_Swift)::Swift::Collection::_dropFirst(0x10);
          (*pcVar14)(lVar4,lVar3);
          (**(code **)(lVar16 + 0x20))(lVar4,lVar6,lVar3);
          _Var10 = Swift::Collection::get_count();
        } while (0 < _Var10);
      }
      if ((local_f0 == 0) && ((local_f4 & 1) == 0)) {
        local_90 = 0x1010101010101010;
        lStack_88 = 0x1010101010101010;
        local_a0 = local_a8;
        lStack_98 = local_b8;
        FUN_10027fa90(&local_a0,&local_90,&local_90,&local_80);
        FUN_10027b3d0(&local_90,local_c8,0);
        if (unaff_x21 == 0) {
          lStack_98 = lStack_88;
          local_a0 = local_90;
          Foundation::Data::_Representation::append
                    ((UnsafeRawBufferPointer)&local_a0,
                     (_Representation)((char)&stack0xfffffffffffffff0 + -0x80));
          (**(code **)(lVar16 + 8))(local_d0,local_d8);
        }
        else {
          (**(code **)(lVar16 + 8))(local_d0,local_d8);
          FUN_1000863a4(local_80,uStack_78);
        }
      }
      else {
        (**(code **)(lVar16 + 8))(lVar4,lVar3);
      }
      goto LAB_10027a7ec;
    }
    CVar5 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar6 = CONCAT71(extraout_var,CVar5.value);
    puVar9 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar6,puVar9,0,0);
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
    ;
    pcVar14 = *(code **)(*(long *)(lVar6 + -8) + 0x68);
  }
  (*pcVar14)(puVar9,uVar1,lVar6);
  _swift_willThrow();
LAB_10027a7ec:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

