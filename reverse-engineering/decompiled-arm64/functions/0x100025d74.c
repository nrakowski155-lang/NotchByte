// rea decompile_all
// name: FUN_100025d74
// address: 0x100025d74
// body: available
// range: 0x100025d74-0x100025f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100025d74(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  BlendMode BVar3;
  RoundedCornerStyle RVar4;
  undefined7 extraout_var;
  RoundedRectangle RVar6;
  undefined *puVar7;
  undefined7 extraout_var_00;
  Color CVar8;
  Color CVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  long lVar5;
  
  BVar3 = SwiftUI::BlendMode::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,BVar3.value);
  lVar13 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  puVar10 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  RVar6 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar6.unknown + -8) + 0x40));
  puVar12 = (undefined8 *)(puVar10 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e5e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar11 = (long)puVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  iVar2 = *(int *)(RVar6.unknown + 0x14);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  CVar8.unknown = (undefined *)((long)puVar12 + (long)iVar2);
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar4.value) + -8) + 0x68))
            (CVar8.unknown,uVar1,CONCAT71(extraout_var_00,RVar4.value));
  auVar14 = NEON_fmov(0x4038000000000000,8);
  puVar12[1] = auVar14._8_8_;
  *puVar12 = auVar14._0_8_;
  CVar8 = SwiftUI::Color::get_black(CVar8);
  CVar9 = SwiftUI::Color::opacity(0.03,CVar8);
  _swift_release(CVar8.unknown);
  FUN_100025ff4(puVar12,lVar11);
  *(undefined **)(lVar11 + *(int *)(puVar7 + 0x34)) = CVar9.unknown;
  *(undefined2 *)(lVar11 + *(int *)(puVar7 + 0x38)) = 0x100;
  FUN_10000908c(puVar12);
  (**(code **)(lVar13 + 0x68))
            (puVar10,*(undefined4 *)
                      PTR___enum_case_for_SwiftUI_BlendMode_plusDarker_SwiftUI_BlendMode_Type___>_SwiftUI_BlendMode_100700dc0
             ,lVar5);
  puVar7 = &DAT_10075f558;
  FUN_1000025c4();
  (**(code **)(lVar13 + 0x10))(param_1 + *(int *)(puVar7 + 0x24),puVar10,lVar5);
  FUN_100009848(lVar11,param_1,&DAT_10075e5e0);
  (**(code **)(lVar13 + 8))(puVar10,lVar5);
  FUN_100009a38(lVar11,&DAT_10075e5e0);
  return;
}

