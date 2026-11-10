// rea decompile_all
// name: FUN_10047f380
// address: 0x10047f380
// body: available
// range: 0x10047f380-0x10047f7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047f380(Dictionary *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7)

{
  int iVar1;
  long lVar2;
  Optional OVar3;
  undefined8 uVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  undefined7 extraout_var_00;
  long lVar7;
  undefined7 extraout_var_01;
  Dictionary DVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  code *pcVar10;
  long extraout_x12;
  long lVar11;
  long lVar12;
  String *pSVar13;
  long lVar14;
  String SStack_110;
  long lStack_100;
  code *local_f8;
  long local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  Dictionary *local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  
  uVar4 = 0xff;
  local_90 = param_5;
  local_88 = param_1;
  local_70 = param_6;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,param_4,0x10068f078,&TargetProtocolRequirement_10068f088);
  local_b8 = param_4;
  local_a8 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,param_4,uVar4,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,uVar4,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_b0 = CONCAT71(extraout_var,OVar3.value);
  local_c0 = *(long *)(local_b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_c8 = (long)&SStack_110 - extraout_x8;
  _swift_checkMetadataState(0,uVar4);
  local_d8 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = ((long)&SStack_110 - extraout_x8) - extraout_x8_00;
  uVar4 = 0xff;
  local_e0 = lVar9;
  local_d0 = lVar6;
  local_98 = param_7;
  _swift_getAssociatedTypeWitness(0xff,param_7);
  local_e8 = uVar4;
  OVar3 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var_00,OVar3.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar9 = lVar9 - extraout_x8_01;
  lVar7 = 0;
  local_f0 = lVar9;
  _swift_getTupleTypeMetadata2
            (0,PTR___type_metadata_for_Swift_String_100701480,lVar5,"key value ",0);
  lVar12 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pSVar13 = (String *)(lVar9 - extraout_x8_02);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lStack_100 = CONCAT71(extraout_var_01,OVar3.value);
  SStack_110.bridgeObject = *(void **)(lStack_100 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)((long)SStack_110.bridgeObject + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)pSVar13 - extraout_x8_03;
  lVar14 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar6 = lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_78 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = lVar6 - extraout_x12;
  local_f8 = *(code **)(lVar12 + 0x10);
  local_a0 = param_2;
  (*local_f8)(pSVar13,param_2,lVar7);
  iVar1 = *(int *)(lVar7 + 0x30);
  Swift::LosslessStringConvertible::_init(*pSVar13);
  lVar12 = *(long *)(lVar5 + -8);
  (**(code **)(lVar12 + 8))((long)&pSVar13->str + (long)iVar1,lVar5);
  lVar9 = lVar11;
  (**(code **)(lVar14 + 0x30))(lVar11,1,param_3);
  lVar6 = local_80;
  if ((int)lVar9 == 1) {
    pcVar10 = *(code **)((long)SStack_110.bridgeObject + 8);
    param_3 = lStack_100;
  }
  else {
    (**(code **)(lVar14 + 0x20))(local_80,lVar11,param_3);
    (**(code **)(lVar14 + 0x10))(local_78,lVar6,param_3);
    lVar9 = local_e0;
    (**(code **)(local_a8 + 0x18))(local_e0,local_b8);
    (*local_f8)(pSVar13,local_a0,lVar7);
    _swift_bridgeObjectRelease(pSVar13->bridgeObject);
    lVar2 = local_c8;
    (**(code **)(lVar12 + 0x20))(local_c8,(long)&pSVar13->str + (long)*(int *)(lVar7 + 0x30),lVar5);
    (**(code **)(lVar12 + 0x38))(lVar2,0,1,lVar5);
    lVar11 = local_d0;
    lVar6 = local_f0;
    (**(code **)(local_98 + 0x20))(local_f0,lVar2,local_d0);
    (**(code **)(local_c0 + 8))(lVar2,local_b0);
    (**(code **)(local_d8 + 8))(lVar9,lVar11);
    DVar8 = Swift::Dictionary::typeMetadataAccessor();
    Swift::Dictionary::_set_subscript(local_88,lVar6,local_78,DVar8.unknown);
    pcVar10 = *(code **)(lVar14 + 8);
    lVar11 = local_80;
  }
  (*pcVar10)(lVar11,param_3);
  return;
}

