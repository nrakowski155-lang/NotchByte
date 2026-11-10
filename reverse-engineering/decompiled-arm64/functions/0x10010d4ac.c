// rea decompile_all
// name: FUN_10010d4ac
// address: 0x10010d4ac
// body: available
// range: 0x10010d4ac-0x10010e3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10010d4ac(undefined8 param_1,undefined8 param_2,undefined *param_3,undefined8 param_4,
                  undefined8 param_5,byte *param_6,long param_7)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  LottiePlaybackMode LVar7;
  PausedState PVar8;
  undefined7 extraout_var;
  long lVar10;
  undefined *puVar11;
  Set SVar12;
  undefined7 extraout_var_00;
  long lVar13;
  Date DVar14;
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar17;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  ulong uVar18;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x12;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long lVar23;
  code *pcVar24;
  long lVar25;
  undefined8 uVar26;
  long lStack_190;
  long local_188 [3];
  byte *local_170;
  undefined1 *local_168;
  undefined *local_160;
  undefined *local_158;
  long local_150;
  long local_148;
  undefined *local_140;
  long local_138;
  long local_130;
  undefined *local_128;
  undefined *local_120;
  long local_118;
  undefined *local_110;
  undefined8 uStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined *local_e8;
  undefined *local_e0;
  long *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined2 local_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  undefined1 local_78;
  undefined1 local_77;
  long lVar9;
  
  local_188[2] = param_7;
  local_f0 = param_1;
  LVar7 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var,LVar7.value);
  local_188[1] = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_188[1] + 0x40));
  lVar10 = (long)&lStack_190 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_188[0] = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar19 = (undefined8 *)(lVar10 - extraout_x12);
  lVar10 = 0;
  FUN_1000d62ac();
  local_148 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  puVar16 = (undefined1 *)((long)puVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar11 = &DAT_100766d40;
  local_168 = puVar16;
  FUN_1000025c4();
  local_160 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  puVar20 = (undefined8 *)(puVar16 + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar11 = &DAT_100766d48;
  FUN_1000025c4();
  local_110 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar17 = (long)puVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_140 = (undefined *)lVar17;
  FUN_10017655c();
  local_130 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  puVar16 = (undefined1 *)(lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar11 = &DAT_100766d50;
  FUN_1000025c4();
  local_e8 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  puVar11 = &DAT_100766d58;
  local_d8 = (long *)(puVar16 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  FUN_1000025c4();
  local_128 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar10 = (long)(puVar16 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100766d60;
  local_118 = lVar10;
  FUN_1000025c4();
  local_158 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100766d68;
  local_150 = lVar10;
  FUN_1000025c4();
  local_120 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar11 = &DAT_100766d70;
  local_138 = lVar10;
  FUN_1000025c4();
  local_e0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  uVar18 = lVar10 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_100 = uVar18;
  FUN_10010b6b0();
  lVar17 = *(long *)(lVar10 + -8);
  lVar25 = *(long *)(lVar17 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = uVar18 - (lVar25 + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  FUN_1000aa4ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  puVar21 = (undefined8 *)(lVar23 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0));
  SVar12.unknown = &DAT_100766d78;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar12.unknown + -8) + 0x40));
  bVar2 = *param_6;
  local_170 = param_6;
  if (bVar2 < 3) {
    if (bVar2 != 0) {
      if (bVar2 == 1) {
        puVar11 = &DAT_10061d7f8;
        _swift_getKeyPath();
        *puVar20 = puVar11;
        *(undefined1 *)(puVar20 + 1) = 0;
        _swift_storeEnumTagMultiPayload(puVar20,local_160,0);
        FUN_100014b5c();
        FUN_100002a04(&DAT_10075eca8,FUN_1000d62ac,&TargetProtocolConformanceDescriptor_10061a498);
        _swift_retain(puVar11);
        puVar15 = local_140;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar20);
        lVar9 = local_118;
        FUN_100009848(puVar15,local_118,&DAT_100766d48);
        _swift_storeEnumTagMultiPayload(lVar9,local_128,1);
        FUN_10010e578();
        FUN_10010e6a0();
        uVar18 = local_100;
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
        FUN_100009a38(puVar15,&DAT_100766d48);
        plVar6 = local_d8;
        FUN_100009848(uVar18,local_d8,&DAT_100766d70);
        _swift_storeEnumTagMultiPayload(plVar6,local_e8,0);
        FUN_1000025c4(&DAT_100766d90);
        FUN_100014aac(&DAT_100766d98,&DAT_100766d70,FUN_10010e578,FUN_10010e6a0);
        FUN_100014aac(&DAT_100766dc8,&DAT_100766d90,FUN_10010e554,FUN_10001459c);
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)plVar6);
        FUN_100009a38(uVar18,&DAT_100766d70);
        _swift_release(puVar11);
        return;
      }
      lVar13 = 0;
      local_148 = (long)puVar21 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
      local_140 = SVar12.unknown;
      FUN_100143f24();
      iVar4 = *(int *)(lVar13 + 0x14);
      iVar5 = *(int *)(lVar10 + 0x14);
      DVar14 = Foundation::Date::typeMetadataAccessor();
      lVar9 = local_188[2];
      pcVar24 = *(code **)(*(long *)(DVar14.unknown + -8) + 0x10);
      (*pcVar24)((long)puVar21 + (long)iVar5,local_188[2] + iVar4,DVar14.unknown);
      (*pcVar24)((long)puVar21 + (long)*(int *)(lVar10 + 0x18),lVar9 + *(int *)(lVar13 + 0x18),
                 DVar14.unknown);
      *puVar21 = 0;
      puVar16 = (undefined1 *)((long)puVar21 + (long)*(int *)(lVar10 + 0x1c));
      local_d0 = local_d0 & 0xffffffffffffff00;
      SwiftUI::State::init(&local_a0,&local_d0,PTR___type_metadata_for_Swift_Bool_100701758);
      *puVar16 = (undefined1)local_a0;
      *(long *)(puVar16 + 8) = lStack_98;
      puVar19 = (undefined8 *)((long)puVar21 + (long)*(int *)(lVar10 + 0x20));
      puVar11 = &DAT_10061d848;
      _swift_getKeyPath();
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = puVar11;
      *(undefined2 *)(puVar19 + 3) = 0;
      iVar4 = *(int *)(lVar10 + 0x24);
      puVar11 = &DAT_10061d870;
      _swift_getKeyPath();
      *(undefined **)((long)puVar21 + (long)iVar4) = puVar11;
      puVar11 = &DAT_10075ecc0;
      FUN_1000025c4(&DAT_10075ecc0);
      _swift_storeEnumTagMultiPayload((long)puVar21 + (long)iVar4,puVar11,0);
      puVar19 = (undefined8 *)((long)puVar21 + (long)*(int *)(lVar10 + 0x28));
      puVar11 = &DAT_10061d8a0;
      puVar15 = puVar11;
      _swift_getKeyPath();
      *puVar19 = puVar15;
      puVar19[1] = 0;
      *(undefined1 *)(puVar19 + 2) = 0;
      puVar19 = (undefined8 *)((long)puVar21 + (long)*(int *)(lVar10 + 0x2c));
      puVar15 = &DAT_10061d8c8;
      _swift_getKeyPath();
      *puVar19 = puVar15;
      *(undefined1 *)(puVar19 + 1) = 0;
      puVar19 = (undefined8 *)((long)puVar21 + (long)*(int *)(lVar10 + 0x30));
      puVar15 = &DAT_10061d8f0;
      _swift_getKeyPath();
      *puVar19 = puVar15;
      *(undefined1 *)(puVar19 + 1) = 0;
      _swift_getKeyPath();
      FUN_100009368(local_170,lVar23,FUN_10010b6b0);
      uVar18 = (ulong)*(byte *)(lVar17 + 0x50);
      uVar22 = uVar18 + 0x10 & (uVar18 ^ 0xffffffffffffffff);
      puVar15 = &DAT_10070f890;
      _swift_allocObject(&DAT_10070f890,uVar22 + lVar25,uVar18 | 7);
      FUN_10010e840(lVar23,puVar15 + uVar22);
      lVar10 = local_148;
      FUN_100009368(puVar21,local_148,FUN_1000aa4ac);
      puVar19 = (undefined8 *)(lVar10 + *(int *)(local_140 + 0x24));
      *puVar19 = puVar11;
      puVar19[1] = thunk_FUN_10010ec54;
      puVar19[2] = puVar15;
      FUN_100014e90(puVar21,FUN_1000aa4ac);
      lVar9 = local_150;
      FUN_100009848(lVar10,local_150,&DAT_100766d78);
      _swift_storeEnumTagMultiPayload(lVar9,local_158,0);
      FUN_10010e600();
      FUN_100002a04(&DAT_10075ec68,FUN_10017655c,&TargetProtocolConformanceDescriptor_100622ca8);
      lVar17 = local_138;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
      lVar9 = local_118;
      FUN_100009848(lVar17,local_118,&DAT_100766d68);
      _swift_storeEnumTagMultiPayload(lVar9,local_128,0);
      FUN_10010e578();
      FUN_10010e6a0();
      uVar18 = local_100;
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
      FUN_100009a38(lVar17,&DAT_100766d68);
      plVar6 = local_d8;
      FUN_100009848(uVar18,local_d8,&DAT_100766d70);
      _swift_storeEnumTagMultiPayload(plVar6,local_e8,0);
      FUN_1000025c4(&DAT_100766d90);
      FUN_100014aac(&DAT_100766d98,&DAT_100766d70,FUN_10010e578,FUN_10010e6a0);
      FUN_100014aac(&DAT_100766dc8,&DAT_100766d90,FUN_10010e554,FUN_10001459c);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)plVar6);
      FUN_100009a38(uVar18,&DAT_100766d70);
      FUN_100009a38(lVar10,&DAT_100766d78);
      return;
    }
    *puVar16 = 2;
    local_d0 = local_d0 & 0xffffffffffffff00;
    SwiftUI::State::init(&local_a0,&local_d0,PTR___type_metadata_for_Swift_Bool_100701758);
    puVar16[8] = (undefined1)local_a0;
    *(long *)(puVar16 + 0x10) = lStack_98;
    iVar4 = *(int *)(local_130 + 0x18);
    puVar11 = &DAT_10061d820;
    _swift_getKeyPath();
    *(undefined **)(puVar16 + iVar4) = puVar11;
    puVar11 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    _swift_storeEnumTagMultiPayload(puVar16 + iVar4,puVar11,0);
    lVar9 = local_150;
    pcVar24 = FUN_10017655c;
    FUN_100009368(puVar16,local_150,FUN_10017655c);
    _swift_storeEnumTagMultiPayload(lVar9,local_158,1);
    FUN_10010e600();
    FUN_100002a04(&DAT_10075ec68,FUN_10017655c,&TargetProtocolConformanceDescriptor_100622ca8);
    puVar15 = (undefined *)local_138;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
    lVar9 = local_118;
    puVar11 = &DAT_100766d68;
    FUN_100009848(puVar15,local_118,&DAT_100766d68);
    _swift_storeEnumTagMultiPayload(lVar9,local_128,0);
    FUN_10010e578();
    FUN_10010e6a0();
    uVar18 = local_100;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
  }
  else {
    if (bVar2 != 3) {
      if (bVar2 == 4) {
        SVar12 = SwiftUI::Edge::Set::get_top(SVar12);
        uVar26 = 0x4018000000000000;
        SwiftUI::EdgeInsets::init((CGFloat)SVar12.unknown);
        local_d0 = (ulong)SVar12.unknown & 0xff;
        local_a8 = 0;
        uStack_c8 = uVar26;
        puStack_c0 = param_3;
        local_b8 = param_4;
        local_b0 = param_5;
      }
      else {
        if (DAT_100759bc0 != -1) {
          _swift_once(&DAT_100759bc0,FUN_1000e57c4);
        }
        lVar9 = DAT_100782b28;
        puVar11 = &DAT_10061d7a8;
        _swift_getKeyPath(&DAT_10061d7a8);
        local_a0 = lVar9;
        puVar15 = &DAT_10075eaf8;
        FUN_100002a04(&DAT_10075eaf8,FUN_1000e6824,&TargetProtocolConformanceDescriptor_10061bd60);
        _swift_retain(lVar9);
        Observation::ObservationRegistrar::_access(&local_a0,puVar11,puVar15);
        _swift_release(puVar11);
        uVar26 = *(undefined8 *)(lVar9 + 0x40);
        uVar3 = *(undefined1 *)(lVar9 + 0x48);
        uStack_f8 = *(undefined8 *)(lVar9 + 0x28);
        local_100 = *(ulong *)(lVar9 + 0x20);
        uStack_108 = *(undefined8 *)(lVar9 + 0x38);
        local_110 = *(undefined **)(lVar9 + 0x30);
        _swift_release(lVar9);
        uStack_c8 = uStack_f8;
        local_d0 = local_100;
        local_b8 = uStack_108;
        puStack_c0 = local_110;
        local_a8 = CONCAT11(1,uVar3);
        local_b0 = uVar26;
      }
      FUN_1000025c4(&DAT_100766d80);
      FUN_10010e554();
      FUN_10001459c();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
                ((Storage)((char)&stack0xfffffffffffffff0 + 0x40));
      lVar9 = local_a0;
      plVar6 = local_d8;
      local_d8[1] = lStack_98;
      *plVar6 = lVar9;
      plVar6[3] = lStack_88;
      plVar6[2] = lStack_90;
      plVar6[4] = local_80;
      *(undefined1 *)(plVar6 + 5) = local_78;
      *(undefined1 *)((long)plVar6 + 0x29) = local_77;
      _swift_storeEnumTagMultiPayload(plVar6,local_e8,1);
      FUN_1000025c4(&DAT_100766d90);
      FUN_100014aac(&DAT_100766d98,&DAT_100766d70,FUN_10010e578,FUN_10010e6a0);
      FUN_100014aac(&DAT_100766dc8,&DAT_100766d90,FUN_10010e554,FUN_10001459c);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)plVar6);
      return;
    }
    *puVar19 = 0;
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_Lottie_LottiePlaybackMode_PausedState_progress_Lottie_LottiePlaybackMode_PausedState_Type___>__CoreGraphics_CGFloat___>_Lottie_LottiePlaybackMode_PausedState_1006fe0c8
    ;
    PVar8 = Lottie::LottiePlaybackMode::PausedState::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,PVar8.value) + -8) + 0x68))
              (puVar19,uVar1,CONCAT71(extraout_var_00,PVar8.value));
    lVar17 = local_188[1];
    (**(code **)(local_188[1] + 0x68))
              (puVar19,*(undefined4 *)
                        PTR___enum_case_for_Lottie_LottiePlaybackMode_paused_Lottie_LottiePlaybackMode_Type___>__Lottie_LottiePlaybackMode_PausedState___>_Lottie_LottiePlaybackMode_1006fe0e0
               ,lVar9);
    lVar10 = local_188[0];
    (**(code **)(lVar17 + 0x10))(local_188[0],puVar19,lVar9);
    puVar16 = local_168;
    SwiftUI::State::init(local_168,lVar10,lVar9);
    (**(code **)(lVar17 + 8))(puVar19,lVar9);
    lVar9 = local_148;
    iVar4 = *(int *)(local_148 + 0x14);
    local_d0 = local_d0 & 0xffffffffffffff00;
    SwiftUI::State::init(&local_a0,&local_d0,PTR___type_metadata_for_Swift_Bool_100701758);
    puVar16[iVar4] = (undefined1)local_a0;
    *(long *)(puVar16 + iVar4 + 8) = lStack_98;
    iVar4 = *(int *)(lVar9 + 0x18);
    puVar11 = &DAT_10061d7d0;
    _swift_getKeyPath();
    *(undefined **)(puVar16 + iVar4) = puVar11;
    *(undefined1 *)((long)(puVar16 + iVar4) + 8) = 0;
    pcVar24 = FUN_1000d62ac;
    FUN_100009368(puVar16,puVar20,FUN_1000d62ac);
    _swift_storeEnumTagMultiPayload(puVar20,local_160,1);
    FUN_100014b5c();
    FUN_100002a04(&DAT_10075eca8,FUN_1000d62ac,&TargetProtocolConformanceDescriptor_10061a498);
    puVar15 = local_140;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar20);
    lVar9 = local_118;
    puVar11 = &DAT_100766d48;
    FUN_100009848(puVar15,local_118,&DAT_100766d48);
    _swift_storeEnumTagMultiPayload(lVar9,local_128,1);
    FUN_10010e578();
    FUN_10010e6a0();
    uVar18 = local_100;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar9);
  }
  FUN_100009a38(puVar15,puVar11);
  plVar6 = local_d8;
  FUN_100009848(uVar18,local_d8,&DAT_100766d70);
  _swift_storeEnumTagMultiPayload(plVar6,local_e8,0);
  FUN_1000025c4(&DAT_100766d90);
  FUN_100014aac(&DAT_100766d98,&DAT_100766d70,FUN_10010e578,FUN_10010e6a0);
  FUN_100014aac(&DAT_100766dc8,&DAT_100766d90,FUN_10010e554,FUN_10001459c);
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)plVar6);
  FUN_100009a38(uVar18,&DAT_100766d70);
  FUN_100014e90(puVar16,pcVar24);
  return;
}

