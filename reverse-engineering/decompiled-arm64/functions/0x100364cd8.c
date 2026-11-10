// rea decompile_all
// name: FUN_100364cd8
// address: 0x100364cd8
// body: available
// range: 0x100364cd8-0x10036531b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100365298) */

undefined * FUN_100364cd8(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  Date DVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar12;
  long lVar13;
  long unaff_x21;
  long lVar14;
  undefined1 *puVar15;
  undefined1 auStack_1c0 [8];
  long local_1b8;
  long local_1b0;
  undefined1 *local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *local_58;
  
  puVar9 = &DAT_100774500;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar5 = 0;
  FUN_100344010();
  local_180 = *(long *)(lVar5 + -8);
  local_178 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_180 + 0x40));
  lVar11 = (long)(auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_188 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12;
  puVar9 = &DAT_100774538;
  local_190 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar11 - extraout_x12_00;
  puVar9 = &DAT_100774848;
  local_170 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_10036531c();
  lVar12 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar5 = lVar10 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_198 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_1b0 = lVar5 - extraout_x12_01;
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == 0) {
    local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    lVar14 = *(long *)(param_2 + 0x50);
    local_1a8 = auStack_1c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    local_1a0 = lVar11;
    local_158 = lVar6;
    _swift_bridgeObjectRetain(param_1);
    local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
    lVar6 = 0x20;
    lVar11 = local_170;
    local_1b8 = param_1;
    local_168 = lVar12;
    local_160 = lVar14;
    do {
      puVar2 = (undefined8 *)(param_1 + lVar6);
      uStack_88 = puVar2[0x19];
      local_90 = puVar2[0x18];
      uStack_78 = puVar2[0x1b];
      uStack_80 = puVar2[0x1a];
      local_70 = puVar2[0x1c];
      uStack_c8 = puVar2[0x11];
      local_d0 = puVar2[0x10];
      uStack_b8 = puVar2[0x13];
      uStack_c0 = puVar2[0x12];
      uStack_a8 = puVar2[0x15];
      local_b0 = puVar2[0x14];
      uStack_98 = puVar2[0x17];
      uStack_a0 = puVar2[0x16];
      uStack_108 = puVar2[9];
      local_110 = puVar2[8];
      uStack_f8 = puVar2[0xb];
      uStack_100 = puVar2[10];
      uStack_e8 = puVar2[0xd];
      local_f0 = puVar2[0xc];
      local_d8 = puVar2[0xf];
      uStack_e0 = puVar2[0xe];
      uStack_148 = puVar2[1];
      local_150 = *puVar2;
      uStack_138 = puVar2[3];
      local_140 = puVar2[2];
      uStack_128 = puVar2[5];
      local_130 = puVar2[4];
      uStack_118 = puVar2[7];
      local_120 = puVar2[6];
      if (lVar14 == 0) {
        (**(code **)(lVar12 + 0x38))(lVar10,1,1,local_158);
LAB_100364f20:
        FUN_10024dacc(lVar10,&DAT_100774848);
      }
      else {
        FUN_1003417c8(&local_150);
        FUN_10035a3ec(lVar11,&local_150,lVar14);
        lVar14 = local_1a0;
        if (unaff_x21 != 0) {
          FUN_10034188c(&local_150);
          _swift_bridgeObjectRelease(param_1);
          _swift_bridgeObjectRelease(local_58);
          return local_58;
        }
        FUN_10023643c(lVar11,local_1a0,&DAT_100774538);
        lVar7 = lVar14;
        (**(code **)(local_180 + 0x30))(lVar14,1,local_178);
        lVar13 = local_158;
        lVar4 = local_190;
        if ((int)lVar7 == 1) {
          (**(code **)(lVar12 + 0x38))(lVar10,1,1,local_158);
        }
        else {
          FUN_100014e4c(lVar14,local_190,FUN_100344010);
          FUN_100341950(lVar4,local_188);
          lVar12 = local_d8;
          if (local_d8 == 0) {
            DVar8 = Foundation::Date::typeMetadataAccessor();
            puVar15 = local_1a8;
            (**(code **)(*(long *)(DVar8.unknown + -8) + 0x38))(local_1a8,1,1,DVar8.unknown);
            FUN_1003417c8(&local_150);
          }
          else {
            FUN_1003417c8(&local_150);
            FUN_10036a78c(local_1a8,lVar12);
            puVar15 = local_1a8;
          }
          FUN_100014e4c(local_188,lVar10,FUN_100344010);
          lVar13 = local_158;
          FUN_100365354(puVar15,lVar10 + *(int *)(local_158 + 0x14));
          FUN_100014e90(local_190,FUN_100344010);
          lVar12 = local_168;
          (**(code **)(local_168 + 0x38))(lVar10,0,1,lVar13);
          FUN_10034188c(&local_150);
          lVar11 = local_170;
        }
        lVar14 = local_160;
        FUN_10024dacc(lVar11,&DAT_100774538);
        FUN_10034188c(&local_150);
        lVar7 = lVar10;
        (**(code **)(lVar12 + 0x30))(lVar10,1,lVar13);
        lVar4 = local_1b0;
        lVar12 = local_168;
        if ((int)lVar7 == 1) goto LAB_100364f20;
        FUN_100014e4c(lVar10,local_1b0,FUN_10036531c);
        FUN_100014e4c(lVar4,local_198,FUN_10036531c);
        puVar9 = local_58;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar9 & 1) == 0) {
          plVar1 = (long *)(local_58 + 0x10);
          local_58 = (undefined *)0x0;
          FUN_100335978(0,*plVar1 + 1,1);
        }
        lVar14 = local_160;
        lVar12 = local_168;
        uVar3 = *(ulong *)(local_58 + 0x10);
        if (*(ulong *)(local_58 + 0x18) >> 1 <= uVar3) {
          puVar9 = (undefined *)(ulong)(1 < *(ulong *)(local_58 + 0x18));
          FUN_100335978(puVar9,uVar3 + 1,1,local_58);
          local_58 = puVar9;
        }
        *(ulong *)(local_58 + 0x10) = uVar3 + 1;
        FUN_100014e4c(local_198,
                      local_58 +
                      *(long *)(lVar12 + 0x48) * uVar3 +
                      ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                      ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff)),FUN_10036531c);
        lVar11 = local_170;
        param_1 = local_1b8;
      }
      lVar6 = lVar6 + 0xe8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  return local_58;
}

