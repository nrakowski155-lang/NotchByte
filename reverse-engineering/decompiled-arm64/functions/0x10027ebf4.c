// rea decompile_all
// name: FUN_10027ebf4
// address: 0x10027ebf4
// body: available
// range: 0x10027ebf4-0x10027f093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027f090 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10027ebf4(undefined8 param_1,long param_2,ulong param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  __int64 _Var8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  long extraout_x12;
  long lVar12;
  Range<__int64> RVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_120 [16];
  long alStack_110 [4];
  long alStack_f0 [4];
  undefined1 local_d0;
  byte bStack_cf;
  undefined4 uStack_ce;
  undefined2 uStack_ca;
  undefined6 uStack_c8;
  undefined2 uStack_c2;
  long local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined6 local_90;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined6 uStack_88;
  undefined1 uStack_82;
  byte bStack_81;
  undefined8 local_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,PTR___type_metadata_for_Swift_Int_100701880,0,0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = (long)alStack_f0 - extraout_x8;
  lVar16 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = lVar17 - extraout_x8_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_2 + -8) + 0x40));
  lVar12 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(extraout_x12 + 0x10))(lVar12,param_1,param_2);
  puVar11 = &DAT_100771548;
  FUN_1001be828(&DAT_100771548);
  plVar7 = &local_c0;
  _swift_dynamicCast(plVar7,lVar12,param_2,puVar11,6);
  if (((ulong)plVar7 & 1) != 0) {
    FUN_10009c110(&local_c0,&local_90);
    FUN_10003655c(&local_90,local_78);
    Foundation::ContiguousBytes::_withUnsafeBytes();
    uStack_b8 = CONCAT26(uStack_c2,uStack_c8);
    local_c0 = CONCAT26(uStack_ca,CONCAT42(uStack_ce,CONCAT11(bStack_cf,local_d0)));
    FUN_100009f08(&local_90);
    lVar3 = local_c0;
    uVar15 = uStack_b8;
    goto LAB_10027f024;
  }
  local_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  FUN_10027f170(&local_c0);
  Swift::Sequence::_withContiguousStorageIfAvailable();
  alStack_f0[1] = CONCAT17(uStack_89,CONCAT16(uStack_8a,local_90));
  alStack_f0[2] = CONCAT17(bStack_81,CONCAT16(uStack_82,uStack_88));
  lVar3 = alStack_f0[1];
  uVar15 = alStack_f0[2];
  if (bStack_81 >> 4 < 0xf) goto LAB_10027f024;
  uVar15 = param_3;
  _Var8 = Swift::Sequence::get_underestimatedCount();
  FUN_100269200();
  local_c0 = _Var8;
  uStack_b8 = uVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x20) = param_2;
  *(ulong *)(lVar12 + -0x18) = param_3;
  *(undefined8 *)(lVar12 + -0x10) = param_1;
  Foundation::Data::_Representation::_withUnsafeMutableBytes
            ((_Representation)0x64,lVar17,lVar12 + -0x30,lVar6);
  RVar13.unknown = *(undefined **)(lVar17 + *(int *)(lVar6 + 0x30));
  (**(code **)(lVar16 + 0x20))(lVar14,lVar17,lVar5);
  uVar1 = (uint)(uStack_b8 >> 0x20);
  uVar9 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar9 == 0) {
      puVar11 = (undefined *)(uStack_b8 >> 0x30 & 0xff);
    }
    else {
      iVar10 = (int)((ulong)local_c0 >> 0x20);
      if (SBORROW4(iVar10,(int)local_c0)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10027f090);
        (*pcVar4)();
      }
      puVar11 = (undefined *)(long)(iVar10 - (int)local_c0);
    }
    if (RVar13.unknown == puVar11) goto LAB_10027eed4;
LAB_10027eeb0:
    if (uVar9 == 2) {
      uVar15 = *(ulong *)(local_c0 + 0x18);
    }
    else if (uVar9 == 1) {
      uVar15 = local_c0 >> 0x20;
    }
    else {
      uVar15 = uStack_b8 >> 0x30 & 0xff;
    }
LAB_10027effc:
    if ((long)uVar15 < (long)RVar13.unknown) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10027f088);
      (*pcVar4)();
    }
    Foundation::Data::_Representation::_replaceSubrange(RVar13,uVar15,(_Representation)0x0,0);
LAB_10027f014:
    (**(code **)(lVar16 + 8))(lVar14,lVar5);
    lVar3 = local_c0;
    uVar15 = uStack_b8;
  }
  else {
    if (uVar9 == 2) {
      if (SBORROW8(*(long *)(local_c0 + 0x18),*(long *)(local_c0 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10027f08c);
        (*pcVar4)();
      }
      if (RVar13.unknown != (undefined *)(*(long *)(local_c0 + 0x18) - *(long *)(local_c0 + 0x10)))
      goto LAB_10027eeb0;
    }
    else if (RVar13.unknown != (undefined *)0x0) {
      uVar15 = 0;
      goto LAB_10027effc;
    }
LAB_10027eed4:
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    local_90 = 0;
    uStack_8a = 0;
    uStack_89 = 0;
    uStack_88 = 0;
    uStack_82 = 0;
    Swift::IteratorProtocol::_next();
    if (bStack_cf != 1) {
      uVar15 = 0;
      do {
        *(undefined1 *)((long)&local_90 + (uVar15 & 0xff)) = local_d0;
        uVar1 = ((uint)uVar15 & 0xff) + 1;
        uVar15 = (ulong)uVar1;
        if ((uVar1 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10027f084);
          (*pcVar4)();
        }
        if ((uVar1 & 0xff) == 0xe) {
          local_d0 = (undefined1)local_90;
          bStack_cf = (byte)((uint6)local_90 >> 8);
          uStack_ce = (undefined4)((uint6)local_90 >> 0x10);
          uStack_ca = CONCAT11(uStack_89,uStack_8a);
          uStack_c8 = uStack_88;
          Foundation::Data::_Representation::append
                    ((UnsafeRawBufferPointer)&local_d0,
                     (_Representation)((char)&stack0xfffffffffffffff0 + 0x4e));
          uVar15 = 0;
        }
        Swift::IteratorProtocol::_next();
      } while ((bStack_cf & 1) == 0);
      if ((uVar15 & 0xff) != 0) {
        local_d0 = (undefined1)local_90;
        bStack_cf = (byte)((uint6)local_90 >> 8);
        uStack_ce = (undefined4)((uint6)local_90 >> 0x10);
        uStack_ca = CONCAT11(uStack_89,uStack_8a);
        uStack_c8 = uStack_88;
        Foundation::Data::_Representation::append
                  ((UnsafeRawBufferPointer)&local_d0,
                   (_Representation)((char)&local_d0 + (char)uVar15));
        FUN_1000b5038(alStack_f0[1],alStack_f0[2]);
        goto LAB_10027f014;
      }
    }
    (**(code **)(lVar16 + 8))(lVar14,lVar5);
    FUN_1000b5038(alStack_f0[1],alStack_f0[2]);
    lVar3 = local_c0;
    uVar15 = uStack_b8;
  }
LAB_10027f024:
  uStack_b8 = uVar15;
  local_c0 = lVar3;
  uVar15 = uStack_b8;
  lVar5 = local_c0;
  auVar2._8_8_ = uStack_b8;
  auVar2._0_8_ = local_c0;
  FUN_10008645c(local_c0,uStack_b8);
  FUN_1000863a4(lVar5,uVar15);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

