// rea decompile_all
// name: FUN_100058a34
// address: 0x100058a34
// body: available
// range: 0x100058a34-0x10005907f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100058f8c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100058a34(undefined8 param_1,undefined8 param_2,undefined8 param_3,UnitPoint param_4)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  ColorResource CVar5;
  undefined *puVar6;
  undefined8 uVar7;
  Alignment AVar8;
  AnyTransition AVar9;
  ColorResource CVar10;
  Color CVar11;
  Alignment AVar12;
  undefined *puVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar15;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined8 uVar16;
  undefined8 *puVar17;
  ColorResource CVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  UnitPoint UVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_f0;
  long local_e8;
  undefined *local_e0 [2];
  long local_d0;
  undefined *local_c8;
  long local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar4 = &DAT_100761200;
  local_a8 = param_1;
  FUN_1000025c4();
  local_e0[1] = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  AVar8.unknown = (undefined *)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar5 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_e8 = *(long *)(CVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  CVar18.unknown = AVar8.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100761208;
  FUN_1000025c4();
  local_e0[0] = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar20 = (undefined8 *)(CVar18.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_100761210;
  FUN_1000025c4();
  local_b8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = (long)puVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100761218;
  local_d0 = lVar15;
  FUN_1000025c4();
  local_c8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = lVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100761220;
  local_c0 = lVar15;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  UVar21.unknown = (undefined *)(lVar15 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100761228;
  FUN_1000025c4();
  local_f0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar17 = (undefined8 *)((long)UVar21.unknown - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100761230;
  FUN_1000025c4();
  local_b0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar15 = (long)puVar17 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  uStack_78 = *(ulong *)((long)param_4.unknown + 8);
  uVar22 = *(undefined8 *)param_4.unknown;
  local_80 = uVar22;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar6);
  puVar6 = local_b8;
  lVar3 = local_c0;
  if ((char)local_a0 == '\x02') {
    uVar16 = *(undefined8 *)((long)param_4.unknown + 0x68);
    uVar22 = uVar16;
    _swift_retain(uVar16);
    FUN_100187fb0();
    _swift_release(uVar16);
    uStack_78 = *(ulong *)((long)param_4.unknown + 0x18);
    uVar23 = *(undefined8 *)((long)param_4.unknown + 0x10);
    local_70 = *(undefined8 *)((long)param_4.unknown + 0x20);
    local_80 = uVar23;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)uVar22);
    uVar16 = CONCAT71(uStack_97,local_98);
    uVar7 = local_a0;
    FUN_100138d7c(local_a0,uVar16);
    _swift_release(uVar22);
    _swift_bridgeObjectRelease(uVar16);
    AVar8.unknown = *(undefined **)((long)param_4.unknown + 0xb8);
    uVar22 = *(undefined8 *)((long)param_4.unknown + 0xc0);
    uVar19 = *(undefined8 *)((long)param_4.unknown + 200);
    uVar1 = *(undefined1 *)((long)param_4.unknown + 0xd0);
    FUN_10001e32c();
    FUN_10049b258(&local_80,AVar8.unknown,uVar22,uVar19,uVar1,
                  PTR___type_metadata_for_Swift_Bool_100701758,uVar16);
    uVar1 = (undefined1)local_80;
    AVar8 = SwiftUI::Alignment::get_center(AVar8);
    FUN_100059910((long)UVar21.unknown + (long)*(int *)(puVar4 + 0x24),param_4.unknown);
    *(undefined **)UVar21.unknown = AVar8.unknown;
    *(undefined8 *)((long)UVar21.unknown + 8) = uVar22;
    FUN_100009848(UVar21.unknown,(long)puVar17 + (long)*(int *)(local_f0 + 0x24),&DAT_100761220);
    *puVar17 = uVar7;
    *(undefined1 *)(puVar17 + 1) = uVar1;
    puVar17[2] = 0;
    *(undefined2 *)(puVar17 + 3) = 0x101;
    FUN_100009a38(UVar21.unknown,&DAT_100761220);
    UVar21 = SwiftUI::UnitPoint::get_center(UVar21);
    local_80 = 0x4038000000000000;
    uStack_78 = uStack_78 & 0xffffffffffffff00;
    local_70 = uVar23;
    uStack_68 = param_3;
    UVar21 = SwiftUI::UnitPoint::get_center(UVar21);
    local_a0 = 0x4038000000000000;
    local_98 = 1;
    local_90 = uVar23;
    uStack_88 = param_3;
    FUN_1000090c8();
    AVar9 = SwiftUI::AnyTransition::_modifier
                      (UVar21.unknown,&local_a0,&DAT_100706380,UVar21.unknown);
    FUN_100009848(puVar17,lVar15,&DAT_100761228);
    *(undefined **)(lVar15 + *(int *)(local_b0 + 0x24)) = AVar9.unknown;
    FUN_100009a38(puVar17,&DAT_100761228);
    lVar3 = local_c0;
    puVar4 = &DAT_100761230;
    FUN_100009848(lVar15,local_c0,&DAT_100761230);
    _swift_storeEnumTagMultiPayload(lVar3,local_c8,0);
    FUN_10005be8c(&DAT_100761240,&DAT_100761230,FUN_10005bc14);
    FUN_10005be8c(&DAT_100761270,&DAT_100761210,FUN_10005bd18);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar3);
  }
  else {
    if (DAT_100759d48 != -1) {
      _swift_once(&DAT_100759d48,FUN_1001bab7c);
    }
    CVar10 = CVar5;
    FUN_100009074(CVar5.unknown,&DAT_100782d88);
    (**(code **)(local_e8 + 0x10))(CVar18.unknown,CVar10.unknown,CVar5.unknown);
    CVar11 = SwiftUI::Color::init(CVar18);
    AVar12 = SwiftUI::Alignment::get_center(CVar11.unknown);
    FUN_100059080(AVar8.unknown,param_4.unknown);
    iVar2 = *(int *)(local_e0[1] + 0x24);
    *(undefined **)(AVar8.unknown + iVar2) = AVar12.unknown;
    *(undefined **)((long)(AVar8.unknown + iVar2) + 8) = CVar10.unknown;
    puVar13 = &DAT_100761238;
    FUN_1000025c4();
    puVar14 = &DAT_100761200;
    FUN_100009848(AVar8.unknown,(long)puVar20 + (long)*(int *)(puVar13 + 0x24),&DAT_100761200);
    *puVar20 = CVar11.unknown;
    FUN_100009a38();
    AVar8 = SwiftUI::Alignment::get_center(AVar8);
    puVar17 = (undefined8 *)((long)puVar20 + (long)*(int *)(local_e0[0] + 0x24));
    FUN_100059910((long)puVar17 + (long)*(int *)(puVar4 + 0x24));
    *puVar17 = AVar8.unknown;
    puVar17[1] = puVar14;
    UVar21 = SwiftUI::UnitPoint::get_center(param_4);
    local_80 = 0x4038000000000000;
    uStack_78 = uStack_78 & 0xffffffffffffff00;
    local_70 = uVar22;
    uStack_68 = param_3;
    UVar21 = SwiftUI::UnitPoint::get_center(UVar21);
    local_a0 = 0x4038000000000000;
    local_98 = 1;
    local_90 = uVar22;
    uStack_88 = param_3;
    FUN_1000090c8();
    AVar9 = SwiftUI::AnyTransition::_modifier
                      (UVar21.unknown,&local_a0,&DAT_100706380,UVar21.unknown);
    lVar15 = local_d0;
    FUN_100009848(puVar20,local_d0,&DAT_100761208);
    *(undefined **)(lVar15 + *(int *)(puVar6 + 0x24)) = AVar9.unknown;
    FUN_100009a38(puVar20,&DAT_100761208);
    puVar4 = &DAT_100761210;
    FUN_100009848(lVar15,lVar3,&DAT_100761210);
    _swift_storeEnumTagMultiPayload(lVar3,local_c8,1);
    FUN_10005be8c(&DAT_100761240,&DAT_100761230,FUN_10005bc14);
    FUN_10005be8c(&DAT_100761270,&DAT_100761210,FUN_10005bd18);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar3);
  }
  FUN_100009a38(lVar15,puVar4);
  return;
}

