// rea decompile_all
// name: FUN_10019b734
// address: 0x10019b734
// body: available
// range: 0x10019b734-0x10019ba07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010019b7c8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10019b734(undefined8 *param_1,CGFloat param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,Weight param_6)

{
  uint uVar1;
  long lVar2;
  Design DVar3;
  undefined *puVar4;
  Text TVar5;
  Font FVar6;
  Text TVar7;
  undefined *puVar9;
  Text TVar10;
  undefined8 uVar11;
  undefined *puVar12;
  ulong uVar13;
  undefined *puVar14;
  long extraout_x8;
  undefined *local_d0;
  long local_c8;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined *puStack_b0;
  undefined *local_a8;
  long local_a0;
  undefined1 local_98;
  byte local_90;
  ulong local_70;
  undefined8 uStack_68;
  long lVar8;
  
  puVar4 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  local_a0 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_70 = *(undefined8 *)(param_3 + 8);
  uVar11 = *(undefined8 *)(param_3 + 0x10);
  local_c8 = param_3;
  uStack_68 = uVar11;
  FUN_100009414();
  local_d0 = puVar4;
  _swift_bridgeObjectRetain(uVar11);
  puVar9 = PTR___type_metadata_for_Swift_String_100701480;
  TVar5 = SwiftUI::Text::_init(puVar4,PTR___type_metadata_for_Swift_String_100701480,puVar4);
  FVar6 = SwiftUI::Font::get_title2(TVar5.unknown);
  uVar13 = (ulong)((uint)puVar4 & 1);
  TVar10 = TVar5;
  puVar12 = puVar9;
  TVar7 = SwiftUI::Text::_font(FVar6.unknown);
  _swift_release(FVar6.unknown);
  FUN_10000e010(TVar5.unknown,puVar9,(uint)puVar4 & 1);
  _swift_bridgeObjectRelease();
  SwiftUI::Font::Weight::get_bold(param_6);
  uVar11 = 0;
  TVar5 = TVar7;
  puVar14 = TVar10.unknown;
  puStack_b0 = (undefined *)SwiftUI::Text::_fontWeight(param_2.unknown);
  local_bc = SUB84(TVar5.unknown,0);
  local_b8 = uVar11;
  local_a8 = puVar14;
  FUN_10000e010(TVar7.unknown,TVar10.unknown,(uint)puVar12 & 1);
  _swift_bridgeObjectRelease(uVar13);
  local_70 = *(undefined8 *)(local_c8 + 0x18);
  uStack_68 = *(undefined8 *)(local_c8 + 0x20);
  _swift_bridgeObjectRetain();
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  puVar9 = local_d0;
  TVar5 = SwiftUI::Text::_init();
  SwiftUI::Font::Weight::get_light((Weight)TVar5.unknown);
  DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar2 = local_a0;
  lVar8 = CONCAT71((int7)((ulong)TVar5.unknown >> 8),DVar3.value);
  (**(code **)(*(long *)(lVar8 + -8) + 0x38))(local_a0,1,1,lVar8);
  FVar6 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100009a38(lVar2,&DAT_10075e588);
  uVar13 = (ulong)((uint)puVar9 & 1);
  TVar10 = TVar5;
  puVar12 = puVar4;
  TVar7 = SwiftUI::Text::_font(FVar6.unknown);
  _swift_release(FVar6.unknown);
  FUN_10000e010(TVar5.unknown,puVar4,(uint)puVar9 & 1);
  _swift_bridgeObjectRelease(puVar14);
  puVar9 = local_a8;
  puVar4 = puStack_b0;
  uVar11 = local_b8;
  local_90 = (byte)local_bc & 1;
  local_70 = CONCAT71(local_70._1_7_,(byte)local_bc) & 0xffffffffffffff01;
  uVar1 = (uint)puVar12 & 1;
  local_98 = (undefined1)uVar1;
  *param_1 = puStack_b0;
  param_1[1] = local_b8;
  *(byte *)(param_1 + 2) = local_90;
  param_1[3] = local_a8;
  param_1[4] = TVar7.unknown;
  param_1[5] = TVar10.unknown;
  *(undefined1 *)(param_1 + 6) = local_98;
  param_1[7] = uVar13;
  param_1[8] = 0x3fe8000000000000;
  *(undefined2 *)(param_1 + 9) = 0x100;
  FUN_10000e000(puStack_b0,local_b8);
  _swift_bridgeObjectRetain(puVar9);
  FUN_10000e000(TVar7.unknown,TVar10.unknown,uVar1);
  _swift_bridgeObjectRetain(uVar13);
  FUN_10000e010(TVar7.unknown,TVar10.unknown,uVar1);
  _swift_bridgeObjectRelease(uVar13);
  FUN_10000e010(puVar4,uVar11,local_70 & 0xff);
  _swift_bridgeObjectRelease(puVar9);
  return;
}

