// rea decompile_all
// name: FUN_100116934
// address: 0x100116934
// body: available
// range: 0x100116934-0x100116b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100116934(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  BlendMode BVar3;
  RoundedCornerStyle RVar4;
  bool bVar5;
  undefined7 extraout_var;
  RoundedRectangle RVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined7 extraout_var_00;
  Color CVar10;
  Color CVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  double dVar17;
  undefined8 local_80 [2];
  long lVar6;
  
  local_80[0] = param_3;
  local_80[1] = param_1;
  BVar3 = SwiftUI::BlendMode::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var,BVar3.value);
  lVar12 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar13 = (long)local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  RVar7 = SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(RVar7.unknown + -8) + 0x40));
  puVar15 = (undefined8 *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_10075e5e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = (long)puVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10075f558;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar16 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  iVar2 = *(int *)(RVar7.unknown + 0x14);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  CVar10.unknown = (undefined *)((long)puVar15 + (long)iVar2);
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar4.value) + -8) + 0x68))
            (CVar10.unknown,uVar1,CONCAT71(extraout_var_00,RVar4.value));
  *puVar15 = param_2;
  puVar15[1] = param_2;
  CVar10 = SwiftUI::Color::get_black(CVar10);
  bVar5 = SwiftUI::ButtonStyleConfiguration::get_isPressed((ButtonStyleConfiguration)CVar10.unknown)
  ;
  dVar17 = 0.05;
  if (!bVar5) {
    dVar17 = 0.0;
  }
  CVar11 = SwiftUI::Color::opacity(dVar17,CVar10);
  _swift_release(CVar10.unknown);
  FUN_100025ff4(puVar15,lVar14);
  *(undefined **)(lVar14 + *(int *)(puVar8 + 0x34)) = CVar11.unknown;
  *(undefined2 *)(lVar14 + *(int *)(puVar8 + 0x38)) = 0x100;
  FUN_10000908c(puVar15);
  (**(code **)(lVar12 + 0x68))
            (lVar13,*(undefined4 *)
                     PTR___enum_case_for_SwiftUI_BlendMode_plusDarker_SwiftUI_BlendMode_Type___>_SwiftUI_BlendMode_100700dc0
             ,lVar6);
  (**(code **)(lVar12 + 0x10))(lVar16 + *(int *)(puVar9 + 0x24),lVar13,lVar6);
  FUN_100116be8(lVar14,lVar16);
  (**(code **)(lVar12 + 8))(lVar13,lVar6);
  FUN_100116c30(lVar14);
  FUN_100116c70(lVar16,local_80[1]);
  return;
}

