// rea decompile_all
// name: FUN_1000b8a54
// address: 0x1000b8a54
// body: available
// range: 0x1000b8a54-0x1000b8bef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b8a54(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined1 uVar2;
  ColorResource CVar3;
  ColorResource CVar4;
  Set SVar5;
  CGFloat _all;
  Color CVar6;
  long extraout_x8;
  undefined *unaff_x20;
  ColorResource CVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined *puStack_c0;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined1 local_88;
  
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar8 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  CVar7.unknown = (undefined *)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puStack_c0 = (undefined *)SwiftUI::Alignment::get_center(CVar4.unknown);
  SVar5.unknown = unaff_x20;
  local_c8 = param_7;
  FUN_1000b8bf0(&local_b8);
  uStack_e0 = CONCAT71(uStack_b7,local_b8);
  uStack_e8 = uStack_a0;
  local_f0 = local_a8;
  uStack_d8 = uStack_b0;
  local_88 = local_90;
  SVar5 = SwiftUI::Edge::Set::get_top(SVar5);
                    /* WARNING: Load size is inaccurate */
  _all.unknown = unaff_x20[0x10];
  uVar1 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar2 = unaff_x20[0x20];
  FUN_100065498(_all.unknown,uVar1,uVar2);
  uVar9 = local_a8;
  FUN_100187dd0(_all.unknown,uVar1,uVar2);
  uVar10 = uVar9;
  FUN_1000654b4(_all.unknown,uVar1,uVar2);
  SwiftUI::EdgeInsets::init(_all);
  local_b8 = 0;
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar4 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  (**(code **)(lVar8 + 0x10))(CVar7.unknown,CVar4.unknown,CVar3.unknown);
  CVar6 = SwiftUI::Color::init(CVar7);
  *param_1 = puStack_c0;
  param_1[1] = local_c8;
  param_1[3] = uStack_d8;
  param_1[2] = uStack_e0;
  param_1[5] = uStack_e8;
  param_1[4] = local_f0;
  param_1[6] = local_98;
  *(undefined1 *)(param_1 + 7) = local_90;
  *(char *)(param_1 + 8) = (char)SVar5.unknown;
  param_1[9] = uVar9;
  param_1[10] = uVar10;
  param_1[0xb] = param_4;
  param_1[0xc] = param_5;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = CVar6.unknown;
  return;
}

