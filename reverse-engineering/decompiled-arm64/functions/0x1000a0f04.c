// rea decompile_all
// name: FUN_1000a0f04
// address: 0x1000a0f04
// body: available
// range: 0x1000a0f04-0x1000a10cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a0f04(undefined8 *param_1,CGFloat param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  Set param_9)

{
  byte bVar1;
  Design DVar2;
  undefined *puVar3;
  Text TVar4;
  undefined7 extraout_var;
  Font FVar5;
  Text TVar6;
  Set _all;
  EdgeInsets EVar7;
  Set _all_00;
  Text TVar8;
  uint uVar9;
  undefined *puVar10;
  ulong uVar11;
  long extraout_x8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  byte local_88;
  
  puVar3 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  uVar9 = (uint)puVar3;
  local_a0 = param_6;
  uStack_98 = param_7;
  FUN_100009414();
  _swift_bridgeObjectRetain(param_7);
  puVar3 = PTR___type_metadata_for_Swift_String_100701480;
  TVar4 = SwiftUI::Text::_init();
  SwiftUI::Font::Weight::get_bold((Weight)TVar4.unknown);
  DVar2 = SwiftUI::Font::Design::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,DVar2.value) + -8) + 0x38))
            (auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),1,1,
             CONCAT71(extraout_var,DVar2.value));
  FVar5 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100021718(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  uVar11 = (ulong)(uVar9 & 1);
  TVar8 = TVar4;
  puVar10 = puVar3;
  TVar6 = SwiftUI::Text::_font(FVar5.unknown);
  _swift_release(FVar5.unknown);
  FUN_10000e010(TVar4.unknown,puVar3,uVar9 & 1);
  _swift_bridgeObjectRelease();
  _all = SwiftUI::Edge::Set::get_top(param_9);
  uVar12 = 0x4008000000000000;
  EVar7 = SwiftUI::EdgeInsets::init(_all.unknown);
  bVar1 = (byte)puVar10 & 1;
  local_90 = 0;
  uVar14 = param_3;
  uVar15 = param_4;
  uVar16 = param_5;
  local_88 = bVar1;
  _all_00 = SwiftUI::Edge::Set::get_leading(EVar7.unknown);
  uVar13 = 0x4024000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all_00.unknown);
  *param_1 = TVar6.unknown;
  param_1[1] = TVar8.unknown;
  *(byte *)(param_1 + 2) = bVar1;
  param_1[3] = uVar11;
  *(char *)(param_1 + 4) = (char)_all.unknown;
  param_1[5] = uVar12;
  param_1[6] = param_3;
  param_1[7] = param_4;
  param_1[8] = param_5;
  *(undefined1 *)(param_1 + 9) = 0;
  *(char *)(param_1 + 10) = (char)_all_00.unknown;
  param_1[0xb] = uVar13;
  param_1[0xc] = uVar14;
  param_1[0xd] = uVar15;
  param_1[0xe] = uVar16;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}

