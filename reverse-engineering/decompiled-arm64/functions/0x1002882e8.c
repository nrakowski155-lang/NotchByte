// rea decompile_all
// name: FUN_1002882e8
// address: 0x1002882e8
// body: available
// range: 0x1002882e8-0x1002888df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002888d8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1002882e8(undefined8 param_1,long param_2,undefined *param_3)

{
  Optional OVar1;
  CryptoKitError CVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  __int64 _Var8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 **ppuVar12;
  long lVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar14;
  code *pcVar15;
  long unaff_x20;
  long unaff_x21;
  undefined *puVar16;
  undefined *puVar17;
  undefined1 auVar18 [16];
  ulong local_130;
  undefined *apuStack_128 [3];
  undefined1 *local_c8 [3];
  undefined *local_b0;
  undefined *puStack_a8;
  undefined1 auStack_a0 [16];
  undefined *local_90;
  undefined *puStack_88;
  undefined1 **local_80;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = *(ulong *)(unaff_x20 + 0x10);
  FUN_1002bb9a4();
  uVar5 = uVar4;
  FUN_1002edd94();
  puVar16 = (undefined *)(uVar5 & 0xffffffff);
  puVar17 = *(undefined **)(*(long *)(*(long *)(param_3 + 8) + 8) + 8);
  puVar6 = (undefined *)Swift::Collection::get_count();
  if (puVar6 != puVar16) {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar13 = CONCAT71(extraout_var_00,CVar2.value);
    lVar7 = lVar13;
    FUN_10027ba1c();
    _swift_allocError(lVar13,lVar7,0,0);
    (**(code **)(*(long *)(lVar13 + -8) + 0x68))
              (lVar7,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar13);
    _swift_willThrow();
    goto LAB_100288888;
  }
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0);
  lVar14 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar14 + 0x40) + 0xf);
  Foundation::DataProtocol::_get_regions();
  puVar6 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar7,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
            );
  lVar13 = *(long *)(puVar6 + 8);
  _Var8 = Swift::Collection::get_count();
  pcVar15 = *(code **)(lVar14 + 8);
  (*pcVar15)(&stack0xfffffffffffffef0 + -extraout_x12,lVar7);
  if (_Var8 == 1) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Foundation::DataProtocol::_get_regions();
    puVar17 = (undefined *)0xff;
    _swift_getAssociatedTypeWitness
              (0xff,*(undefined8 *)(lVar13 + 8),lVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    OVar1 = Swift::Optional::typeMetadataAccessor();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)
              (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
               0xfffffffffffffff0);
    lVar13 = (long)(&stack0xfffffffffffffef0 + -extraout_x12) - extraout_x8;
    (extension_Swift)::Swift::Collection::_get_first();
    (*pcVar15)(&stack0xfffffffffffffef0 + -extraout_x12,lVar7);
    lVar7 = *(long *)(puVar17 + -8);
    (**(code **)(lVar7 + 0x30))(lVar13,1,puVar17);
    if ((int)lVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1002888e0);
      (*pcVar15)();
    }
    local_b0 = puVar17;
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,puVar17,
               PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
               PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
              );
    puStack_a8 = param_3;
    FUN_10003c408(local_c8);
    (**(code **)(lVar7 + 0x20))();
  }
  else {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_2 + -8) + 0x40));
    puVar9 = &stack0xfffffffffffffef0 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    (**(code **)(extraout_x12_00 + 0x10))(puVar9,param_1,param_2);
    Swift::Array<undefined>::_init
              (puVar9,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_2,
               *(undefined8 *)(puVar17 + 8));
    puVar17 = &DAT_1007714f8;
    FUN_1001be828();
    local_b0 = puVar17;
    FUN_10027b568();
    local_c8[0] = puVar9;
    puStack_a8 = puVar17;
  }
  if (((uint)uVar5 < 0x401) ||
     ((bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xc,3,0,0xf,4,0),
      (bVar3 & 1) != 0 &&
      (puVar17 = puVar16, _swift_stdlib_isStackAllocationSafe(puVar16,1), (int)puVar17 != 0)))) {
    puVar17 = puVar16;
    if (puVar16 < (undefined *)0x2) {
      puVar17 = (undefined *)0x1;
    }
    (*(code *)PTR____chkstk_darwin_1006fe2d8)((ulong)(puVar17 + 0xf) & 0x1fffffff0);
    puVar17 = puStack_a8;
    puVar6 = local_b0;
    lVar7 = -extraout_x8_01;
    puVar10 = &stack0xfffffffffffffef0 + lVar7;
    FUN_10003655c(local_c8,local_b0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(ulong *)((long)&local_130 + lVar7) = uVar4;
    *(undefined **)((long)apuStack_128 + lVar7) = puVar10;
    *(undefined **)((long)apuStack_128 + lVar7 + 8) = puVar16;
    Foundation::ContiguousBytes::_withUnsafeBytes();
    if (unaff_x21 == 0) {
      FUN_10027d0bc(puVar10,puVar16);
      puVar6 = puVar10;
      puVar17 = puVar16;
      FUN_10027e974();
      FUN_1000863a4(puVar10,puVar16);
LAB_10028882c:
      puVar10 = puStack_a8;
      puVar16 = local_b0;
      ppuVar12 = local_c8;
      FUN_10003655c(ppuVar12,local_b0);
      puStack_88 = puVar10;
      local_90 = puVar16;
      local_80 = ppuVar12;
      FUN_10028b7e0(FUN_10028d064,auStack_a0,puVar6,puVar17);
      if (unaff_x21 == 0) {
        FUN_100009f08(local_c8);
        puVar16 = puVar6;
        goto LAB_100288888;
      }
      FUN_1000863a4(puVar6,puVar17);
    }
    else {
      _swift_willThrow();
    }
  }
  else {
    puVar10 = puVar16;
    _swift_slowAlloc(puVar16,0xffffffffffffffff);
    puVar17 = puStack_a8;
    puVar6 = local_b0;
    FUN_10003655c(local_c8,local_b0);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_130 = uVar4;
    apuStack_128[0] = puVar10;
    apuStack_128[1] = puVar16;
    Foundation::ContiguousBytes::_withUnsafeBytes();
    if (unaff_x21 == 0) {
      puVar11 = puVar10;
      FUN_10027d0bc(puVar10,puVar16);
      puVar6 = puVar11;
      puVar17 = puVar16;
      FUN_10027e974();
      FUN_1000863a4(puVar11,puVar16);
      _swift_slowDealloc(puVar10,0xffffffffffffffff,0xffffffffffffffff);
      goto LAB_10028882c;
    }
    _swift_slowDealloc(puVar10,0xffffffffffffffff,0xffffffffffffffff);
  }
  FUN_100009f08(local_c8);
  puVar16 = puVar6;
LAB_100288888:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    auVar18._8_8_ = puVar17;
    auVar18._0_8_ = puVar16;
    return auVar18;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

