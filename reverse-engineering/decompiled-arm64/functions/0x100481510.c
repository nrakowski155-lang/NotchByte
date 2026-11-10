// rea decompile_all
// name: FUN_100481510
// address: 0x100481510
// body: available
// range: 0x100481510-0x100481f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100481510(undefined8 param_1,long param_2,long param_3,long param_4)

{
  Optional OVar1;
  Optional OVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  ulong uVar7;
  undefined *puVar8;
  code *pcVar9;
  undefined *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar16;
  long lVar17;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  long extraout_x13;
  undefined8 extraout_x14;
  undefined8 extraout_x15;
  long lVar19;
  code *pcVar20;
  code *pcVar21;
  ulong uVar22;
  code *local_180;
  code *local_178;
  code *local_170;
  undefined *local_168;
  undefined *local_160;
  undefined *local_158;
  long local_150;
  ulong local_148;
  undefined8 local_140;
  undefined8 local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  code *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  code *local_e0;
  code *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  long lStack_90;
  undefined1 auStack_88 [40];
  long lVar6;
  
  uVar3 = 0xff;
  local_a8 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,0x10068f24c,&TargetProtocolRequirement_10068f264);
  local_f0 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar3,0x10068f24c,&TargetProtocolRequirement_10068f25c);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,uVar3,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar13 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,uVar3,uVar4,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar13,uVar4,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
  local_c8 = lVar5;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  local_b8 = CONCAT71(extraout_var,OVar1.value);
  local_d8 = *(code **)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar19 = (long)&local_180 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar19 - extraout_x12;
  lVar5 = 0;
  _swift_checkMetadataState(0,uVar4);
  local_e0 = *(code **)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar17 = lVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_00;
  local_d0 = lVar5;
  local_c0 = lVar13;
  _swift_getAssociatedTypeWitness(0xff,lVar13);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var_00,OVar1.value) + -8) + 0x40));
  lVar18 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_01;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var_01,OVar2.value);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  uVar11 = lVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  uVar7 = uVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar11 = uVar11 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_110 = (code *)(uVar11 - extraout_x12_03);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar22 = (long)(uVar11 - extraout_x12_03) - extraout_x12_04;
  local_b0 = *(long *)(uVar3 - 8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  lVar13 = uVar22 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar14 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_05;
  lVar5 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = (undefined *)(((lVar13 - extraout_x12_06) - extraout_x12_07) - extraout_x12_08);
  puVar10 = puVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)puVar15 - extraout_x12_09;
  local_a0 = param_2;
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100481abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_3 + -8) + 0x38))(local_a8,1,1,param_3);
    return;
  }
  pcVar20 = *(code **)(param_4 + 0x20);
  local_158 = puVar10;
  local_150 = lVar14;
  local_148 = uVar7;
  local_140 = extraout_x15;
  local_138 = extraout_x14;
  local_130 = lVar5;
  local_128 = CONCAT71(extraout_var_00,OVar1.value);
  local_120 = extraout_x13;
  local_118 = lVar6;
  local_e8 = param_3;
  _swift_bridgeObjectRetain(param_2);
  uVar7 = uVar3;
  (*pcVar20)(uVar3,param_4);
  if ((uVar7 & 1) == 0) {
    local_110 = *(code **)(param_4 + 0x18);
    (*local_110)(lVar17,uVar3,param_4);
    local_98 = 0;
    lStack_90 = local_a0;
    puVar10 = &DAT_100777c20;
    FUN_1001be828();
    puVar15 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
    _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,puVar10);
    local_160 = puVar15;
    local_158 = puVar10;
    FUN_10049e880(auStack_88,&local_98,puVar10);
    puVar10 = &DAT_100777c00;
    FUN_1001be828();
    lVar14 = local_c8;
    lVar13 = lVar19;
    local_168 = puVar10;
    _swift_dynamicCast(lVar19,auStack_88,puVar10,local_c8,6);
    local_170 = *(code **)(*(long *)(lVar14 + -8) + 0x38);
    (*local_170)(lVar19,(uint)lVar13 ^ 1,1,lVar14);
    lVar6 = local_c0;
    lVar5 = local_d0;
    local_178 = *(code **)(local_c0 + 0x20);
    (*local_178)(lVar18,lVar19,local_d0,local_c0);
    pcVar20 = *(code **)(local_e0 + 8);
    (*pcVar20)(lVar17,lVar5);
    local_d8 = *(code **)(local_d8 + 8);
    (*local_d8)(lVar19,local_b8);
    lVar13 = local_128;
    uVar7 = uVar11;
    _swift_dynamicCast(uVar11,lVar18,local_128,uVar3,6);
    lVar19 = local_b0;
    if ((uVar7 & 1) == 0) {
      _swift_bridgeObjectRelease(local_a0);
      (**(code **)(local_b0 + 0x38))(uVar11,1,1,uVar3);
    }
    else {
      local_e0 = *(code **)(local_b0 + 0x38);
      (*local_e0)(uVar11,0,1,uVar3);
      local_180 = *(code **)(lVar19 + 0x20);
      (*local_180)(local_130,uVar11,uVar3);
      lVar19 = local_100;
      (*local_110)(local_100,uVar3,param_4);
      lVar17 = local_a0;
      local_98 = 1;
      lStack_90 = local_a0;
      FUN_10049e880(auStack_88,&local_98,local_158,local_160);
      _swift_bridgeObjectRelease(lVar17);
      lVar17 = local_f8;
      lVar18 = local_f8;
      _swift_dynamicCast(local_f8,auStack_88,local_168,lVar14,6);
      (*local_170)(lVar17,(uint)lVar18 ^ 1,1,lVar14);
      lVar14 = local_108;
      (*local_178)(local_108,lVar17,lVar5,lVar6);
      (*pcVar20)(lVar19,lVar5);
      (*local_d8)(lVar17,local_b8);
      uVar11 = local_148;
      uVar7 = local_148;
      _swift_dynamicCast(local_148,lVar14,lVar13,uVar3,6);
      if ((uVar7 & 1) != 0) {
        (*local_e0)(uVar11,0,1,uVar3);
        lVar5 = local_150;
        (*local_180)(local_150,uVar11,uVar3);
        lVar6 = local_b0;
        lVar13 = local_130;
        pcVar20 = *(code **)(local_b0 + 0x10);
        (*pcVar20)(local_140,local_130,uVar3);
        (*pcVar20)(local_138,lVar5,uVar3);
        uVar4 = local_a8;
        lVar14 = local_e8;
        (**(code **)(local_f0 + 0x30))(local_a8,local_140,local_138,local_e8);
        pcVar20 = *(code **)(lVar6 + 8);
        (*pcVar20)(lVar5,uVar3);
        goto LAB_100481de8;
      }
      (*local_e0)(uVar11,1,1,uVar3);
      (**(code **)(local_b0 + 8))(local_130,uVar3);
    }
    lVar14 = local_e8;
    (**(code **)(local_120 + 8))(uVar11,local_118);
    pcVar20 = *(code **)(*(long *)(lVar14 + -8) + 0x38);
    uVar12 = 1;
    uVar4 = local_a8;
  }
  else {
    local_98 = 0;
    lStack_90 = local_a0;
    puVar10 = &DAT_100777c20;
    FUN_1001be828(&DAT_100777c20);
    puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
    _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,puVar10);
    FUN_10049e880(auStack_88,&local_98,puVar10,puVar8);
    puVar15 = &DAT_100777c00;
    FUN_1001be828(&DAT_100777c00);
    uVar11 = uVar22;
    _swift_dynamicCast(uVar22,auStack_88,puVar15,uVar3,6);
    lVar5 = local_b0;
    if ((uVar11 & 1) == 0) {
      _swift_bridgeObjectRelease(local_a0);
      (**(code **)(local_b0 + 0x38))(uVar22,1,1,uVar3);
      (**(code **)(local_120 + 8))(uVar22,local_118);
      lVar14 = local_e8;
    }
    else {
      pcVar21 = *(code **)(local_b0 + 0x38);
      (*pcVar21)(uVar22,0,1,uVar3);
      pcVar16 = *(code **)(lVar5 + 0x20);
      (*pcVar16)(lVar13,uVar22,uVar3);
      lVar14 = local_a0;
      local_98 = 1;
      lStack_90 = local_a0;
      FUN_10049e880(auStack_88,&local_98,puVar10,puVar8);
      _swift_bridgeObjectRelease(lVar14);
      pcVar20 = local_110;
      pcVar9 = local_110;
      _swift_dynamicCast(local_110,auStack_88,puVar15,uVar3,6);
      lVar14 = local_e8;
      if (((ulong)pcVar9 & 1) != 0) {
        (*pcVar21)(pcVar20,0,1,uVar3);
        puVar10 = local_158;
        (*pcVar16)(local_158,pcVar20,uVar3);
        pcVar20 = *(code **)(lVar5 + 0x10);
        (*pcVar20)(local_140,lVar13,uVar3);
        (*pcVar20)(local_138,puVar10,uVar3);
        uVar4 = local_a8;
        (**(code **)(local_f0 + 0x30))(local_a8,local_140,local_138,lVar14);
        pcVar20 = *(code **)(lVar5 + 8);
        (*pcVar20)(puVar10,uVar3);
LAB_100481de8:
        (*pcVar20)(lVar13,uVar3);
        pcVar20 = *(code **)(*(long *)(lVar14 + -8) + 0x38);
        uVar12 = 0;
        goto LAB_100481f38;
      }
      (*pcVar21)(pcVar20,1,1,uVar3);
      (**(code **)(lVar5 + 8))(lVar13,uVar3);
      (**(code **)(local_120 + 8))(pcVar20,local_118);
    }
    pcVar20 = *(code **)(*(long *)(lVar14 + -8) + 0x38);
    uVar12 = 1;
    uVar4 = local_a8;
  }
LAB_100481f38:
  (*pcVar20)(uVar4,uVar12,1,lVar14);
  return;
}

