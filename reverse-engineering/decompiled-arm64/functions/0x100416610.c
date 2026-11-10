// rea decompile_all
// name: FUN_100416610
// address: 0x100416610
// body: available
// range: 0x100416610-0x100416b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100416610(long param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  long extraout_x8;
  long lVar7;
  long extraout_x12;
  long extraout_x13;
  long extraout_x13_00;
  long lVar8;
  long unaff_x21;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long local_1a0;
  long local_198;
  long *local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  undefined8 local_140;
  ulong local_138;
  long local_130;
  long local_128;
  ulong *local_120;
  ulong local_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  
  lVar3 = 0;
  local_190 = param_5;
  local_178 = param_1;
  FUN_100344010();
  local_180 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar10 = (long)&local_1a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_188 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = lVar10 - extraout_x13_00;
  if (param_3 != param_2) {
    lVar7 = *param_4;
    local_168 = *(long *)(extraout_x12 + 0x48);
    local_1a0 = param_2;
    local_198 = param_3;
    local_170 = lVar3;
    local_160 = lVar10;
LAB_100416760:
    do {
      lVar9 = local_168;
      lVar11 = param_3 + -1;
      lVar8 = lVar7 + local_168 * param_3;
      FUN_100009368(lVar8,lVar3,FUN_100344010);
      lVar4 = lVar7 + lVar11 * lVar9;
      FUN_100009368(lVar4,lVar10,FUN_100344010);
      lVar5 = 0;
      FUN_1004220ac();
      lVar9 = DAT_100772c70;
      lVar3 = *(long *)(lVar3 + *(int *)(lVar5 + 0x34));
      _swift_bridgeObjectRetain(lVar3);
      if (lVar9 == -1) {
        lVar9 = *(long *)(lVar3 + 0x10);
        if (lVar9 == 0) goto LAB_10041694c;
LAB_1004167d8:
        lVar10 = 0x20;
        do {
          puVar6 = (ulong *)(lVar3 + lVar10);
          uVar13 = puVar6[1];
          uVar12 = *puVar6;
          uStack_88 = puVar6[5];
          local_90 = puVar6[4];
          uStack_78 = puVar6[7];
          uStack_80 = puVar6[6];
          local_70 = puVar6[8];
          uVar15 = puVar6[3];
          uVar14 = puVar6[2];
          local_b0 = uVar12;
          uStack_a8 = uVar13;
          local_a0 = uVar14;
          uStack_98 = uVar15;
          FUN_10034dfa0();
          if ((uVar12 & 1) != 0) {
            FUN_1003414fc(&local_b0);
            puVar6 = &local_b0;
            FUN_100397db4();
            if (unaff_x21 != 0) {
              _swift_errorRelease(unaff_x21);
              _swift_bridgeObjectRelease(lVar3);
              lVar9 = 0;
              unaff_x21 = 0;
              lVar10 = local_160;
              goto LAB_100416958;
            }
            _swift_bridgeObjectRelease(lVar3);
            uVar12 = local_190[1];
            if (*local_190 == 0) {
              local_140 = 0;
              local_138 = uVar12;
              local_130 = local_190[2];
              local_128 = local_190[3];
              local_120 = puVar6;
              local_118 = uVar13;
              local_110 = uVar14;
              uStack_108 = uVar15;
              FUN_10026ac50(&local_140);
            }
            else {
              FUN_10034e458();
              _swift_unknownObjectRelease(puVar6);
              if ((uVar12 & 1) != 0) {
                lVar9 = 1;
                lVar10 = local_160;
                goto LAB_100416958;
              }
            }
            lVar9 = -1;
            lVar10 = local_160;
            goto LAB_100416958;
          }
          lVar10 = lVar10 + 0x48;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        _swift_bridgeObjectRelease(lVar3);
        lVar9 = 0;
        lVar10 = local_160;
      }
      else {
        _swift_once(&DAT_100772c70,FUN_100386ca0);
        lVar9 = *(long *)(lVar3 + 0x10);
        if (lVar9 != 0) goto LAB_1004167d8;
LAB_10041694c:
        _swift_bridgeObjectRelease(lVar3);
        lVar9 = 0;
      }
LAB_100416958:
      lVar5 = *(long *)(lVar10 + *(int *)(lVar5 + 0x34));
      lVar3 = *(long *)(lVar5 + 0x10);
      if (lVar3 == 0) {
        lVar5 = 0;
      }
      else {
        lVar10 = 0x20;
        do {
          puVar6 = (ulong *)(lVar5 + lVar10);
          uVar13 = puVar6[1];
          uVar12 = *puVar6;
          uStack_d8 = puVar6[5];
          local_e0 = puVar6[4];
          uStack_c8 = puVar6[7];
          uStack_d0 = puVar6[6];
          local_c0 = puVar6[8];
          uVar15 = puVar6[3];
          uVar14 = puVar6[2];
          local_100 = uVar12;
          uStack_f8 = uVar13;
          local_f0 = uVar14;
          uStack_e8 = uVar15;
          FUN_10034dfa0();
          if ((uVar12 & 1) != 0) {
            _swift_bridgeObjectRetain(lVar5);
            FUN_1003414fc(&local_100);
            puVar6 = &local_100;
            FUN_100397db4();
            if (unaff_x21 != 0) {
              _swift_errorRelease(unaff_x21);
              _swift_bridgeObjectRelease(lVar5);
              lVar5 = 0;
              unaff_x21 = 0;
              lVar10 = local_160;
              goto LAB_100416ac4;
            }
            _swift_bridgeObjectRelease(lVar5);
            uVar12 = local_190[1];
            if (*local_190 == 0) {
              local_140 = 0;
              local_138 = uVar12;
              local_130 = local_190[2];
              local_128 = local_190[3];
              local_120 = puVar6;
              local_118 = uVar13;
              local_110 = uVar14;
              uStack_108 = uVar15;
              FUN_10026ac50(&local_140);
            }
            else {
              FUN_10034e458();
              _swift_unknownObjectRelease(puVar6);
              if ((uVar12 & 1) != 0) {
                lVar5 = 1;
                lVar10 = local_160;
                goto LAB_100416ac4;
              }
            }
            lVar5 = -1;
            lVar10 = local_160;
            goto LAB_100416ac4;
          }
          lVar10 = lVar10 + 0x48;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
        lVar5 = 0;
        lVar10 = local_160;
      }
LAB_100416ac4:
      lVar3 = local_170;
      FUN_100014e90(lVar10,FUN_100344010);
      FUN_100014e90(lVar3,FUN_100344010);
      lVar1 = local_188;
      if (lVar5 < lVar9) {
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100416b68);
          (*pcVar2)();
        }
        FUN_100014e4c(lVar8,local_188,FUN_100344010);
        _swift_arrayInitWithTakeFrontToBack(lVar8,lVar4,1,local_180);
        FUN_100014e4c(lVar1,lVar4,FUN_100344010);
        param_3 = lVar11;
        if (lVar11 != local_178) goto LAB_100416760;
      }
      param_3 = local_198 + 1;
      local_198 = param_3;
    } while (param_3 != local_1a0);
  }
  return;
}

