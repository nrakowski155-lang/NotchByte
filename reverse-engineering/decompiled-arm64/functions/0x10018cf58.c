// rea decompile_all
// name: FUN_10018cf58
// address: 0x10018cf58
// body: available
// range: 0x10018cf58-0x10018d30f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010018d0e8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10018cf58(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  Set param_9)

{
  uint uVar1;
  undefined1 uVar2;
  Design DVar3;
  undefined *puVar4;
  Text TVar5;
  Font FVar7;
  Set _all;
  Text TVar8;
  undefined *puVar9;
  Text TVar10;
  undefined8 uVar11;
  undefined *puVar12;
  Weight WVar13;
  ulong uVar14;
  undefined *puVar15;
  long extraout_x8;
  code *pcVar16;
  long lVar17;
  undefined8 uVar18;
  Text TVar19;
  undefined *local_1f0;
  undefined4 local_1e4;
  undefined8 local_1e0;
  undefined *puStack_1d8;
  undefined *local_1d0;
  undefined *puStack_1c8;
  undefined *local_1c0;
  undefined8 *local_1b8;
  uint local_1ac;
  undefined1 local_1a8;
  undefined4 local_18e;
  undefined1 uStack_18b;
  undefined3 uStack_18a;
  undefined4 local_187;
  undefined1 uStack_184;
  undefined3 uStack_183;
  undefined *local_180;
  undefined *puStack_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined *local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined *puStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined7 local_f7;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 uStack_e8;
  uint7 uStack_e7;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined1 local_d0;
  undefined *local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  long lVar6;
  
  puVar4 = &DAT_10075e588;
  local_1e0 = param_8;
  puStack_1d8 = param_9.unknown;
  local_1b8 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar17 = (long)&local_1f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_130 = (undefined *)param_6;
  puStack_128 = (undefined *)param_7;
  FUN_100009414();
  local_1f0 = puVar4;
  _swift_bridgeObjectRetain(param_7);
  puVar9 = PTR___type_metadata_for_Swift_String_100701480;
  TVar5 = SwiftUI::Text::_init();
  DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar6 = CONCAT71((int7)((ulong)TVar5.unknown >> 8),DVar3.value);
  pcVar16 = *(code **)(*(long *)(lVar6 + -8) + 0x38);
  (*pcVar16)(lVar17,1,1,lVar6);
  FVar7 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar17,&DAT_10075e588);
  WVar13.unknown = (undefined *)(ulong)((uint)puVar4 & 1);
  TVar10 = TVar5;
  puVar12 = puVar9;
  puStack_1c8 = (undefined *)SwiftUI::Text::_font(FVar7.unknown);
  local_1d0 = TVar10.unknown;
  local_1c0 = WVar13.unknown;
  _swift_release(FVar7.unknown);
  FUN_10000e010(TVar5.unknown,puVar9,(uint)puVar4 & 1);
  _swift_bridgeObjectRelease();
  _all = SwiftUI::Edge::Set::get_top(param_9);
  local_1e4 = SUB84(_all.unknown,0);
  uVar18 = 0x3ff0000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  local_1ac = (uint)puVar12 & 1;
  local_e0 = (undefined *)((ulong)local_e0 & 0xffffffffffffff00);
  local_130 = (undefined *)local_1e0;
  puStack_128 = puStack_1d8;
  _swift_bridgeObjectRetain();
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  puVar9 = local_1f0;
  TVar5 = SwiftUI::Text::_init
                    (_all.unknown,PTR___type_metadata_for_Swift_String_100701480,local_1f0);
  (*pcVar16)(lVar17,1,1,lVar6);
  TVar19.unknown = (undefined *)0x402c000000000000;
  FVar7 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar17,&DAT_10075e588);
  uVar14 = (ulong)((uint)puVar9 & 1);
  TVar10 = TVar5;
  puVar12 = puVar4;
  TVar8 = SwiftUI::Text::_font(FVar7.unknown);
  _swift_release(FVar7.unknown);
  FUN_10000e010(TVar5.unknown,puVar4,(uint)puVar9 & 1);
  _swift_bridgeObjectRelease();
  SwiftUI::Font::Weight::get_regular(WVar13);
  uVar11 = 0;
  TVar5 = TVar8;
  puVar15 = TVar10.unknown;
  TVar19 = SwiftUI::Text::_fontWeight(TVar19);
  FUN_10000e010(TVar8.unknown,TVar10.unknown,(uint)puVar12 & 1);
  _swift_bridgeObjectRelease(uVar14);
  puVar12 = local_1c0;
  puVar9 = puStack_1c8;
  puVar4 = local_1d0;
  local_180 = puStack_1c8;
  puStack_178 = local_1d0;
  local_170._1_3_ = (undefined3)local_187;
  local_170 = CONCAT31(local_170._1_3_,(char)local_1ac);
  uStack_16c = CONCAT31(uStack_183,uStack_184);
  local_168 = local_1c0;
  uVar2 = (undefined1)local_1e4;
  local_160._1_3_ = (undefined3)local_18e;
  local_160 = CONCAT31(local_160._1_3_,uVar2);
  uStack_15c = CONCAT31(uStack_18a,uStack_18b);
  local_148 = (undefined1)param_4;
  uStack_147 = (undefined7)((ulong)param_4 >> 8);
  uStack_140 = (undefined1)param_5;
  uStack_13f = (undefined7)((ulong)param_5 >> 8);
  uStack_138 = 0;
  local_120 = CONCAT44(uStack_16c,local_170);
  puStack_128 = local_1d0;
  local_130 = puStack_1c8;
  local_110 = CONCAT44(uStack_15c,local_160);
  uStack_ef = uStack_13f;
  uStack_e8 = 0;
  uStack_f0 = uStack_140;
  puStack_118 = local_1c0;
  uVar1 = (uint)TVar5.unknown & 1;
  local_1a8 = (undefined1)uVar1;
  local_1b8[7] = param_4;
  local_1b8[6] = param_3;
  local_1b8[9] = (ulong)uStack_e7 << 8;
  local_1b8[8] = param_5;
  local_1b8[3] = local_1c0;
  local_1b8[2] = local_120;
  local_1b8[5] = uVar18;
  local_1b8[4] = local_110;
  local_1b8[1] = local_1d0;
  *local_1b8 = puStack_1c8;
  local_1b8[10] = TVar19.unknown;
  local_1b8[0xb] = uVar11;
  *(undefined1 *)(local_1b8 + 0xc) = local_1a8;
  local_1b8[0xd] = puVar15;
  uStack_158 = uVar18;
  uStack_150 = param_3;
  uStack_108 = uVar18;
  uStack_100 = param_3;
  uStack_f8 = local_148;
  local_f7 = uStack_147;
  FUN_10002e2b8(&local_180);
  FUN_10000e000(TVar19.unknown,uVar11,uVar1);
  _swift_bridgeObjectRetain(puVar15);
  FUN_10000e010(TVar19.unknown,uVar11,uVar1);
  _swift_bridgeObjectRelease(puVar15);
  local_e0 = puVar9;
  puStack_d8 = puVar4;
  local_d0 = (undefined1)local_1ac;
  local_c8 = puVar12;
  local_98 = 0;
  local_c0 = uVar2;
  local_b8 = uVar18;
  uStack_b0 = param_3;
  local_a8 = param_4;
  uStack_a0 = param_5;
  FUN_1000202dc(&local_e0);
  return;
}

