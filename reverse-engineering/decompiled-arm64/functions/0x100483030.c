// rea decompile_all
// name: FUN_100483030
// address: 0x100483030
// body: available
// range: 0x100483030-0x10048376b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100483030(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  Optional OVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined7 extraout_var;
  ulong uVar6;
  long lVar7;
  undefined7 extraout_var_00;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  code *pcVar11;
  undefined *puVar12;
  long extraout_x8;
  code *pcVar13;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar14;
  long lVar15;
  long lVar16;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar17;
  long lVar18;
  code *local_120;
  code *local_118;
  code *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  code *local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined7 extraout_var_01;
  
  uVar3 = 0xff;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,param_2,0x10068f24c,&TargetProtocolRequirement_10068f264);
  local_80 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,uVar3,0x10068f24c,&TargetProtocolRequirement_10068f25c);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,uVar3,0x10068f078,&TargetProtocolRequirement_10068f088);
  lVar15 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,uVar3,uVar4,0x10068f078,&TargetProtocolRequirement_10068f080);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar15,uVar4,0x10068f0b0,&TargetProtocolRequirement_10068f0b8);
  local_a0 = lVar5;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_90 = CONCAT71(extraout_var,OVar2.value);
  local_b8 = *(code **)(local_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar5 = (long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar13 = (code *)(lVar5 - extraout_x12);
  uVar6 = 0;
  local_c0 = pcVar13;
  _swift_checkMetadataState(0,uVar3);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(uVar6 - 8) + 0x40));
  lVar5 = (long)pcVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar13 = (code *)(lVar5 - extraout_x12_00);
  lVar7 = 0;
  local_d0 = pcVar13;
  _swift_checkMetadataState(0,uVar4);
  local_c8 = *(code **)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar14 = (long)pcVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_100 = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_01;
  lVar5 = 0xff;
  local_88 = lVar15;
  _swift_getAssociatedTypeWitness
            (0xff,lVar15,lVar7,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lStack_d8 = CONCAT71(extraout_var_00,OVar2.value);
  local_e0 = *(long *)(lStack_d8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar15 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_02;
  local_a8 = *(long *)(lVar5 + -8);
  local_98 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar16 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar16 - extraout_x12_03;
  local_b0 = lVar16;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar8 = CONCAT71(extraout_var_01,OVar2.value);
  lVar17 = *(long *)(lVar8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar16 = lVar16 - extraout_x8_04;
  lVar18 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  local_70 = lVar16 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar17 + 0x10))(lVar16,local_78,lVar8);
  lVar5 = lVar16;
  (**(code **)(lVar18 + 0x30))(lVar16,1,param_2);
  if ((int)lVar5 == 1) {
    pcVar13 = *(code **)(lVar17 + 8);
    lVar15 = lVar16;
  }
  else {
    (**(code **)(lVar18 + 0x20))(local_70,lVar16,param_2);
    uVar9 = uVar6;
    (**(code **)(param_3 + 0x20))(uVar6,param_3);
    if ((uVar9 & 1) != 0) {
      puVar12 = &DAT_100777cb8;
      FUN_1001be828();
      _swift_allocObject();
      lVar15 = local_80;
      *(undefined8 *)(puVar12 + 0x18) = 4;
      *(undefined8 *)(puVar12 + 0x10) = 2;
      pcVar13 = *(code **)(local_80 + 0x20);
      *(ulong *)(puVar12 + 0x38) = uVar6;
      puVar10 = puVar12 + 0x20;
      FUN_10003c408(puVar10);
      lVar5 = local_70;
      (*pcVar13)(puVar10,param_2,lVar15);
      pcVar13 = *(code **)(lVar15 + 0x28);
      *(ulong *)(puVar12 + 0x58) = uVar6;
      puVar10 = puVar12 + 0x40;
      FUN_10003c408(puVar10);
      (*pcVar13)(puVar10,param_2,lVar15);
      (**(code **)(lVar18 + 8))(lVar5,param_2);
      return puVar12;
    }
    local_110 = *(code **)(param_3 + 0x18);
    local_78 = lVar18;
    (*local_110)(lVar14,uVar6,param_3);
    lVar17 = local_80;
    pcVar13 = local_d0;
    (**(code **)(local_80 + 0x20))(local_d0,param_2,local_80);
    lVar8 = local_a0;
    pcVar1 = local_c0;
    pcVar11 = local_c0;
    _swift_dynamicCast(local_c0,pcVar13,uVar6,local_a0,6);
    local_d0 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
    (*local_d0)(pcVar1,(uint)pcVar11 ^ 1,1,lVar8);
    local_118 = *(code **)(local_88 + 0x18);
    (*local_118)(lVar15,pcVar1,lVar7);
    local_c8 = *(code **)(local_c8 + 8);
    (*local_c8)(lVar14,lVar7);
    local_b8 = *(code **)(local_b8 + 8);
    (*local_b8)(pcVar1,local_90);
    lVar16 = local_98;
    lVar5 = local_a8;
    local_c0 = *(code **)(local_a8 + 0x30);
    lVar14 = lVar15;
    (*local_c0)(lVar15,1,local_98);
    if ((int)lVar14 == 1) {
      (**(code **)(local_78 + 8))(local_70,param_2);
      pcVar13 = *(code **)(local_e0 + 8);
      lVar8 = lStack_d8;
    }
    else {
      local_120 = *(code **)(lVar5 + 0x20);
      (*local_120)(local_b0,lVar15,lVar16);
      lVar14 = local_100;
      (*local_110)(local_100,uVar6,param_3);
      lVar15 = local_f8;
      (**(code **)(lVar17 + 0x28))(local_f8,param_2,lVar17);
      lVar17 = local_e8;
      lVar18 = local_e8;
      _swift_dynamicCast(local_e8,lVar15,uVar6,lVar8,6);
      (*local_d0)(lVar17,(uint)lVar18 ^ 1,1,lVar8);
      lVar15 = local_f0;
      (*local_118)(local_f0,lVar17,lVar7,local_88);
      (*local_c8)(lVar14,lVar7);
      (*local_b8)(lVar17,local_90);
      lVar8 = lVar15;
      (*local_c0)(lVar15,1,lVar16);
      pcVar13 = local_120;
      if ((int)lVar8 != 1) {
        (*local_120)(local_108,lVar15,lVar16);
        puVar12 = &DAT_100777cb8;
        FUN_1001be828();
        _swift_allocObject();
        *(undefined8 *)(puVar12 + 0x18) = 4;
        *(undefined8 *)(puVar12 + 0x10) = 2;
        *(long *)(puVar12 + 0x38) = lVar16;
        FUN_10003c408(puVar12 + 0x20);
        lVar15 = local_b0;
        (**(code **)(lVar5 + 0x10))();
        *(long *)(puVar12 + 0x58) = lVar16;
        FUN_10003c408(puVar12 + 0x40);
        (*pcVar13)();
        (**(code **)(lVar5 + 8))(lVar15,lVar16);
        (**(code **)(local_78 + 8))(local_70,param_2);
        return puVar12;
      }
      (**(code **)(lVar5 + 8))(local_b0,lVar16);
      (**(code **)(local_78 + 8))(local_70,param_2);
      pcVar13 = *(code **)(local_e0 + 8);
      lVar8 = lStack_d8;
    }
  }
  (*pcVar13)(lVar15,lVar8);
  return (undefined *)0x0;
}

