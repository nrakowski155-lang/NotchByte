// rea decompile_all
// name: FUN_1004137c8
// address: 0x1004137c8
// body: available
// range: 0x1004137c8-0x10041441f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004137c8(ulong param_1,ulong param_2,ulong param_3,ulong param_4,long *param_5)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  ulong *puVar4;
  long extraout_x8;
  ulong uVar5;
  long extraout_x12;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long lVar6;
  long unaff_x21;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_1d0 [8];
  long *local_1c8;
  undefined1 *local_1c0;
  long local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  long local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  undefined8 local_168;
  ulong local_160;
  long local_158;
  long local_150;
  ulong *local_148;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  ulong local_120;
  ulong local_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  
  lVar3 = 0;
  local_1c8 = param_5;
  FUN_100344010();
  local_1b8 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  local_1c0 = auStack_1d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar5 = (long)(auStack_1d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x13;
  local_180 = uVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = uVar5 - extraout_x13_00;
  local_198 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar5 = lVar3 - extraout_x13_01;
  uVar9 = *(ulong *)(extraout_x12 + 0x48);
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100414418);
    (*pcVar1)();
  }
  if ((param_2 - param_1 == -0x8000000000000000) && (uVar9 == 0xffffffffffffffff)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10041441c);
    (*pcVar1)();
  }
  if ((param_3 - param_2 == -0x8000000000000000) && (uVar9 == 0xffffffffffffffff)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100414420);
    (*pcVar1)();
  }
  lVar3 = 0;
  if (uVar9 != 0) {
    lVar3 = (long)(param_2 - param_1) / (long)uVar9;
  }
  lVar6 = 0;
  if (uVar9 != 0) {
    lVar6 = (long)(param_3 - param_2) / (long)uVar9;
  }
  local_120 = param_4;
  local_118 = param_1;
  if (lVar3 < lVar6) {
    lVar6 = lVar3 * uVar9;
    if ((param_4 < param_1) || (param_1 + lVar6 <= param_4)) {
      _swift_arrayInitWithTakeFrontToBack(param_4,param_1,lVar3,local_1b8);
    }
    else if (param_4 != param_1) {
      _swift_arrayInitWithTakeBackToFront(param_4,param_1,lVar3,local_1b8);
    }
    local_180 = param_4 + lVar6;
    uVar12 = uVar5;
    local_128 = local_180;
    uVar11 = local_118;
    if (0 < lVar6 && param_2 < param_3) {
      do {
        local_1a0 = uVar12;
        local_1a8 = uVar9;
        local_188 = param_1;
        FUN_100009368(param_2,uVar5,FUN_100344010);
        FUN_100009368(param_4,local_198,FUN_100344010);
        lVar6 = 0;
        FUN_1004220ac();
        lVar3 = DAT_100772c70;
        lVar7 = *(long *)(uVar5 + (long)*(int *)(lVar6 + 0x34));
        _swift_bridgeObjectRetain(lVar7);
        if (lVar3 != -1) {
          _swift_once(&DAT_100772c70,FUN_100386ca0);
        }
        lVar3 = *(long *)(lVar7 + 0x10);
        local_190 = param_4;
        if (lVar3 != 0) {
          lVar8 = 0x20;
          do {
            puVar4 = (ulong *)(lVar7 + lVar8);
            uVar9 = puVar4[1];
            uVar5 = *puVar4;
            uStack_98 = puVar4[5];
            local_a0 = puVar4[4];
            uStack_88 = puVar4[7];
            uStack_90 = puVar4[6];
            local_80 = puVar4[8];
            uVar12 = puVar4[3];
            uVar11 = puVar4[2];
            local_c0 = uVar5;
            uStack_b8 = uVar9;
            local_b0 = uVar11;
            uStack_a8 = uVar12;
            FUN_10034dfa0();
            if ((uVar5 & 1) != 0) {
              FUN_1003414fc(&local_c0);
              puVar4 = &local_c0;
              FUN_100397db4();
              if (unaff_x21 != 0) {
                _swift_errorRelease(unaff_x21);
                _swift_bridgeObjectRelease(lVar7);
                lVar3 = 0;
                unaff_x21 = 0;
                goto LAB_100413b94;
              }
              _swift_bridgeObjectRelease(lVar7);
              uVar5 = local_1c8[1];
              if (*local_1c8 == 0) {
                local_168 = 0;
                local_160 = uVar5;
                local_158 = local_1c8[2];
                local_150 = local_1c8[3];
                local_148 = puVar4;
                local_140 = uVar9;
                local_138 = uVar11;
                local_130 = uVar12;
                FUN_10026ac50(&local_168);
              }
              else {
                FUN_10034e458();
                _swift_unknownObjectRelease(puVar4);
                if ((uVar5 & 1) != 0) {
                  lVar3 = 1;
                  goto LAB_100413b94;
                }
              }
              lVar3 = -1;
              goto LAB_100413b94;
            }
            lVar8 = lVar8 + 0x48;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        _swift_bridgeObjectRelease(lVar7);
        lVar3 = 0;
LAB_100413b94:
        lVar7 = *(long *)(local_198 + *(int *)(lVar6 + 0x34));
        lVar6 = *(long *)(lVar7 + 0x10);
        if (lVar6 != 0) {
          lVar8 = 0x20;
          do {
            puVar4 = (ulong *)(lVar7 + lVar8);
            uVar9 = puVar4[1];
            uVar5 = *puVar4;
            uStack_e8 = puVar4[5];
            uStack_f0 = puVar4[4];
            uStack_d8 = puVar4[7];
            local_e0 = puVar4[6];
            local_d0 = puVar4[8];
            uVar12 = puVar4[3];
            uVar11 = puVar4[2];
            local_110 = uVar5;
            uStack_108 = uVar9;
            local_100 = uVar11;
            uStack_f8 = uVar12;
            FUN_10034dfa0();
            if ((uVar5 & 1) != 0) {
              _swift_bridgeObjectRetain(lVar7);
              FUN_1003414fc(&local_110);
              puVar4 = &local_110;
              FUN_100397db4();
              uVar5 = local_1a0;
              if (unaff_x21 != 0) {
                _swift_errorRelease(unaff_x21);
                _swift_bridgeObjectRelease(lVar7);
                lVar6 = 0;
                unaff_x21 = 0;
                goto LAB_100413c2c;
              }
              _swift_bridgeObjectRelease(lVar7);
              uVar5 = local_1c8[1];
              if (*local_1c8 == 0) {
                local_168 = 0;
                local_160 = uVar5;
                local_158 = local_1c8[2];
                local_150 = local_1c8[3];
                local_148 = puVar4;
                local_140 = uVar9;
                local_138 = uVar11;
                local_130 = uVar12;
                FUN_10026ac50(&local_168);
              }
              else {
                FUN_10034e458();
                _swift_unknownObjectRelease(puVar4);
                if ((uVar5 & 1) != 0) {
                  lVar6 = 1;
                  uVar5 = local_1a0;
                  goto LAB_100413c2c;
                }
              }
              lVar6 = -1;
              uVar5 = local_1a0;
              goto LAB_100413c2c;
            }
            lVar8 = lVar8 + 0x48;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        lVar6 = 0;
        uVar5 = local_1a0;
LAB_100413c2c:
        param_1 = local_188;
        FUN_100014e90(local_198,FUN_100344010);
        FUN_100014e90(uVar5,FUN_100344010);
        param_4 = local_190;
        uVar9 = local_1a8;
        if (lVar6 < lVar3) {
          uVar13 = param_2 + local_1a8;
          if ((param_1 < param_2) || (uVar13 <= param_1)) {
            _swift_arrayInitWithTakeFrontToBack(param_1,param_2,1,local_1b8);
            uVar11 = local_120;
          }
          else {
            uVar11 = local_120;
            if (param_1 != param_2) {
              _swift_arrayInitWithTakeBackToFront(param_1,param_2,1,local_1b8);
              uVar11 = local_120;
            }
          }
        }
        else {
          param_4 = local_190 + local_1a8;
          uVar13 = param_2;
          if ((param_1 < local_190) || (param_4 <= param_1)) {
            _swift_arrayInitWithTakeFrontToBack(param_1,local_190,1,local_1b8);
            uVar11 = param_4;
          }
          else {
            uVar11 = param_4;
            if (param_1 != local_190) {
              _swift_arrayInitWithTakeBackToFront(param_1,local_190,1,local_1b8);
              uVar11 = param_4;
            }
          }
        }
        local_120 = uVar11;
        param_1 = param_1 + uVar9;
        uVar11 = param_1;
      } while ((param_4 < local_180) &&
              (param_2 = uVar13, uVar9 = local_1a8, uVar12 = local_1a0, uVar11 = param_1,
              uVar13 < param_3));
    }
  }
  else {
    lVar3 = lVar6 * uVar9;
    if ((param_4 < param_2) || (param_2 + lVar3 <= param_4)) {
      _swift_arrayInitWithTakeFrontToBack(param_4,param_2,lVar6,local_1b8);
    }
    else if (param_4 != param_2) {
      _swift_arrayInitWithTakeBackToFront(param_4,param_2,lVar6,local_1b8);
    }
    uVar5 = param_4 + lVar3;
    local_128 = uVar5;
    uVar11 = param_2;
    if (0 < lVar3 && param_1 < param_2) {
      local_198 = -uVar9;
      puVar10 = local_1c0;
      local_190 = param_4;
      local_188 = param_1;
      local_118 = param_2;
      do {
        uVar11 = local_180;
        lVar3 = local_198;
        uVar9 = uVar5 + local_198;
        local_1a0 = uVar5;
        FUN_100009368(uVar9,local_180,FUN_100344010);
        local_1b0 = param_2 + lVar3;
        FUN_100009368(local_1b0,puVar10,FUN_100344010);
        lVar6 = 0;
        FUN_1004220ac();
        lVar3 = DAT_100772c70;
        lVar7 = *(long *)(uVar11 + (long)*(int *)(lVar6 + 0x34));
        _swift_bridgeObjectRetain(lVar7);
        if (lVar3 != -1) {
          _swift_once(&DAT_100772c70,FUN_100386ca0);
        }
        lVar3 = *(long *)(lVar7 + 0x10);
        local_1a8 = uVar9;
        if (lVar3 == 0) {
          _swift_bridgeObjectRelease(lVar7);
          lVar3 = 0;
        }
        else {
          lVar8 = 0x20;
          do {
            puVar4 = (ulong *)(lVar7 + lVar8);
            uVar9 = puVar4[1];
            uVar5 = *puVar4;
            uStack_98 = puVar4[5];
            local_a0 = puVar4[4];
            uStack_88 = puVar4[7];
            uStack_90 = puVar4[6];
            local_80 = puVar4[8];
            uVar12 = puVar4[3];
            uVar11 = puVar4[2];
            local_c0 = uVar5;
            uStack_b8 = uVar9;
            local_b0 = uVar11;
            uStack_a8 = uVar12;
            FUN_10034dfa0();
            if ((uVar5 & 1) != 0) {
              FUN_1003414fc(&local_c0);
              puVar4 = &local_c0;
              FUN_100397db4();
              if (unaff_x21 != 0) {
                _swift_errorRelease(unaff_x21);
                _swift_bridgeObjectRelease(lVar7);
                lVar3 = 0;
                unaff_x21 = 0;
                puVar10 = local_1c0;
                goto LAB_100414104;
              }
              _swift_bridgeObjectRelease(lVar7);
              uVar5 = local_1c8[1];
              if (*local_1c8 == 0) {
                local_168 = 0;
                local_160 = uVar5;
                local_158 = local_1c8[2];
                local_150 = local_1c8[3];
                local_148 = puVar4;
                local_140 = uVar9;
                local_138 = uVar11;
                local_130 = uVar12;
                FUN_10026ac50(&local_168);
              }
              else {
                FUN_10034e458();
                _swift_unknownObjectRelease(puVar4);
                if ((uVar5 & 1) != 0) {
                  lVar3 = 1;
                  puVar10 = local_1c0;
                  goto LAB_100414104;
                }
              }
              lVar3 = -1;
              puVar10 = local_1c0;
              goto LAB_100414104;
            }
            lVar8 = lVar8 + 0x48;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
          _swift_bridgeObjectRelease(lVar7);
          lVar3 = 0;
          puVar10 = local_1c0;
        }
LAB_100414104:
        lVar7 = *(long *)(puVar10 + *(int *)(lVar6 + 0x34));
        lVar6 = *(long *)(lVar7 + 0x10);
        if (lVar6 == 0) {
          lVar6 = 0;
          uVar9 = local_188;
        }
        else {
          lVar8 = 0x20;
          do {
            puVar4 = (ulong *)(lVar7 + lVar8);
            uVar11 = puVar4[1];
            uVar5 = *puVar4;
            uStack_e8 = puVar4[5];
            uStack_f0 = puVar4[4];
            uStack_d8 = puVar4[7];
            local_e0 = puVar4[6];
            local_d0 = puVar4[8];
            uVar13 = puVar4[3];
            uVar12 = puVar4[2];
            local_110 = uVar5;
            uStack_108 = uVar11;
            local_100 = uVar12;
            uStack_f8 = uVar13;
            FUN_10034dfa0();
            if ((uVar5 & 1) != 0) {
              _swift_bridgeObjectRetain(lVar7);
              FUN_1003414fc(&local_110);
              puVar4 = &local_110;
              FUN_100397db4();
              uVar9 = local_188;
              if (unaff_x21 != 0) {
                _swift_errorRelease(unaff_x21);
                _swift_bridgeObjectRelease(lVar7);
                lVar6 = 0;
                unaff_x21 = 0;
                puVar10 = local_1c0;
                goto LAB_1004142a4;
              }
              _swift_bridgeObjectRelease(lVar7);
              uVar5 = local_1c8[1];
              if (*local_1c8 == 0) {
                local_168 = 0;
                local_160 = uVar5;
                local_158 = local_1c8[2];
                local_150 = local_1c8[3];
                local_148 = puVar4;
                local_140 = uVar11;
                local_138 = uVar12;
                local_130 = uVar13;
                FUN_10026ac50(&local_168);
              }
              else {
                FUN_10034e458();
                _swift_unknownObjectRelease(puVar4);
                if ((uVar5 & 1) != 0) {
                  lVar6 = 1;
                  puVar10 = local_1c0;
                  goto LAB_1004142a4;
                }
              }
              lVar6 = -1;
              puVar10 = local_1c0;
              goto LAB_1004142a4;
            }
            lVar8 = lVar8 + 0x48;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
          lVar6 = 0;
          uVar9 = local_188;
          puVar10 = local_1c0;
        }
LAB_1004142a4:
        uVar12 = param_3 + local_198;
        FUN_100014e90(puVar10,FUN_100344010);
        FUN_100014e90(local_180,FUN_100344010);
        uVar13 = local_190;
        uVar5 = local_1a8;
        uVar11 = local_1b0;
        if (lVar6 < lVar3) {
          if ((param_3 < param_2) || (param_2 <= uVar12)) {
            _swift_arrayInitWithTakeFrontToBack(uVar12,local_1b0,1,local_1b8);
            param_2 = uVar11;
            uVar5 = local_1a0;
          }
          else {
            bVar2 = param_3 != param_2;
            param_2 = uVar11;
            uVar5 = local_1a0;
            if (bVar2) {
              _swift_arrayInitWithTakeBackToFront(uVar12,local_1b0,1,local_1b8);
              uVar5 = local_1a0;
            }
          }
        }
        else {
          local_128 = local_1a8;
          if ((param_3 < local_1a0) || (local_1a0 <= uVar12)) {
            _swift_arrayInitWithTakeFrontToBack(uVar12,local_1a8,1,local_1b8);
            uVar11 = local_118;
          }
          else {
            uVar11 = local_118;
            if (param_3 != local_1a0) {
              _swift_arrayInitWithTakeBackToFront(uVar12,local_1a8,1,local_1b8);
              uVar11 = local_118;
            }
          }
        }
        local_118 = uVar11;
        uVar11 = local_118;
      } while ((uVar13 < uVar5) && (param_3 = uVar12, uVar9 < param_2));
    }
  }
  local_118 = uVar11;
  FUN_10041331c(&local_118,&local_120,&local_128);
  return 1;
}

