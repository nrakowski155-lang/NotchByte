// rea decompile_all
// name: FUN_100028940
// address: 0x100028940
// body: available
// range: 0x100028940-0x100028b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100028940(long param_1)

{
  long lVar1;
  undefined *puVar2;
  LocalizedStringKey LVar3;
  ButtonRole BVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  String stringLiteral;
  String stringLiteral_00;
  long local_70;
  long local_68;
  
  puVar2 = &DAT_10075f6e8;
  local_68 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10075e4b8;
  FUN_1000025c4();
  local_70 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  lVar7 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar8 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  stringLiteral.bridgeObject = (void *)0xef73676e69747465;
  stringLiteral.str = (char *)0x53206d6574737953;
  LVar3 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar3);
  stringLiteral_00.bridgeObject = (void *)0xe600000000000000;
  stringLiteral_00.str = (char *)0x6c65636e6143;
  LVar3 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  SwiftUI::ButtonRole::get_cancel((ButtonRole)LVar3.unknown);
  BVar4 = SwiftUI::ButtonRole::typeMetadataAccessor();
  (**(code **)(*(long *)(BVar4.unknown + -8) + 0x38))(lVar10,0,1,BVar4.unknown);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar3);
  lVar10 = local_70;
  pcVar6 = *(code **)(local_70 + 0x10);
  (*pcVar6)(lVar8,lVar9 - extraout_x12_01,puVar2);
  (*pcVar6)(lVar7,lVar9,puVar2);
  lVar1 = local_68;
  (*pcVar6)(local_68,lVar8,puVar2);
  puVar5 = &DAT_10075f6f0;
  FUN_1000025c4();
  (*pcVar6)(lVar1 + *(int *)(puVar5 + 0x30),lVar7,puVar2);
  pcVar6 = *(code **)(lVar10 + 8);
  (*pcVar6)(lVar9,puVar2);
  (*pcVar6)(lVar9 - extraout_x12_01,puVar2);
  (*pcVar6)(lVar7,puVar2);
  (*pcVar6)(lVar8,puVar2);
  return;
}

