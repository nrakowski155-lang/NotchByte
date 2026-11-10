// rea decompile_all
// name: FUN_1003de16c
// address: 0x1003de16c
// body: available
// range: 0x1003de16c-0x1003dea13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003de7f0) */

undefined1  [16] FUN_1003de16c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  code *pcVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *puVar13;
  long extraout_x8;
  long *plVar14;
  ulong uVar15;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  ulong local_280 [4];
  long *local_260;
  long local_258;
  ulong local_250;
  long local_248;
  long local_240;
  long local_238;
  long *local_230;
  long local_228;
  ulong local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined2 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined2 local_180;
  ulong local_178;
  ulong local_170;
  long local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined2 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined2 local_d0;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  
  puVar13 = &DAT_100774538;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  lVar21 = (long)local_280 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_100344010();
  lVar20 = *(long *)(lVar6 + -8);
  lVar19 = *(long *)(lVar20 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar14 = (long *)(lVar21 - (lVar19 + 0xfU & 0xfffffffffffffff0));
  local_230 = plVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)plVar14 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar14 = (long *)(lVar18 - extraout_x12_00);
  local_170 = *(ulong *)(param_1 + 0x10);
  local_178 = 0;
  local_168 = param_1;
  FUN_1003ddce4(lVar21);
  lVar7 = lVar21;
  local_228 = lVar20;
  (**(code **)(lVar20 + 0x30))(lVar21,1,lVar6);
  lVar6 = local_168;
  if ((int)lVar7 == 1) {
    _swift_bridgeObjectRetain(param_1);
    _swift_bridgeObjectRelease(lVar6);
    FUN_1003dea24(lVar21);
    puVar13 = (undefined *)0x0;
    pcVar10 = FUN_1004178c8;
  }
  else {
    FUN_10023d79c(lVar21,plVar14);
    uVar17 = local_170;
    uVar22 = local_178;
    local_238 = local_168;
    if ((*(ulong *)(local_168 + 0x10) < local_178) || (*(ulong *)(local_168 + 0x10) < local_170)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x1003de9f4);
      (*pcVar10)();
    }
    local_280[2] = lVar19;
    local_280[3] = lVar18;
    local_260 = plVar14;
    if (local_170 == local_178) {
      lVar6 = *plVar14;
      _swift_bridgeObjectRetain(param_1);
      _swift_bridgeObjectRelease(local_238);
      if (lVar6 != 0) {
        lVar7 = 0;
        FUN_1004220ac();
        lVar6 = DAT_100772c88;
        lVar7 = *(long *)((long)plVar14 + (long)*(int *)(lVar7 + 0x34));
        _swift_bridgeObjectRetain(lVar7);
        if (lVar6 == -1) {
          lVar6 = *(long *)(lVar7 + 0x10);
          uVar1 = DAT_1007835b0;
          uVar2 = DAT_1007835b8;
          uVar3 = DAT_1007835c0;
          uVar4 = DAT_1007835c8;
        }
        else {
          _swift_once(&DAT_100772c88,FUN_100386ff4);
          lVar6 = *(long *)(lVar7 + 0x10);
          uVar1 = DAT_1007835b0;
          uVar2 = DAT_1007835b8;
          uVar3 = DAT_1007835c0;
          uVar4 = DAT_1007835c8;
        }
        DAT_1007835b0 = uVar1;
        DAT_1007835b8 = uVar2;
        DAT_1007835c0 = uVar3;
        DAT_1007835c8 = uVar4;
        if (lVar6 != 0) {
          lVar21 = 0x20;
          do {
            puVar9 = (ulong *)(lVar7 + lVar21);
            uVar17 = puVar9[1];
            uVar22 = *puVar9;
            uStack_98 = puVar9[5];
            local_a0 = puVar9[4];
            uStack_88 = puVar9[7];
            uStack_90 = puVar9[6];
            local_80 = puVar9[8];
            uStack_a8 = puVar9[3];
            local_b0 = puVar9[2];
            local_c0 = uVar22;
            uStack_b8 = uVar17;
            FUN_10034dfa0(uVar22,uVar17,local_b0,uStack_a8,uVar1,uVar2,uVar3,uVar4);
            uVar12 = (uint)uVar17;
            if ((uVar22 & 1) != 0) {
              FUN_1003414fc(&local_c0);
              FUN_100380af0(&local_c0);
              _swift_bridgeObjectRelease(lVar7);
              plVar14 = local_260;
              if ((uVar12 >> 8 & 1) != 0) goto LAB_1003de3a8;
              goto LAB_1003de738;
            }
            lVar21 = lVar21 + 0x48;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        _swift_bridgeObjectRelease(lVar7);
LAB_1003de3a8:
        uVar17 = local_280[3];
        uVar22 = local_280[2];
        FUN_10023d79c(local_260,local_280[3]);
        uVar15 = (ulong)*(byte *)(local_228 + 0x50);
        uVar16 = uVar15 + 0x10 & (uVar15 ^ 0xffffffffffffffff);
        puVar11 = &DAT_100736818;
        _swift_allocObject(&DAT_100736818,uVar16 + uVar22,uVar15 | 7);
        FUN_10023d79c(uVar17,puVar11 + uVar16);
        puVar13 = &DAT_100736840;
        _swift_allocObject(&DAT_100736840,0x20,7);
        *(code **)(puVar13 + 0x10) = FUN_1003deee4;
        *(undefined **)(puVar13 + 0x18) = puVar11;
        pcVar10 = thunk_FUN_100003730;
        goto LAB_1003de9b4;
      }
    }
    else {
      local_280[1] = (ulong)*(byte *)(local_228 + 0x50);
      local_280[0] = ~local_280[1];
      local_248 = local_168 + (local_280[1] + 0x20 & (local_280[1] ^ 0xffffffffffffffff));
      _swift_bridgeObjectRetain(param_1);
      local_240 = 0;
      local_258 = 0;
      local_250 = uVar17;
      plVar14 = local_230;
      do {
        if ((long)uVar17 <= (long)uVar22) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1003de9e8);
          (*pcVar10)();
        }
        if (*(long *)(local_238 + 0x10) <= (long)uVar22) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1003de9ec);
          (*pcVar10)();
        }
        local_220 = uVar22;
        FUN_100341950(local_248 + *(long *)(local_228 + 0x48) * uVar22,plVar14);
        lVar7 = 0;
        FUN_1004220ac();
        lVar6 = DAT_100772c88;
        lVar7 = *(long *)((long)plVar14 + (long)*(int *)(lVar7 + 0x34));
        _swift_bridgeObjectRetain(lVar7);
        if (lVar6 == -1) {
          lVar6 = *(long *)(lVar7 + 0x10);
          uVar1 = DAT_1007835b0;
          uVar2 = DAT_1007835b8;
          uVar3 = DAT_1007835c0;
          uVar4 = DAT_1007835c8;
        }
        else {
          _swift_once(&DAT_100772c88,FUN_100386ff4);
          lVar6 = *(long *)(lVar7 + 0x10);
          uVar1 = DAT_1007835b0;
          uVar2 = DAT_1007835b8;
          uVar3 = DAT_1007835c0;
          uVar4 = DAT_1007835c8;
        }
        DAT_1007835b0 = uVar1;
        DAT_1007835b8 = uVar2;
        DAT_1007835c0 = uVar3;
        DAT_1007835c8 = uVar4;
        if (lVar6 != 0) {
          lVar21 = 0x20;
          do {
            puVar9 = (ulong *)(lVar7 + lVar21);
            uStack_98 = puVar9[5];
            local_a0 = puVar9[4];
            uStack_88 = puVar9[7];
            uStack_90 = puVar9[6];
            local_80 = puVar9[8];
            uStack_a8 = puVar9[3];
            local_b0 = puVar9[2];
            uVar17 = puVar9[1];
            uVar22 = *puVar9;
            local_c0 = uVar22;
            uStack_b8 = uVar17;
            FUN_10034dfa0(uVar22,uVar17,local_b0,uStack_a8,uVar1,uVar2,uVar3,uVar4);
            if ((uVar22 & 1) != 0) {
              FUN_1003414fc(&local_c0);
              lVar6 = local_258;
              puVar9 = &local_c0;
              FUN_100380af0();
              local_258 = lVar6;
              if (lVar6 != 0) {
                _swift_bridgeObjectRelease(local_238);
                _swift_bridgeObjectRelease(lVar7);
                FUN_10023d864(local_260);
                uVar22 = local_280[3];
                FUN_10023d79c(local_230,local_280[3]);
                uVar17 = local_280[1] + 0x10 & local_280[0];
                uVar15 = local_280[2] + uVar17 + 7 & 0xfffffffffffffff8;
                puVar11 = &DAT_1007367c8;
                _swift_allocObject(&DAT_1007367c8,uVar15 + 8,local_280[1] | 7);
                FUN_10023d79c(uVar22,puVar11 + uVar17);
                *(long *)(puVar11 + uVar15) = local_258;
                puVar13 = &DAT_1007367f0;
                _swift_allocObject(&DAT_1007367f0,0x20,7);
                *(code **)(puVar13 + 0x10) = thunk_FUN_1003df138;
                *(undefined **)(puVar13 + 0x18) = puVar11;
                pcVar10 = thunk_FUN_100003730;
                goto LAB_1003de9b4;
              }
              _swift_bridgeObjectRelease(lVar7);
              plVar14 = local_230;
              if (*local_230 == 0) goto LAB_1003de570;
              if (((uint)uVar17 >> 8 & 1) != 0) goto LAB_1003de748;
              if (((uVar17 & 1) != 0) || (local_240 <= (long)puVar9)) goto LAB_1003de570;
              _swift_bridgeObjectRelease(local_238);
              FUN_10023d864(local_260);
              uVar22 = local_280[3];
              FUN_10023d79c(plVar14,local_280[3]);
              uVar17 = local_280[1] + 0x10 & local_280[0];
              uVar15 = local_280[2] + uVar17 + 7 & 0xfffffffffffffff8;
              puVar11 = &DAT_100736778;
              _swift_allocObject(&DAT_100736778,uVar15 + 0x10,local_280[1] | 7);
              FUN_10023d79c(uVar22,puVar11 + uVar17);
              *(ulong **)(puVar11 + uVar15) = puVar9;
              *(long *)(puVar11 + uVar15 + 8) = local_240;
              puVar13 = &DAT_1007367a0;
              _swift_allocObject(&DAT_1007367a0,0x20,7);
              *(code **)(puVar13 + 0x10) = FUN_1003dec7c;
              *(undefined **)(puVar13 + 0x18) = puVar11;
              pcVar10 = thunk_FUN_100003730;
              goto LAB_1003de9b4;
            }
            lVar21 = lVar21 + 0x48;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        _swift_bridgeObjectRelease(lVar7);
        if (*local_230 != 0) {
LAB_1003de748:
          plVar14 = local_230;
          _swift_bridgeObjectRelease(local_238);
          FUN_10023d864(local_260);
          uVar22 = local_280[3];
          FUN_10023d79c(plVar14,local_280[3]);
          uVar17 = local_280[1] + 0x10 & local_280[0];
          puVar11 = &DAT_100736728;
          _swift_allocObject(&DAT_100736728,uVar17 + local_280[2],local_280[1] | 7);
          FUN_10023d79c(uVar22,puVar11 + uVar17);
          puVar13 = &DAT_100736750;
          _swift_allocObject(&DAT_100736750,0x20,7);
          *(code **)(puVar13 + 0x10) = FUN_1003dea68;
          *(undefined **)(puVar13 + 0x18) = puVar11;
          pcVar10 = FUN_100003730;
          goto LAB_1003de9b4;
        }
LAB_1003de570:
        plVar14 = local_230;
        lVar7 = local_230[0xd];
        lVar21 = local_230[0x26];
        lVar6 = *(long *)(lVar7 + 0x10);
        if (lVar6 == *(long *)(lVar21 + 0x10)) {
          if ((lVar6 != 0) && (lVar7 != lVar21)) {
            _swift_bridgeObjectRetain(lVar7);
            _swift_bridgeObjectRetain(lVar21);
            lVar18 = 0x20;
            while( true ) {
              lVar6 = lVar6 + -1;
              puVar8 = (undefined8 *)(lVar7 + lVar18);
              uStack_208 = puVar8[1];
              local_210 = *puVar8;
              uStack_1f8 = puVar8[3];
              local_200 = puVar8[2];
              uStack_1e8 = puVar8[5];
              local_1f0 = puVar8[4];
              uStack_1d8 = puVar8[7];
              uStack_1e0 = puVar8[6];
              local_1d0 = *(undefined2 *)(puVar8 + 8);
              puVar8 = (undefined8 *)(lVar21 + lVar18);
              uStack_198 = puVar8[5];
              uStack_1a0 = puVar8[4];
              uStack_188 = puVar8[7];
              local_190 = puVar8[6];
              local_180 = *(undefined2 *)(puVar8 + 8);
              uStack_1a8 = puVar8[3];
              local_1b0 = puVar8[2];
              uStack_1b8 = puVar8[1];
              local_1c0 = *puVar8;
              uStack_108 = puVar8[1];
              local_110 = *puVar8;
              uStack_f8 = puVar8[3];
              uStack_100 = puVar8[2];
              uStack_e8 = puVar8[5];
              local_f0 = puVar8[4];
              uStack_d8 = puVar8[7];
              uStack_e0 = puVar8[6];
              local_d0 = *(undefined2 *)(puVar8 + 8);
              local_160 = local_210;
              uStack_158 = uStack_208;
              uStack_150 = local_200;
              uStack_148 = uStack_1f8;
              local_140 = local_1f0;
              uStack_138 = uStack_1e8;
              uStack_130 = uStack_1e0;
              uStack_128 = uStack_1d8;
              local_120 = local_1d0;
              FUN_10033c8e8(&local_210,FUN_10033b85c);
              FUN_10033c8e8(&local_1c0,FUN_10033b85c);
              puVar8 = &local_160;
              FUN_10035c8d8(puVar8,&local_110);
              FUN_10033c8e8(&local_1c0,FUN_10033b8f4);
              FUN_10033c8e8(&local_210,FUN_10033b8f4);
              if (((ulong)puVar8 & 1) == 0) break;
              if (lVar6 == 0) {
                _swift_bridgeObjectRelease(lVar7);
                _swift_bridgeObjectRelease(lVar21);
                goto LAB_1003de6f4;
              }
              lVar18 = lVar18 + 0x48;
            }
            _swift_bridgeObjectRelease(lVar7);
            _swift_bridgeObjectRelease(lVar21);
            goto LAB_1003de460;
          }
LAB_1003de6f4:
          uVar22 = local_220;
          FUN_10023d864(plVar14);
          uVar17 = local_250;
        }
        else {
LAB_1003de460:
          uVar17 = local_250;
          FUN_10023d864(plVar14);
          bVar5 = SCARRY8(local_240,1);
          local_240 = local_240 + 1;
          uVar22 = local_220;
          if (bVar5) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x1003de9f0);
            (*pcVar10)();
          }
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar17);
      _swift_bridgeObjectRelease(local_238);
      plVar14 = local_260;
    }
LAB_1003de738:
    FUN_10023d864(plVar14);
    pcVar10 = (code *)0x0;
    puVar13 = (undefined *)0x0;
  }
LAB_1003de9b4:
  auVar23._8_8_ = puVar13;
  auVar23._0_8_ = pcVar10;
  return auVar23;
}

