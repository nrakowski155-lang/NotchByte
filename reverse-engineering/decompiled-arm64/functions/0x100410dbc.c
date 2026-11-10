// rea decompile_all
// name: FUN_100410dbc
// address: 0x100410dbc
// body: available
// range: 0x100410dbc-0x1004111c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100410dbc(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long extraout_x8;
  long extraout_x12;
  long lVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_1d0 [8];
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined2 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  lVar3 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar8 = auStack_1d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar10 = (long)puVar8 - extraout_x12;
  lVar14 = *(long *)(param_1 + 0x130);
  lVar12 = *(long *)(param_2 + 0x130);
  lVar3 = *(long *)(lVar14 + 0x10);
  if (lVar3 == *(long *)(lVar12 + 0x10)) {
    if (lVar3 == 0 || lVar14 == lVar12) {
LAB_100410f7c:
      lVar12 = 0;
      FUN_1004220ac();
      FUN_100009368(param_1 + *(int *)(lVar12 + 0x28),uVar10,FUN_10034cc84);
      FUN_100009368(param_2 + *(int *)(lVar12 + 0x28),puVar8,FUN_10034cc84);
      uVar5 = uVar10;
      FUN_10034bae4(uVar10,puVar8);
      FUN_100014e90(puVar8,FUN_10034cc84);
      FUN_100014e90(uVar10,FUN_10034cc84);
      lVar3 = DAT_100772c80;
      if ((uVar5 & 1) != 0) {
        lVar14 = *(long *)(param_1 + *(int *)(lVar12 + 0x34));
        _swift_bridgeObjectRetain(lVar14);
        if (lVar3 != -1) {
          _swift_once(&DAT_100772c80,FUN_100386ed8);
        }
        lVar2 = DAT_1007835a8;
        lVar1 = DAT_1007835a0;
        lVar6 = DAT_100783598;
        lVar3 = *(long *)(lVar14 + 0x10);
        if (lVar3 == 0) {
          _swift_bridgeObjectRelease(lVar14);
          local_1c8 = 0;
          uVar9 = 0;
          uVar11 = 0;
          uVar15 = 0;
        }
        else {
          local_1a8 = DAT_100783590;
          puVar4 = (undefined8 *)(lVar14 + 0x30);
          local_1c0 = lVar14;
          local_1b8 = lVar12;
          local_1b0 = param_2;
          do {
            uVar11 = puVar4[5];
            uVar15 = puVar4[6];
            lVar12 = puVar4[3];
            uVar9 = puVar4[4];
            uVar10 = puVar4[-2];
            FUN_10034dfa0(uVar10,puVar4[-1],*puVar4,puVar4[1],local_1a8,lVar6,lVar1,lVar2);
            if ((uVar10 & 1) != 0) {
              local_1c8 = lVar12;
              _swift_unknownObjectRetain(lVar12);
              _swift_bridgeObjectRelease(local_1c0);
              param_2 = local_1b0;
              lVar12 = local_1b8;
              goto LAB_1004110b8;
            }
            puVar4 = puVar4 + 9;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
          _swift_bridgeObjectRelease(local_1c0);
          local_1c8 = 0;
          uVar9 = 0;
          uVar11 = 0;
          uVar15 = 0;
          param_2 = local_1b0;
          lVar12 = local_1b8;
        }
LAB_1004110b8:
        lVar12 = *(long *)(param_2 + *(int *)(lVar12 + 0x34));
        lVar3 = *(long *)(lVar12 + 0x10);
        if (lVar3 != 0) {
          local_1b0 = DAT_100783598;
          local_1a8 = DAT_100783590;
          puVar4 = (undefined8 *)(lVar12 + 0x30);
          local_1c0 = DAT_1007835a8;
          local_1b8 = DAT_1007835a0;
          do {
            uVar16 = puVar4[5];
            uVar17 = puVar4[6];
            lVar12 = puVar4[3];
            uVar13 = puVar4[4];
            uVar10 = puVar4[-2];
            FUN_10034dfa0(uVar10,puVar4[-1],*puVar4,puVar4[1],local_1a8,local_1b0,local_1b8,
                          local_1c0);
            if ((uVar10 & 1) != 0) {
              _swift_unknownObjectRetain(lVar12);
              lVar3 = local_1c8;
              goto joined_r0x000100411164;
            }
            puVar4 = puVar4 + 9;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        lVar12 = 0;
        uVar13 = 0;
        uVar16 = 0;
        uVar17 = 0;
        lVar3 = local_1c8;
joined_r0x000100411164:
        local_1c8 = lVar3;
        if (lVar3 == 0) {
          lVar14 = lVar12;
          if (lVar12 == 0) {
            uVar7 = 1;
            goto LAB_100411180;
          }
        }
        else {
          lVar14 = 0;
          if (lVar12 != 0) {
            FUN_10034e458(uVar9,uVar11,uVar15,uVar13,uVar16,uVar17);
            uVar7 = (uint)uVar9;
            _swift_unknownObjectRelease(lVar12);
            _swift_unknownObjectRelease(lVar3);
            goto LAB_100411180;
          }
        }
        _swift_unknownObjectRelease(lVar3);
        _swift_unknownObjectRelease(lVar14);
      }
    }
    else {
      local_1b0 = param_2;
      local_1a8 = param_1;
      _swift_bridgeObjectRetain(lVar14);
      _swift_bridgeObjectRetain(lVar12);
      lVar6 = 0x20;
      while( true ) {
        lVar3 = lVar3 + -1;
        puVar4 = (undefined8 *)(lVar14 + lVar6);
        uStack_198 = puVar4[1];
        local_1a0 = *puVar4;
        uStack_188 = puVar4[3];
        local_190 = puVar4[2];
        uStack_178 = puVar4[5];
        local_180 = puVar4[4];
        uStack_168 = puVar4[7];
        uStack_170 = puVar4[6];
        local_160 = *(undefined2 *)(puVar4 + 8);
        puVar4 = (undefined8 *)(lVar12 + lVar6);
        uStack_128 = puVar4[5];
        local_130 = puVar4[4];
        uStack_118 = puVar4[7];
        uStack_120 = puVar4[6];
        local_110 = *(undefined2 *)(puVar4 + 8);
        uStack_138 = puVar4[3];
        local_140 = puVar4[2];
        uStack_148 = puVar4[1];
        local_150 = *puVar4;
        uStack_a8 = puVar4[1];
        local_b0 = *puVar4;
        uStack_98 = puVar4[3];
        uStack_a0 = puVar4[2];
        uStack_88 = puVar4[5];
        local_90 = puVar4[4];
        uStack_78 = puVar4[7];
        uStack_80 = puVar4[6];
        local_70 = *(undefined2 *)(puVar4 + 8);
        local_100 = local_1a0;
        uStack_f8 = uStack_198;
        uStack_f0 = local_190;
        uStack_e8 = uStack_188;
        local_e0 = local_180;
        uStack_d8 = uStack_178;
        uStack_d0 = uStack_170;
        uStack_c8 = uStack_168;
        local_c0 = local_160;
        FUN_10033c8e8(&local_1a0,FUN_10033b85c);
        FUN_10033c8e8(&local_150,FUN_10033b85c);
        puVar4 = &local_100;
        FUN_10035c8d8(puVar4,&local_b0);
        FUN_10033c8e8(&local_150,FUN_10033b8f4);
        FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
        if (((ulong)puVar4 & 1) == 0) break;
        if (lVar3 == 0) {
          _swift_bridgeObjectRelease(lVar14);
          _swift_bridgeObjectRelease(lVar12);
          param_2 = local_1b0;
          param_1 = local_1a8;
          goto LAB_100410f7c;
        }
        lVar6 = lVar6 + 0x48;
      }
      _swift_bridgeObjectRelease(lVar14);
      _swift_bridgeObjectRelease(lVar12);
    }
  }
  uVar7 = 0;
LAB_100411180:
  return uVar7 & 1;
}

