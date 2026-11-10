// rea decompile_all
// name: FUN_100059080
// address: 0x100059080
// body: available
// range: 0x100059080-0x10005961f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100059544 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100059080(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  ColorResource CVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  AnyTransition AVar10;
  HorizontalAlignment HVar11;
  Color CVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  UnitPoint UVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  Alignment AVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined *apuStack_130 [3];
  ulong uStack_118;
  ColorResource local_110;
  long local_108;
  undefined *local_100 [5];
  undefined1 local_d8 [24];
  ulong local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  
  local_100[3] = (undefined *)param_1;
  local_100[0] = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_108 = *(long *)(local_100[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  puVar8 = (undefined *)((long)apuStack_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_1007612a8;
  local_110.unknown = puVar8;
  FUN_1000025c4();
  local_100[2] = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar14 = (undefined8 *)(puVar8 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_1007612b0;
  FUN_1000025c4();
  lVar16 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  AVar17.unknown = (undefined *)((long)puVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_1007612b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar19 = (long)AVar17.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_1007612c0;
  FUN_1000025c4();
  apuStack_130[1] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  UVar13.unknown = (undefined *)(lVar19 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_1007612c8;
  FUN_1000025c4();
  apuStack_130[2] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar18 = (long)UVar13.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_1007612d0;
  FUN_1000025c4();
  local_100[1] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar15 = lVar18 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  uStack_98 = param_4[1];
  local_a0 = *param_4;
  HVar11.unknown = &DAT_1007611e0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)HVar11.unknown);
  if ((char)local_c0 == '\x01') {
    (extension_SwiftUI)::SwiftUI::ProgressView::_init();
    (**(code **)(lVar16 + 0x10))(lVar19,AVar17.unknown,puVar7);
    iVar2 = *(int *)(puVar8 + 0x24);
    *(undefined8 *)(lVar19 + iVar2) = 0;
    *(undefined2 *)((undefined8 *)(lVar19 + iVar2) + 1) = 1;
    (**(code **)(lVar16 + 8))(AVar17.unknown,puVar7);
    SwiftUI::Alignment::get_center(AVar17);
    SwiftUI::_FrameLayout::_init((Alignment)0x4030000000000000);
    FUN_100009848(lVar19,UVar13.unknown,&DAT_1007612b8);
    uVar5 = local_a0;
    puVar1 = (undefined8 *)(UVar13.unknown + *(int *)(apuStack_130[1] + 0x24));
    puVar1[1] = uStack_98;
    *puVar1 = uVar5;
    puVar1[3] = uStack_88;
    puVar1[2] = local_90;
    puVar1[5] = CONCAT71(uStack_77,uStack_78);
    puVar1[4] = local_80;
    FUN_100009a38(lVar19,&DAT_1007612b8);
    FUN_100009848(UVar13.unknown,lVar18,&DAT_1007612c0);
    *(undefined8 *)(lVar18 + *(int *)(apuStack_130[2] + 0x24)) = 0x3fe0000000000000;
    FUN_100009a38(UVar13.unknown,&DAT_1007612c0);
    UVar13 = SwiftUI::UnitPoint::get_center(UVar13);
    local_c0 = 0x4038000000000000;
    local_b8 = 0;
    UVar13 = SwiftUI::UnitPoint::get_center(UVar13);
    local_100[4] = (undefined *)0x4038000000000000;
    local_d8[0] = 1;
    FUN_1000090c8();
    AVar10 = SwiftUI::AnyTransition::_modifier
                       (UVar13.unknown,local_100 + 4,&DAT_100706380,UVar13.unknown);
    FUN_100009848(lVar18,lVar15,&DAT_1007612c8);
    *(undefined **)(lVar15 + *(int *)(local_100[1] + 0x24)) = AVar10.unknown;
    FUN_100009a38(lVar18,&DAT_1007612c8);
    FUN_100009848(lVar15,puVar14,&DAT_1007612d0);
    _swift_storeEnumTagMultiPayload(puVar14,local_100[2],0);
    FUN_1000025c4(&DAT_1007612d8);
    FUN_10005be8c(&DAT_1007612e0,&DAT_1007612d0,FUN_10005bdbc);
    FUN_10005be8c(&DAT_100761308,&DAT_1007612d8,FUN_10005bf10);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar14);
    FUN_100009a38(lVar15,&DAT_1007612d0);
  }
  else {
    HVar11 = SwiftUI::HorizontalAlignment::get_center(HVar11);
    local_c0 = local_c0 & 0xffffffffffffff00;
    FUN_100059620(&local_a0);
    uVar6 = uStack_88;
    uVar5 = local_90;
    uStack_118 = uStack_98;
    apuStack_130[2] = (undefined *)local_a0;
    local_a0 = CONCAT71(local_a0._1_7_,uStack_78);
    uVar4 = (char)local_c0;
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    puVar7 = local_100[0];
    puVar8 = local_100[0];
    FUN_100009074(local_100[0],&DAT_100782d58);
    CVar3.unknown = local_110.unknown;
    (**(code **)(local_108 + 0x10))(local_110.unknown,puVar8,puVar7);
    UVar13.unknown = (undefined *)SwiftUI::Color::init(CVar3);
    uVar20 = 0x3fe0000000000000;
    CVar12 = SwiftUI::Color::opacity(0.5,(Color)UVar13.unknown);
    _swift_release();
    UVar13 = SwiftUI::UnitPoint::get_center(UVar13);
    local_a0 = 0x4038000000000000;
    uStack_98 = uStack_98 & 0xffffffffffffff00;
    local_90 = uVar20;
    uStack_88 = param_3;
    UVar13 = SwiftUI::UnitPoint::get_center(UVar13);
    local_c0 = 0x4038000000000000;
    local_b8 = 1;
    local_b0 = uVar20;
    uStack_a8 = param_3;
    FUN_1000090c8();
    AVar10 = SwiftUI::AnyTransition::_modifier
                       (UVar13.unknown,&local_c0,&DAT_100706380,UVar13.unknown);
    *puVar14 = HVar11.unknown;
    puVar14[1] = 0;
    *(undefined1 *)(puVar14 + 2) = uVar4;
    puVar14[4] = uStack_118;
    puVar14[3] = apuStack_130[2];
    puVar14[5] = uVar5;
    puVar14[6] = uVar6;
    puVar14[7] = local_80;
    *(undefined1 *)(puVar14 + 8) = uStack_78;
    puVar14[9] = local_70;
    puVar14[10] = CVar12.unknown;
    puVar14[0xb] = AVar10.unknown;
    _swift_storeEnumTagMultiPayload(puVar14,local_100[2],1);
    FUN_1000025c4(&DAT_1007612d8);
    FUN_10005be8c(&DAT_1007612e0,&DAT_1007612d0,FUN_10005bdbc);
    FUN_10005be8c(&DAT_100761308,&DAT_1007612d8,FUN_10005bf10);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar14);
  }
  return;
}

