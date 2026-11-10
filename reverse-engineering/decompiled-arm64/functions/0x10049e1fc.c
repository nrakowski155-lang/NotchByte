// rea decompile_all
// name: FUN_10049e1fc
// address: 0x10049e1fc
// body: available
// range: 0x10049e1fc-0x10049e7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049e1fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ulong param_5,undefined8 param_6,long param_7)

{
  undefined1 *puVar1;
  Optional OVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined7 extraout_var;
  long lVar8;
  long lVar9;
  undefined7 extraout_var_01;
  ulong uVar10;
  undefined7 extraout_var_02;
  undefined1 *puVar11;
  undefined *puVar12;
  long lVar13;
  long extraout_x8;
  long lVar14;
  long lVar15;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar17;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar18;
  long lVar19;
  code *pcVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  long local_110;
  undefined1 *local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong local_78;
  ulong local_70;
  long lVar7;
  undefined7 extraout_var_00;
  
  uVar4 = 0xff;
  local_f8 = param_4;
  local_f0 = param_6;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,param_5,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar5 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,param_5,uVar4,0x10068f078,&TargetProtocolRequirement_10068f080);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar5,uVar4,0x10068f0b0,&TargetProtocolRequirement_10068f0c0)
  ;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar7 = CONCAT71(extraout_var,OVar2.value);
  lVar13 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  local_108 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)(auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  lVar8 = 0;
  _swift_checkMetadataState(0,uVar4);
  lVar15 = *(long *)(lVar8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar21 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar21 - extraout_x12_00;
  _swift_getAssociatedTypeWitness(0xff,lVar5);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var_00,OVar2.value);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar9 + -8) + 0x40));
  lVar17 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_01;
  local_100 = lVar17;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar19 = *(long *)(CONCAT71(extraout_var_01,OVar2.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar24 = lVar17 - extraout_x8_02;
  lVar17 = *(long *)(param_5 - 8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  lVar22 = uVar24 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  uVar10 = param_5;
  (**(code **)(param_7 + 0x20))(param_5,param_7);
  if ((uVar10 & 1) != 0) {
    local_118 = param_2;
    FUN_10000e624(param_2,&local_90);
    uVar10 = uVar24;
    _swift_dynamicCast(uVar24,&local_90,PTR___type_metadata_for_Any_1007028c8 + 8,param_5,6);
    pcVar18 = *(code **)(lVar17 + 0x38);
    if ((uVar10 & 1) != 0) {
      (*pcVar18)(uVar24,0,1,param_5);
      pcVar20 = *(code **)(lVar17 + 0x20);
      (*pcVar20)(lVar22,uVar24,param_5);
      (*pcVar20)(param_1,lVar22,param_5);
      (*pcVar18)(param_1,0,1,param_5);
      return;
    }
    (*pcVar18)(uVar24,1,1,param_5);
    (**(code **)(lVar19 + 8))(uVar24,CONCAT71(extraout_var_01,OVar2.value));
    param_2 = local_118;
  }
  uVar24 = uVar6;
  _swift_conformsToProtocol(uVar6,&TargetProtocolDescriptor_10068f05c);
  uVar10 = 0;
  if (uVar24 != 0) {
    uVar10 = uVar6;
  }
  if ((uVar10 == 0) || (uVar10 == param_5)) {
    (**(code **)(param_7 + 0x18))(lVar21,param_5,param_7);
    FUN_10000e624(param_2,&local_90);
    puVar1 = local_108;
    puVar11 = local_108;
    _swift_dynamicCast(local_108,&local_90,PTR___type_metadata_for_Any_1007028c8 + 8,uVar6,6);
    (**(code **)(*(long *)(uVar6 - 8) + 0x38))(puVar1,(uint)puVar11 ^ 1,1,uVar6);
    lVar14 = local_110;
    (**(code **)(lVar5 + 0x20))(local_110,puVar1,lVar8);
    (**(code **)(lVar15 + 8))(lVar21,lVar8);
    (**(code **)(lVar13 + 8))(puVar1,lVar7);
    uVar4 = param_1;
    _swift_dynamicCast(param_1,lVar14,lVar9,param_5,6);
    pcVar18 = *(code **)(lVar17 + 0x38);
    iVar3 = (int)uVar4;
  }
  else {
    (**(code **)(param_7 + 0x18))(lVar16,param_5,param_7);
    OVar2 = Swift::Optional::typeMetadataAccessor();
    lVar23 = *(long *)(CONCAT71(extraout_var_02,OVar2.value) + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)
              (*(long *)(lVar23 + 0x40) + 0xfU & 0xfffffffffffffff0,param_2);
    lVar22 = lVar22 - extraout_x8_04;
    FUN_10049e1fc(lVar22);
    lVar21 = *(long *)(uVar10 - 8);
    lVar19 = lVar22;
    (**(code **)(lVar21 + 0x30))(lVar22,1,uVar10);
    if ((int)lVar19 == 1) {
      (**(code **)(lVar23 + 8))(lVar22,CONCAT71(extraout_var_02,OVar2.value));
      local_70 = 0;
      uStack_88 = 0;
      local_90 = 0;
      local_78 = 0;
      uStack_80 = 0;
    }
    else {
      local_78 = uVar10;
      local_70 = uVar24;
      FUN_10003c408(&local_90);
      (**(code **)(lVar21 + 0x20))();
    }
    puVar12 = &DAT_100779780;
    FUN_1001be828(&DAT_100779780);
    lVar19 = lVar14;
    _swift_dynamicCast(lVar14,&local_90,puVar12,uVar6,6);
    (**(code **)(*(long *)(uVar6 - 8) + 0x38))(lVar14,(uint)lVar19 ^ 1,1,uVar6);
    lVar19 = local_100;
    (**(code **)(lVar5 + 0x20))(local_100,lVar14,lVar8);
    (**(code **)(lVar15 + 8))(lVar16,lVar8);
    (**(code **)(lVar13 + 8))(lVar14,lVar7);
    uVar4 = param_1;
    _swift_dynamicCast(param_1,lVar19,lVar9,param_5,6);
    pcVar18 = *(code **)(lVar17 + 0x38);
    iVar3 = (int)uVar4;
  }
  (*pcVar18)(param_1,iVar3 == 0,1,param_5);
  return;
}

