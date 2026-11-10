// rea decompile_all
// name: FUN_1001682b4
// address: 0x1001682b4
// body: available
// range: 0x1001682b4-0x100168617 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001682b4(long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  RoundedCornerStyle RVar4;
  bool bVar5;
  Design DVar6;
  RoundedRectangle RVar7;
  undefined *puVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  undefined *puVar9;
  Image IVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  Color CVar14;
  Weight WVar15;
  ToggleStyleConfiguration_conflict TVar16;
  Font FVar17;
  Alignment AVar18;
  CGFloat size;
  undefined1 auVar19 [16];
  String systemName;
  long local_a0 [8];
  
  puVar9 = &DAT_10075e588;
  local_a0[0] = param_3;
  local_a0[1] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar12 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  RVar7 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar7.unknown + -8) + 0x40));
  AVar18.unknown = (undefined *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10075e5e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  TVar16.unknown =
       (undefined *)((long)AVar18.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_10076a3f0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar11 = (long)TVar16.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar11 - extraout_x12;
  iVar3 = *(int *)(RVar7.unknown + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar4.value) + -8) + 0x68))
            ((undefined *)((long)AVar18.unknown + (long)iVar3),uVar2,
             CONCAT71(extraout_var,RVar4.value));
  auVar19 = NEON_fmov(0x4008000000000000,8);
  *(long *)((long)AVar18.unknown + 8) = auVar19._8_8_;
  *(long *)AVar18.unknown = auVar19._0_8_;
  FUN_100025ff4(AVar18.unknown,TVar16.unknown);
  *(undefined8 *)(TVar16.unknown + *(int *)(puVar9 + 0x34)) = param_2;
  *(undefined2 *)(TVar16.unknown + *(int *)(puVar9 + 0x38)) = 0x100;
  _swift_retain(param_2);
  FUN_10000908c();
  SwiftUI::Alignment::get_center(AVar18);
  SwiftUI::_FrameLayout::_init((Alignment)0x402e000000000000);
  FUN_100009848(TVar16.unknown,lVar13,&DAT_10075e5e0);
  puVar1 = (undefined8 *)(lVar13 + *(int *)(puVar8 + 0x24));
  puVar1[1] = local_a0[3];
  *puVar1 = local_a0[2];
  puVar1[3] = local_a0[5];
  puVar1[2] = local_a0[4];
  puVar1[5] = local_a0[7];
  puVar1[4] = local_a0[6];
  FUN_100009a38(TVar16.unknown,&DAT_10075e5e0);
  bVar5 = SwiftUI::ToggleStyleConfiguration::get_isOn(TVar16);
  IVar10.unknown = (undefined *)0x0;
  WVar15.unknown = (undefined *)0x0;
  CVar14.unknown = (undefined *)0x0;
  puVar9 = (undefined *)0x0;
  FVar17.unknown = (undefined *)0x0;
  if (bVar5) {
    systemName.bridgeObject = (void *)0xe90000000000006b;
    systemName.str = (char *)0x72616d6b63656863;
    IVar10 = SwiftUI::Image::init(systemName);
    CVar14 = SwiftUI::Color::get_black(IVar10.unknown);
    WVar15.unknown = &DAT_100622860;
    size.unknown = (undefined *)_swift_getKeyPath();
    SwiftUI::Font::Weight::get_bold(WVar15);
    DVar6 = SwiftUI::Font::Design::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,DVar6.value) + -8) + 0x38))
              (lVar12,1,1,CONCAT71(extraout_var_00,DVar6.value));
    FVar17 = SwiftUI::Font::_system(size,(Font)0x0);
    FUN_100009a38(lVar12,&DAT_10075e588);
    puVar9 = &DAT_100622890;
    _swift_getKeyPath();
  }
  FUN_100009848(lVar13,lVar11,&DAT_10076a3f0);
  lVar12 = local_a0[1];
  FUN_100009848(lVar11,local_a0[1],&DAT_10076a3f0);
  puVar8 = &DAT_10076a3f8;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar12 + *(int *)(puVar8 + 0x30));
  *puVar1 = IVar10.unknown;
  puVar1[1] = WVar15.unknown;
  puVar1[2] = CVar14.unknown;
  puVar1[3] = puVar9;
  puVar1[4] = FVar17.unknown;
  FUN_100168938(IVar10.unknown,WVar15.unknown,CVar14.unknown,puVar9,FVar17.unknown);
  FUN_100009a38(lVar13,&DAT_10076a3f0);
  FUN_100168994(IVar10.unknown,WVar15.unknown,CVar14.unknown,puVar9,FVar17.unknown);
  FUN_100009a38(lVar11,&DAT_10076a3f0);
  return;
}

