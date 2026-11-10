// rea decompile_all
// name: FUN_100190364
// address: 0x100190364
// body: available
// range: 0x100190364-0x10019059b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100190364(long param_1,void *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined *puVar4;
  LocalizedStringKey LVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  code *pcVar7;
  long lVar8;
  long lVar9;
  String stringLiteral;
  String stringLiteral_00;
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 *local_70;
  long local_68;
  
  puVar4 = &DAT_10075e4b8;
  local_68 = param_1;
  FUN_1000025c4();
  local_78 = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  local_70 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar8 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  stringLiteral.bridgeObject = (void *)0xed000073676e6974;
  stringLiteral.str = (char *)0x746553206e65704f;
  LVar5 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  puVar6 = &DAT_100715210;
  _swift_allocObject(&DAT_100715210,0x171,7);
  _memcpy(puVar6 + 0x10,param_2,0x161);
  FUN_1001907e4(param_2);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar5);
  stringLiteral_00.bridgeObject = (void *)0xee006b6f6f4e6863;
  stringLiteral_00.str = (char *)0x746f4e2074697551;
  LVar5 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar5);
  lVar1 = local_78;
  pcVar7 = *(code **)(local_78 + 0x10);
  (*pcVar7)(lVar8,lVar9 - extraout_x12_01,puVar4);
  puVar2 = local_70;
  (*pcVar7)(local_70,lVar9,puVar4);
  lVar3 = local_68;
  (*pcVar7)(local_68,lVar8,puVar4);
  puVar6 = &DAT_10075f6f0;
  FUN_1000025c4();
  (*pcVar7)(lVar3 + *(int *)(puVar6 + 0x30),puVar2,puVar4);
  pcVar7 = *(code **)(lVar1 + 8);
  (*pcVar7)(lVar9,puVar4);
  (*pcVar7)(lVar9 - extraout_x12_01,puVar4);
  (*pcVar7)(puVar2,puVar4);
  (*pcVar7)(lVar8,puVar4);
  return;
}

