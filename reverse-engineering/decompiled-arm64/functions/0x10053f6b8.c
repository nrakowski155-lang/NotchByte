// rea decompile_all
// name: FUN_10053f6b8
// address: 0x10053f6b8
// body: available
// range: 0x10053f6b8-0x10053f907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053f6b8(long param_1)

{
  undefined8 *puVar1;
  RGBColorSpace RVar2;
  undefined7 extraout_var;
  Label LVar3;
  undefined *puVar4;
  undefined *puVar5;
  ButtonStyleConfiguration BVar6;
  Label LVar7;
  Color CVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_a0 [8];
  
  local_a0[1] = param_1;
  RVar2 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  local_a0[0] = CONCAT71(extraout_var,RVar2.value);
  lVar12 = *(long *)(local_a0[0] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = (long)local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  LVar3 = SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  lVar9 = *(long *)(LVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar13 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_1007806f8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100780700;
  FUN_1001be828();
  BVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar11 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  LVar7 = SwiftUI::ButtonStyleConfiguration::get_label(BVar6);
  SwiftUI::Alignment::get_center((Alignment)LVar7.unknown);
  SwiftUI::_FrameLayout::_init((Alignment)0x4034000000000000);
  (**(code **)(lVar9 + 0x10))(lVar14,lVar13,LVar3.unknown);
  puVar1 = (undefined8 *)(lVar14 + *(int *)(puVar4 + 0x24));
  puVar1[1] = local_a0[3];
  *puVar1 = local_a0[2];
  puVar1[3] = local_a0[5];
  puVar1[2] = local_a0[4];
  puVar1[5] = local_a0[7];
  puVar1[4] = local_a0[6];
  (**(code **)(lVar9 + 8))(lVar13,LVar3.unknown);
  FUN_10023643c(lVar14,lVar11,&DAT_1007806f8);
  *(undefined2 *)(lVar11 + *(int *)(puVar5 + 0x24)) = 0x100;
  FUN_10024dacc(lVar14,&DAT_1007806f8);
  (**(code **)(lVar12 + 0x68))
            (lVar10,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGBLinear_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700850
             ,local_a0[0]);
  CVar8 = SwiftUI::Color::init((RGBColorSpace)(__int8)lVar10,0.0,0.33);
  lVar9 = local_a0[1];
  FUN_10023643c(lVar11,local_a0[1],&DAT_100780700);
  puVar4 = &DAT_100780708;
  FUN_1001be828();
  puVar1 = (undefined8 *)(lVar9 + *(int *)(puVar4 + 0x24));
  *puVar1 = CVar8.unknown;
  puVar1[2] = 0;
  puVar1[1] = 0x3ff0000000000000;
  puVar1[3] = 0x3ff0000000000000;
  FUN_10024dacc(lVar11,&DAT_100780700);
  return;
}

