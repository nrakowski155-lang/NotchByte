// rea decompile_all
// name: FUN_1000679b4
// address: 0x1000679b4
// body: available
// range: 0x1000679b4-0x100067c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000679b4(long param_1,undefined8 *param_2)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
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
  stringLiteral.bridgeObject = (void *)0xea00000000006c6c;
  stringLiteral.str = (char *)0x41207463656c6553;
  LVar5 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  puVar6 = &DAT_100708678;
  _swift_allocObject(&DAT_100708678,0x50,7);
  uVar10 = *param_2;
  uVar12 = param_2[3];
  uVar11 = param_2[2];
  *(undefined8 *)(puVar6 + 0x18) = param_2[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar10;
  *(undefined8 *)(puVar6 + 0x28) = uVar12;
  *(undefined8 *)(puVar6 + 0x20) = uVar11;
  uVar10 = param_2[4];
  uVar12 = param_2[7];
  uVar11 = param_2[6];
  *(undefined8 *)(puVar6 + 0x38) = param_2[5];
  *(undefined8 *)(puVar6 + 0x30) = uVar10;
  *(undefined8 *)(puVar6 + 0x48) = uVar12;
  *(undefined8 *)(puVar6 + 0x40) = uVar11;
  FUN_10006a3cc(param_2);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar5);
  stringLiteral_00.bridgeObject = &DAT_e500000000000000;
  stringLiteral_00.str = (char *)0x7261656c43;
  LVar5 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  puVar6 = &DAT_1007086a0;
  _swift_allocObject(&DAT_1007086a0,0x50,7);
  uVar10 = *param_2;
  uVar12 = param_2[3];
  uVar11 = param_2[2];
  *(undefined8 *)(puVar6 + 0x18) = param_2[1];
  *(undefined8 *)(puVar6 + 0x10) = uVar10;
  *(undefined8 *)(puVar6 + 0x28) = uVar12;
  *(undefined8 *)(puVar6 + 0x20) = uVar11;
  uVar10 = param_2[4];
  uVar12 = param_2[7];
  uVar11 = param_2[6];
  *(undefined8 *)(puVar6 + 0x38) = param_2[5];
  *(undefined8 *)(puVar6 + 0x30) = uVar10;
  *(undefined8 *)(puVar6 + 0x48) = uVar12;
  *(undefined8 *)(puVar6 + 0x40) = uVar11;
  FUN_10006a3cc(param_2);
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

