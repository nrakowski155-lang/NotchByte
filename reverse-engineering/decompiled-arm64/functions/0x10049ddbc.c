// rea decompile_all
// name: FUN_10049ddbc
// address: 0x10049ddbc
// body: available
// range: 0x10049ddbc-0x10049e1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049ddbc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5,long param_6)

{
  Optional OVar1;
  Optional OVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  undefined7 extraout_var_00;
  ulong uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x8_01;
  long lVar13;
  long extraout_x8_02;
  long lVar14;
  long extraout_x8_03;
  long lVar15;
  long extraout_x12;
  long lVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_90 [24];
  undefined8 local_78;
  
  uVar3 = 0xff;
  local_130 = param_3;
  local_128 = param_5;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_4,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar4 = param_6;
  _swift_getAssociatedConformanceWitness
            (param_6,param_4,uVar3,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar4,uVar3,0x10068f0b0,&TargetProtocolRequirement_10068f0b8)
  ;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar11 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = (long)&local_130 - extraout_x8;
  lVar20 = *(long *)(param_4 - 8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar16 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  _swift_checkMetadataState(0,uVar3);
  lVar12 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar22 = lVar16 - extraout_x8_01;
  lVar7 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,lVar4,lVar6,0x10068f0b0,&TargetProtocolRequirement_10068f0c0)
  ;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar13 = *(long *)(CONCAT71(extraout_var_00,OVar2.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar21 = lVar22 - extraout_x8_02;
  lVar14 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar15 - extraout_x12;
  uVar8 = param_4;
  (**(code **)(param_6 + 0x20))(param_4,param_6);
  if ((uVar8 & 1) != 0) {
    param_1[3] = param_4;
    FUN_10003c408();
                    /* WARNING: Could not recover jumptable at 0x00010049e004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar20 + 0x10))();
    return;
  }
  (**(code **)(param_6 + 0x18))(lVar22,param_4,param_6);
  (**(code **)(lVar20 + 0x10))(lVar16,param_2,param_4);
  lVar20 = lVar18;
  _swift_dynamicCast(lVar18,lVar16,param_4,lVar5,6);
  (**(code **)(*(long *)(lVar5 + -8) + 0x38))(lVar18,(uint)lVar20 ^ 1,1,lVar5);
  (**(code **)(lVar4 + 0x18))(lVar21,lVar18,lVar6,lVar4);
  (**(code **)(lVar12 + 8))(lVar22,lVar6);
  (**(code **)(lVar11 + 8))(lVar18,CONCAT71(extraout_var,OVar1.value));
  lVar4 = lVar21;
  (**(code **)(lVar14 + 0x30))(lVar21,1,lVar7);
  if ((int)lVar4 == 1) {
    (**(code **)(lVar13 + 8))(lVar21,CONCAT71(extraout_var_00,OVar2.value));
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    pcVar17 = *(code **)(lVar14 + 0x20);
    (*pcVar17)(lVar19,lVar21,lVar7);
    (**(code **)(lVar14 + 0x10))(lVar15,lVar19,lVar7);
    puVar9 = &DAT_100779858;
    FUN_1001be828(&DAT_100779858);
    puVar10 = &local_c0;
    _swift_dynamicCast(puVar10,lVar15,lVar7,puVar9,6);
    if ((int)puVar10 == 0) {
      local_a0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      FUN_10024dacc(&local_c0,&DAT_100779780);
      param_1[3] = lVar7;
      FUN_10003c408(param_1);
      (*pcVar17)();
    }
    else {
      FUN_10009c110(&local_c0,auStack_90);
      FUN_10003655c(auStack_90,local_78);
      FUN_10049ddbc(param_1);
      (**(code **)(lVar14 + 8))(lVar19,lVar7);
      FUN_100009f08(auStack_90);
    }
  }
  return;
}

