// rea decompile_all
// name: FUN_1000b1f68
// address: 0x1000b1f68
// body: available
// range: 0x1000b1f68-0x1000b21e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000b2090 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000b1f68(undefined8 *param_1,long param_2)

{
  uint uVar1;
  ResizingMode RVar2;
  Alignment capInsets;
  _FrameLayout _Var4;
  Color CVar5;
  Text TVar6;
  Text TVar7;
  undefined *puVar8;
  undefined8 uVar9;
  Image IVar10;
  Text TVar11;
  undefined *puVar12;
  long extraout_x8;
  undefined8 uVar13;
  long lVar14;
  undefined1 auStack_190 [8];
  undefined *local_188;
  undefined *local_180;
  undefined1 local_178;
  undefined6 uStack_16e;
  undefined2 local_168;
  undefined6 uStack_166;
  undefined2 uStack_160;
  undefined6 uStack_15e;
  undefined2 local_158;
  undefined6 uStack_156;
  undefined2 uStack_150;
  undefined6 uStack_14e;
  undefined2 local_148;
  undefined6 uStack_146;
  undefined2 uStack_140;
  undefined6 uStack_13e;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined *local_118;
  undefined8 uStack_110;
  undefined *local_108;
  undefined8 uStack_100;
  undefined2 local_f8;
  undefined2 uStack_f0;
  undefined6 uStack_ee;
  undefined2 uStack_e8;
  undefined6 uStack_e6;
  undefined2 uStack_e0;
  undefined6 uStack_de;
  undefined2 uStack_d8;
  undefined6 local_d6;
  undefined2 uStack_d0;
  undefined6 uStack_ce;
  undefined2 uStack_c8;
  undefined6 uStack_c6;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined2 local_a8;
  undefined8 local_a6;
  undefined8 uStack_9e;
  undefined8 local_96;
  undefined8 uStack_8e;
  undefined8 local_86;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined6 uStack_76;
  undefined *puStack_70;
  undefined *puVar3;
  
  RVar2 = SwiftUI::Image::ResizingMode::typeMetadataAccessor();
  puVar3 = (undefined *)CONCAT71((int7)((ulong)param_2 >> 8),RVar2.value);
  lVar14 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  capInsets.unknown = auStack_190 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = *(undefined **)(param_2 + 0x10);
  uVar9 = *(undefined8 *)(param_2 + 0x18);
  uVar13 = *(undefined8 *)(param_2 + 0x20);
  IVar10.unknown = puVar3;
  (**(code **)(lVar14 + 0x68))
            (capInsets.unknown,
             *(undefined4 *)
              PTR___enum_case_for_SwiftUI_Image_ResizingMode_stretch_SwiftUI_Image_ResizingMode_Type___>_SwiftUI_Image_ResizingMode_100700980
            );
  local_180 = (undefined *)
              SwiftUI::Image::resizable(capInsets.unknown,(ResizingMode)(__int8)uVar13,IVar10);
  (**(code **)(lVar14 + 8))(capInsets.unknown,puVar3);
  SwiftUI::Alignment::get_center(capInsets);
  uVar13 = 0;
  _Var4 = SwiftUI::_FrameLayout::_init((Alignment)0x4038000000000000);
  local_b8 = (undefined *)CONCAT71(local_b8._1_7_,1);
  uStack_160 = (undefined2)uStack_130;
  uStack_15e = (undefined6)((ulong)uStack_130 >> 0x10);
  local_168 = (undefined2)local_138;
  uStack_166 = (undefined6)((ulong)local_138 >> 0x10);
  uStack_150 = (undefined2)uStack_120;
  uStack_14e = (undefined6)((ulong)uStack_120 >> 0x10);
  local_158 = (undefined2)local_128;
  uStack_156 = (undefined6)((ulong)local_128 >> 0x10);
  uStack_140 = (undefined2)uStack_110;
  uStack_13e = (undefined6)((ulong)uStack_110 >> 0x10);
  local_148 = SUB82(local_118,0);
  uStack_146 = (undefined6)((ulong)local_118 >> 0x10);
  CVar5 = SwiftUI::Color::get_blue(_Var4.unknown);
  local_188 = CVar5.unknown;
  local_b8 = puVar8;
  uStack_b0 = uVar9;
  FUN_100009414();
  _swift_bridgeObjectRetain(uVar9);
  puVar8 = PTR___type_metadata_for_Swift_String_100701480;
  TVar6 = SwiftUI::Text::_init
                    (CVar5.unknown,PTR___type_metadata_for_Swift_String_100701480,CVar5.unknown);
  SwiftUI::Font::Weight::get_medium((Weight)TVar6.unknown);
  uVar9 = 0;
  TVar11 = TVar6;
  puVar12 = puVar8;
  TVar7 = SwiftUI::Text::_fontWeight(local_118);
  FUN_10000e010(TVar6.unknown,puVar8,(uint)CVar5.unknown & 1);
  _swift_bridgeObjectRelease(uVar13);
  puVar3 = local_180;
  puVar8 = local_188;
  local_108 = local_180;
  uStack_100 = 0;
  local_f8 = 1;
  uStack_ee = uStack_166;
  uStack_e8 = uStack_160;
  uStack_f0 = local_168;
  uStack_de = uStack_156;
  uStack_d8 = uStack_150;
  uStack_e6 = uStack_15e;
  uStack_e0 = local_158;
  uStack_ce = uStack_146;
  local_d6 = uStack_14e;
  uStack_d0 = local_148;
  uStack_c8 = uStack_140;
  uStack_c6 = uStack_13e;
  puStack_c0 = local_188;
  uVar1 = (uint)TVar11.unknown & 1;
  local_178 = (undefined1)uVar1;
  param_1[7] = CONCAT62(uStack_146,local_148);
  param_1[6] = CONCAT62(uStack_14e,uStack_150);
  param_1[9] = local_188;
  param_1[8] = CONCAT62(uStack_13e,uStack_140);
  param_1[3] = CONCAT62(uStack_166,local_168);
  param_1[2] = CONCAT62(uStack_16e,1);
  param_1[5] = CONCAT62(uStack_156,local_158);
  param_1[4] = CONCAT62(uStack_15e,uStack_160);
  param_1[1] = 0;
  *param_1 = local_180;
  param_1[10] = TVar7.unknown;
  param_1[0xb] = uVar9;
  *(undefined1 *)(param_1 + 0xc) = local_178;
  param_1[0xd] = puVar12;
  param_1[0xe] = 0x3fe8000000000000;
  FUN_1000b2410(&local_108);
  FUN_10000e000(TVar7.unknown,uVar9,uVar1);
  _swift_bridgeObjectRetain(puVar12);
  FUN_10000e010(TVar7.unknown,uVar9,uVar1);
  _swift_bridgeObjectRelease(puVar12);
  local_b8 = puVar3;
  uStack_b0 = 0;
  local_a8 = 1;
  uStack_9e = CONCAT26(uStack_160,uStack_166);
  local_a6 = CONCAT26(local_168,uStack_16e);
  uStack_8e = CONCAT26(uStack_150,uStack_156);
  local_96 = CONCAT26(local_158,uStack_15e);
  local_86 = CONCAT26(local_148,uStack_14e);
  uStack_7e = uStack_146;
  uStack_78 = uStack_140;
  uStack_76 = uStack_13e;
  puStack_70 = puVar8;
  FUN_1000b2444(&local_b8);
  return;
}

