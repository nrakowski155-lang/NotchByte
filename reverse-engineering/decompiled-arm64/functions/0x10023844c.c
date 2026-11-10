// rea decompile_all
// name: FUN_10023844c
// address: 0x10023844c
// body: available
// range: 0x10023844c-0x100238823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023844c(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  Optional OVar2;
  undefined8 uVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar6;
  __int64 _Var7;
  long extraout_x8;
  long lVar8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar9;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  code *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  long lVar5;
  
  lVar13 = *(long *)(param_3 + 8);
  uVar3 = 0xff;
  local_c8 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,lVar13,param_2,0x10068acc0,&TargetProtocolRequirement_10068ace8);
  local_f0 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,uVar3,0x10068ad50,&TargetProtocolRequirement_10068ad60);
  lVar4 = 0;
  local_a8 = param_3;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_d0 = *(long *)(lVar4 + -8);
  local_d8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b8 = (long)&local_f0 - extraout_x8;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,OVar2.value);
  lVar8 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar9 = ((long)&local_f0 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_e0 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12;
  lVar6 = 0;
  _swift_checkMetadataState(0,uVar3);
  lVar11 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar12 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e8 = lVar12 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (lVar12 - extraout_x12_00) - extraout_x12_01;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  uVar3 = local_c8;
  pcVar10 = *(code **)(lVar13 + 0x30);
  (*pcVar10)(lVar4,local_c8,lVar13);
  (extension_Swift)::Swift::Collection::_get_first();
  lVar1 = local_d0;
  local_c0 = *(code **)(lVar11 + 8);
  (*local_c0)(lVar4,lVar6);
  lVar11 = local_d8;
  local_b0 = lVar9;
  (**(code **)(lVar1 + 0x30))(lVar9,1);
  lVar4 = local_e0;
  if ((int)lVar9 != 1) {
    (**(code **)(lVar8 + 0x10))(local_e0,local_b0,lVar5);
    (**(code **)(lVar1 + 0x20))(local_b8,lVar4,lVar11);
    lVar4 = local_e8;
    (*pcVar10)(local_e8,uVar3,lVar13);
    _Var7 = Swift::Collection::get_count();
    (*local_c0)(lVar4,lVar6);
    if (_Var7 == 1) {
      FUN_10023628c(auStack_88,local_70);
      lVar4 = local_f0;
      _swift_getAssociatedConformanceWitness
                (local_f0,uVar3,lVar11,0x10068ad50,&TargetProtocolRequirement_10068ad70);
      Swift::SingleValueEncodingContainer::_encode(local_b8,lVar11,lVar4,local_70,uStack_68);
      lVar12 = local_b8;
      lVar6 = lVar11;
      pcVar10 = *(code **)(lVar1 + 8);
      goto LAB_1002387e4;
    }
    (**(code **)(lVar1 + 8))(local_b8,lVar11);
  }
  (*pcVar10)(lVar12,uVar3,lVar13);
  FUN_10023628c(auStack_88,local_70);
  _swift_getAssociatedConformanceWitness
            (lVar13,uVar3,lVar6,0x10068acc0,&TargetProtocolRequirement_10068ace0);
  Swift::SingleValueEncodingContainer::_encode(lVar12,lVar6,lVar13,local_70,uStack_68);
  pcVar10 = local_c0;
LAB_1002387e4:
  (*pcVar10)(lVar12,lVar6);
  (**(code **)(lVar8 + 8))(local_b0,lVar5);
  FUN_100009f08(auStack_88);
  return;
}

