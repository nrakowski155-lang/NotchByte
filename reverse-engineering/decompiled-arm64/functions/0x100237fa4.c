// rea decompile_all
// name: FUN_100237fa4
// address: 0x100237fa4
// body: available
// range: 0x100237fa4-0x10023844b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100238358) */
/* WARNING: Removing unreachable block (ram,0x0001002381ec) */
/* WARNING: Removing unreachable block (ram,0x00010023822c) */
/* WARNING: Removing unreachable block (ram,0x0001002383b0) */
/* WARNING: Removing unreachable block (ram,0x000100238254) */
/* WARNING: Removing unreachable block (ram,0x0001002382a0) */
/* WARNING: Removing unreachable block (ram,0x0001002382e8) */
/* WARNING: Removing unreachable block (ram,0x0001002383c0) */
/* WARNING: Removing unreachable block (ram,0x0001002383cc) */
/* WARNING: Removing unreachable block (ram,0x0001002383d0) */

void FUN_100237fa4(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  DecodingError DVar2;
  undefined7 extraout_var;
  long lVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x8_00;
  long lVar5;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long unaff_x21;
  long lVar6;
  long lVar7;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  
  local_d8 = param_1;
  DVar2 = Swift::DecodingError::typeMetadataAccessor();
  local_d0 = CONCAT71(extraout_var,DVar2.value);
  local_e0 = *(long *)(local_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar5 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_f0 = *(undefined8 *)(param_4 + 8);
  lVar3 = 0;
  local_c8 = lVar5;
  _swift_getAssociatedTypeWitness
            (0,local_f0,param_3,0x10068acc0,&TargetProtocolRequirement_10068ace8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = lVar5 - extraout_x8_00;
  local_f8 = lVar5;
  local_c0 = (undefined *)Swift::DecodingError::Context::typeMetadataAccessor();
  local_e8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar5 = lVar5 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_b8 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar3,0x10068ad50,&TargetProtocolRequirement_10068ad60);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 8),lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = lVar5 - extraout_x8_02;
  lVar6 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    local_110 = lVar3;
    local_108 = lVar5;
    local_100 = lVar7 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
    FUN_10003655c(auStack_90,local_78);
    lVar5 = local_b8;
    _swift_getAssociatedConformanceWitness
              (local_b8,param_3,lVar4,0x10068ad50,&TargetProtocolRequirement_10068ad68);
    Swift::SingleValueDecodingContainer::_decode();
    lVar3 = local_100;
    (**(code **)(lVar5 + 0x28))(local_100,lVar7,param_3,lVar5);
    uVar1 = local_d8;
    FUN_100009f08(auStack_90);
    (**(code **)(lVar6 + 0x20))(uVar1,lVar3,param_3);
  }
  FUN_100009f08(param_2);
  return;
}

