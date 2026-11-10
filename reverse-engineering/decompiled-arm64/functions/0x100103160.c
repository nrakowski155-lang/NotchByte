// rea decompile_all
// name: FUN_100103160
// address: 0x100103160
// body: available
// range: 0x100103160-0x1001037b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100103160(undefined8 param_1,Set param_2,undefined8 param_3,Set param_4,long param_5)

{
  undefined1 *puVar1;
  byte bVar2;
  long lVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  Set SVar7;
  HorizontalAlignment HVar8;
  undefined *puVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar11;
  long extraout_x8_03;
  Alignment AVar12;
  undefined8 *puVar13;
  UnitPoint UVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 in_d3;
  double dVar19;
  undefined8 uVar20;
  undefined8 uStack_250;
  undefined1 auStack_248 [8];
  undefined8 uStack_240;
  undefined1 auStack_238 [8];
  undefined8 auStack_230 [2];
  undefined *apuStack_220 [2];
  long local_210 [2];
  undefined *local_200;
  undefined *local_1f8 [3];
  undefined8 uStack_1e0;
  undefined8 local_1d8 [4];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8;
  undefined1 auStack_1a0 [40];
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  byte local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  byte local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  byte local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte local_a0;
  
  puVar5 = &DAT_100766908;
  local_1f8[1] = (undefined *)param_1;
  FUN_1000025c4();
  local_1f8[0] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar13 = (undefined8 *)((long)apuStack_220 + lVar3);
  puVar5 = &DAT_100766910;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  AVar12.unknown = (undefined *)((long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_1007644b0;
  FUN_1000025c4();
  apuStack_220[1] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  UVar14.unknown =
       (undefined *)((long)AVar12.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_1007644b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = (long)UVar14.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100766918;
  local_210[0] = lVar11;
  FUN_1000025c4();
  local_200 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_f0 = *(undefined8 *)(param_2.unknown + 0x58);
  uStack_e8 = *(undefined8 *)(param_2.unknown + 0x60);
  uStack_d8 = *(undefined8 *)(param_2.unknown + 0x70);
  uStack_e0 = *(undefined8 *)(param_2.unknown + 0x68);
  local_d0 = param_2.unknown[0x78];
  local_210[1] = lVar11;
  local_c0 = local_f0;
  uStack_b8 = uStack_e8;
  uStack_b0 = uStack_e0;
  uStack_a8 = uStack_d8;
  local_a0 = local_d0;
  FUN_10000fdac(&local_c0,FUN_1000110d4);
  FUN_1001891e8();
  puVar5 = param_4.unknown;
  FUN_10000fdac(&local_f0,FUN_1000111f8);
  puVar6 = &local_c0;
  FUN_10000fdac(puVar6,FUN_1000110d4);
  FUN_1001891e8();
  puVar9 = puVar5;
  FUN_10000fdac(&local_f0,FUN_1000111f8);
  _swift_bridgeObjectRelease(puVar5);
  if (SUB168(SEXT816((long)puVar6) * SEXT816(0x32),8) != (long)puVar6 * 0x32 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001037a4);
    (*pcVar4)();
  }
  FUN_10000fdac(&local_c0,FUN_1000110d4);
  FUN_1001891e8();
  puVar5 = puVar9;
  lVar10 = param_5;
  FUN_10000fdac(&local_f0,FUN_1000111f8);
  _swift_bridgeObjectRelease(puVar9);
  if (SUB168(SEXT816(param_5) * SEXT816(0x32),8) != param_5 * 0x32 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001037a8);
    (*pcVar4)();
  }
  dVar19 = (double)(long)((double)((long)puVar6 * 0x32) / (double)(param_5 * 0x32));
  if (0x7fefffffffffffff < (ulong)ABS(dVar19)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001037ac);
    (*pcVar4)();
  }
  if (-9.223372036854778e+18 < dVar19) {
    if (dVar19 < 9.223372036854776e+18) {
      FUN_10000fdac(&local_c0,FUN_1000110d4);
      FUN_1001891e8();
      FUN_10000fdac(&local_f0,FUN_1000111f8);
      _swift_bridgeObjectRelease(puVar5);
      local_170 = *(undefined8 *)(param_2.unknown + 0x20);
      uStack_168 = *(undefined8 *)(param_2.unknown + 0x28);
      uStack_158 = *(undefined8 *)(param_2.unknown + 0x38);
      uVar20 = *(undefined8 *)(param_2.unknown + 0x30);
      uStack_148 = *(undefined8 *)(param_2.unknown + 0x48);
      uVar18 = *(undefined8 *)(param_2.unknown + 0x40);
      local_140 = param_2.unknown[0x50];
      local_160 = uVar20;
      uStack_150 = uVar18;
      local_130 = local_170;
      uStack_128 = uStack_168;
      uStack_120 = uVar20;
      uStack_118 = uStack_158;
      local_110 = uVar18;
      uStack_108 = uStack_148;
      local_100 = local_140;
      FUN_10005b688(&local_130,FUN_10005afb4);
      FUN_1001881b4(auStack_1a0);
      FUN_10005b688(&local_170,FUN_10005b054);
      FUN_1000360f8(auStack_1a0);
      if (*(long *)(param_4.unknown + 0x10) == 0) {
        _swift_bridgeObjectRelease();
        HVar8 = SwiftUI::HorizontalAlignment::get_center(param_4.unknown);
        *(undefined **)AVar12.unknown = HVar8.unknown;
        *(undefined8 *)((long)AVar12.unknown + 8) = 0;
        *(undefined1 *)((long)AVar12.unknown + 0x10) = 1;
        puVar5 = &DAT_100766970;
        FUN_1000025c4();
        FUN_1001037b4((long)AVar12.unknown + (long)*(int *)(puVar5 + 0x2c));
        SVar7 = SwiftUI::Edge::Set::get_horizontal(param_2);
        uVar15 = local_178;
        SwiftUI::EdgeInsets::init((CGFloat)SVar7.unknown);
        puVar5 = &DAT_100766910;
        uVar17 = uVar20;
        FUN_100009848(AVar12.unknown,UVar14.unknown,&DAT_100766910);
        puVar1 = UVar14.unknown + *(int *)(apuStack_220[1] + 0x24);
        *puVar1 = (char)SVar7.unknown;
        *(undefined8 *)(puVar1 + 8) = uVar15;
        *(undefined8 *)(puVar1 + 0x10) = uVar20;
        *(undefined8 *)(puVar1 + 0x18) = uVar18;
        *(undefined8 *)(puVar1 + 0x20) = in_d3;
        puVar1[0x28] = 0;
        FUN_100009a38();
        AVar12 = SwiftUI::Alignment::get_center(AVar12);
        *(undefined **)(lVar11 + -0x10) = AVar12.unknown;
        *(undefined **)(lVar11 + -8) = puVar5;
        *(undefined1 *)(lVar11 + -0x18) = 1;
        *(undefined8 *)(lVar11 + -0x20) = 0;
        *(undefined1 *)(lVar11 + -0x28) = 1;
        *(undefined8 *)(lVar11 + -0x30) = 0;
        lVar3 = local_210[0];
        FUN_1000c18f0(local_210[0],0,1,0,1,0x7ff0000000000000,0,0,1);
        uVar20 = FUN_100009a38(UVar14.unknown,&DAT_1007644b0);
        SwiftUI::UnitPoint::get_center(UVar14);
        lVar11 = local_210[1];
        FUN_100009848(lVar3,local_210[1],&DAT_1007644b8);
        puVar6 = (undefined8 *)(lVar11 + *(int *)(local_200 + 0x24));
        auVar16 = NEON_fmov(0x3ff0000000000000,8);
        puVar6[1] = auVar16._8_8_;
        *puVar6 = auVar16._0_8_;
        puVar6[2] = uVar20;
        puVar6[3] = uVar17;
        FUN_100009a38(lVar3,&DAT_1007644b8);
        FUN_100009848(lVar11,puVar13,&DAT_100766918);
        _swift_storeEnumTagMultiPayload(puVar13,local_1f8[0],0);
        FUN_1000025c4(&DAT_100766920);
        FUN_100009990(&DAT_100766928,&DAT_100766918,FUN_1001059ac,
                      PTR___protocol_witness_table_for_SwiftUI__ScaleEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff690
                     );
        FUN_100009990(&DAT_100766948,&DAT_100766920,FUN_100105a58,
                      PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
                     );
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar13);
        FUN_100009a38(lVar11,&DAT_100766918);
      }
      else {
        FUN_100103e20(local_1f8 + 2,param_2.unknown,param_4.unknown,(long)dVar19,lVar10);
        _swift_bridgeObjectRelease();
        bVar2 = *param_2.unknown;
        if ((bVar2 == 3) || (uVar20 = local_178, bVar2 == 0)) {
          uVar20 = 0;
        }
        uVar18 = 0;
        if ((bVar2 & 0xfe) != 2) {
          uVar18 = local_178;
        }
        SVar7 = SwiftUI::Edge::Set::get_all(param_4);
        local_1a8 = 0;
        *(undefined8 *)((long)apuStack_220 + lVar3 + 8) = uStack_1e0;
        *puVar13 = local_1f8[2];
        *(undefined8 *)((long)apuStack_220 + lVar3 + 0x18) = local_1d8[1];
        *(undefined8 *)((long)apuStack_220 + lVar3 + 0x10) = local_1d8[0];
        *(undefined8 *)((long)local_1f8 + lVar3) = local_1d8[3];
        *(undefined8 *)((long)apuStack_220 + lVar3 + 0x20) = local_1d8[2];
        *(undefined8 *)((long)local_1f8 + lVar3 + 0x10) = uStack_1b0;
        *(undefined8 *)((long)local_1f8 + lVar3 + 8) = local_1b8;
        *(char *)((long)&uStack_1e0 + lVar3) = (char)SVar7.unknown;
        *(undefined8 *)((long)local_1d8 + lVar3) = 0;
        *(undefined8 *)((long)local_1d8 + lVar3 + 8) = uVar20;
        *(undefined8 *)((long)local_1d8 + lVar3 + 0x10) = 0;
        *(undefined8 *)((long)local_1d8 + lVar3 + 0x18) = uVar18;
        *(undefined1 *)((long)&local_1b8 + lVar3) = 0;
        _swift_storeEnumTagMultiPayload(puVar13,local_1f8[0],1);
        FUN_1000025c4(&DAT_100766920);
        FUN_100009990(&DAT_100766928,&DAT_100766918,FUN_1001059ac,
                      PTR___protocol_witness_table_for_SwiftUI__ScaleEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff690
                     );
        FUN_100009990(&DAT_100766948,&DAT_100766920,FUN_100105a58,
                      PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
                     );
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar13);
      }
      return;
    }
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001037b4);
    (*pcVar4)();
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1001037b0);
  (*pcVar4)();
}

