// rea decompile_all
// name: FUN_10035a3ec
// address: 0x10035a3ec
// body: available
// range: 0x10035a3ec-0x10035a927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035a3ec(ulong param_1,long param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auStack_220 [8];
  long local_218;
  ulong local_210 [3];
  uint local_1f4;
  long local_1f0;
  long local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  long local_1b8;
  undefined1 *local_1b0;
  long local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  undefined2 local_160;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  undefined2 local_110;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined2 local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  
  uVar6 = 0;
  FUN_100344010();
  lVar12 = *(long *)(uVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar16 = auStack_220 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = puVar16 + -extraout_x12;
  lVar1 = *(long *)(param_2 + 8);
  local_1e8 = *(long *)(param_2 + 0x10);
  uStack_1d0 = *(undefined8 *)(param_2 + 0x18);
  local_1d8 = *(undefined8 *)(param_2 + 0x20);
  local_1e0 = *(undefined8 *)(param_2 + 0x28);
  lVar17 = *(long *)(param_3 + 0x10);
  local_1f4 = (uint)*(byte *)(param_2 + 0x30);
  local_1f0 = param_3;
  local_1a8 = lVar17;
  if ((*(byte *)(param_2 + 0x30) & 1) == 0) {
    if (lVar17 != 0) {
      bVar2 = *(byte *)(lVar12 + 0x50);
      uVar14 = *(long *)(lVar1 + 0x10);
      local_210[0] = uVar6;
      local_210[1] = param_1;
      FUN_100341864(lVar1,local_1e8,uStack_1d0,local_1d8,local_1e0,0);
      local_1b0 = *(undefined1 **)(lVar12 + 0x48);
      local_218 = lVar12;
      _swift_bridgeObjectRetain(param_3);
      lVar12 = 0;
      local_1b8 = uVar14 + -1;
      local_210[2] = uVar14;
      do {
        FUN_100009368(param_3 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff)) +
                      (long)local_1b0 * lVar12,puVar15,FUN_100344010);
        lVar13 = *(long *)(puVar15 + 0x68);
        if (*(long *)(lVar13 + 0x10) == uVar14) {
          if ((uVar14 == 0) || (lVar13 == lVar1)) {
LAB_10035a6f8:
            uVar6 = *(ulong *)(puVar15 + 0x10);
            FUN_10034e458(uVar6,*(undefined8 *)(puVar15 + 0x18),*(undefined8 *)(puVar15 + 0x20),
                          uStack_1d0,local_1d8,local_1e0);
            if ((uVar6 & 1) != 0) {
              _swift_bridgeObjectRelease(local_1f0);
LAB_10035a8fc:
              param_1 = local_210[1];
              FUN_100014e4c(puVar15,local_210[1],FUN_100344010);
              uVar10 = 0;
              uVar6 = local_210[0];
              lVar12 = local_218;
              goto LAB_10035a89c;
            }
          }
          else {
            _swift_bridgeObjectRetain(lVar13);
            lVar17 = 0x20;
            lVar8 = local_1b8;
            while( true ) {
              plVar9 = (long *)(lVar13 + lVar17);
              lStack_198 = plVar9[1];
              local_1a0 = *plVar9;
              lStack_188 = plVar9[3];
              local_190 = plVar9[2];
              lStack_178 = plVar9[5];
              local_180 = plVar9[4];
              lStack_168 = plVar9[7];
              lStack_170 = plVar9[6];
              local_160 = (undefined2)plVar9[8];
              puVar7 = (ulong *)(lVar1 + lVar17);
              uStack_128 = puVar7[5];
              local_130 = puVar7[4];
              uStack_118 = puVar7[7];
              uStack_120 = puVar7[6];
              local_110 = (undefined2)puVar7[8];
              uStack_138 = puVar7[3];
              local_140 = puVar7[2];
              uStack_148 = puVar7[1];
              local_150 = *puVar7;
              uStack_a8 = puVar7[1];
              local_b0 = *puVar7;
              uStack_98 = puVar7[3];
              local_a0 = puVar7[2];
              uStack_88 = puVar7[5];
              local_90 = puVar7[4];
              uStack_78 = puVar7[7];
              uStack_80 = puVar7[6];
              local_70 = CONCAT62(local_70._2_6_,(short)puVar7[8]);
              local_100 = local_1a0;
              lStack_f8 = lStack_198;
              lStack_f0 = local_190;
              lStack_e8 = lStack_188;
              local_e0 = local_180;
              lStack_d8 = lStack_178;
              lStack_d0 = lStack_170;
              lStack_c8 = lStack_168;
              local_c0 = local_160;
              FUN_10033c8e8(&local_1a0,FUN_10033b85c);
              FUN_10033c8e8(&local_150,FUN_10033b85c);
              plVar9 = &local_100;
              FUN_10035c8d8(plVar9,&local_b0);
              FUN_10033c8e8(&local_150,FUN_10033b8f4);
              FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
              if (((ulong)plVar9 & 1) == 0) break;
              if (lVar8 == 0) {
                _swift_bridgeObjectRelease(lVar13);
                uVar14 = local_210[2];
                lVar17 = local_1a8;
                goto LAB_10035a6f8;
              }
              lVar8 = lVar8 + -1;
              lVar17 = lVar17 + 0x48;
            }
            _swift_bridgeObjectRelease(lVar13);
            uVar14 = local_210[2];
            lVar17 = local_1a8;
          }
        }
        lVar12 = lVar12 + 1;
        FUN_100014e90(puVar15,FUN_100344010);
      } while (lVar12 != lVar17);
      goto LAB_10035a864;
    }
    _swift_bridgeObjectRetain();
    lVar13 = local_1e8;
  }
  else {
    lVar13 = lVar1;
    if (lVar17 != 0) {
      local_1b8 = param_3 + ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                            ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff));
      local_210[0] = uVar6;
      local_210[1] = param_1;
      FUN_100341864(lVar1,local_1e8,uStack_1d0,local_1d8,local_1e0,1);
      lVar17 = *(long *)(lVar12 + 0x48);
      local_218 = lVar12;
      _swift_bridgeObjectRetain(param_3);
      lVar12 = 0;
      local_1b0 = puVar16;
      do {
        FUN_100009368(local_1b8 + lVar17 * lVar12,puVar16,FUN_100344010);
        lVar8 = 0;
        FUN_1004220ac();
        lVar13 = DAT_100772c70;
        lVar8 = *(long *)(puVar16 + *(int *)(lVar8 + 0x34));
        _swift_bridgeObjectRetain(lVar8);
        if (lVar13 == -1) {
          lVar13 = *(long *)(lVar8 + 0x10);
          uVar10 = DAT_100783550;
          uVar3 = DAT_100783558;
          uVar4 = DAT_100783560;
          uVar5 = DAT_100783568;
        }
        else {
          _swift_once(&DAT_100772c70,FUN_100386ca0);
          lVar13 = *(long *)(lVar8 + 0x10);
          uVar10 = DAT_100783550;
          uVar3 = DAT_100783558;
          uVar4 = DAT_100783560;
          uVar5 = DAT_100783568;
        }
        DAT_100783550 = uVar10;
        DAT_100783558 = uVar3;
        DAT_100783560 = uVar4;
        DAT_100783568 = uVar5;
        if (lVar13 != 0) {
          lVar11 = 0x20;
          do {
            puVar7 = (ulong *)(lVar8 + lVar11);
            uVar14 = puVar7[1];
            uVar6 = *puVar7;
            uStack_88 = puVar7[5];
            local_90 = puVar7[4];
            uStack_78 = puVar7[7];
            uStack_80 = puVar7[6];
            local_70 = puVar7[8];
            uVar19 = puVar7[3];
            uVar18 = puVar7[2];
            local_b0 = uVar6;
            uStack_a8 = uVar14;
            local_a0 = uVar18;
            uStack_98 = uVar19;
            FUN_10034dfa0(uVar6,uVar14,uVar18,uVar19,uVar10,uVar3,uVar4,uVar5);
            if ((uVar6 & 1) != 0) {
              FUN_1003414fc(&local_b0);
              puVar7 = &local_b0;
              FUN_100397db4();
              if (unaff_x21 == 0) {
                _swift_bridgeObjectRelease(lVar8);
                if (puVar7 == (ulong *)0x0) goto LAB_10035a528;
                FUN_10034e458(uVar14,uVar18,uVar19,local_1e8,uStack_1d0,local_1d8);
                _swift_unknownObjectRelease(puVar7);
                if ((uVar14 & 1) == 0) goto LAB_10035a528;
                _swift_bridgeObjectRelease(local_1f0);
                puVar15 = local_1b0;
                goto LAB_10035a8fc;
              }
              _swift_errorRelease(unaff_x21);
              unaff_x21 = 0;
              break;
            }
            lVar11 = lVar11 + 0x48;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        _swift_bridgeObjectRelease(lVar8);
LAB_10035a528:
        puVar16 = local_1b0;
        lVar12 = lVar12 + 1;
        FUN_100014e90(local_1b0,FUN_100344010);
      } while (lVar12 != local_1a8);
LAB_10035a864:
      _swift_bridgeObjectRelease(local_1f0);
      uVar10 = 1;
      uVar6 = local_210[0];
      param_1 = local_210[1];
      lVar12 = local_218;
      goto LAB_10035a89c;
    }
  }
  _swift_unknownObjectRetain(lVar13);
  uVar10 = 1;
LAB_10035a89c:
  (**(code **)(lVar12 + 0x38))(param_1,uVar10,1,uVar6);
  FUN_100341928(lVar1,local_1e8,uStack_1d0,local_1d8,local_1e0,local_1f4);
  return;
}

