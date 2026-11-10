// rea decompile_all
// name: FUN_100069a70
// address: 0x100069a70
// body: available
// range: 0x100069a70-0x100069c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100069a70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  LocalizedStringKey LVar2;
  Text TVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  String stringLiteral;
  String stringLiteral_00;
  undefined8 uStack_80;
  undefined2 auStack_78 [4];
  undefined1 auStack_70 [16];
  
  puVar1 = &DAT_10075e4b8;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar6 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)puVar6 - extraout_x12;
  uVar5 = 0x80000001005a3850;
  stringLiteral.bridgeObject = (void *)0x80000001005a3850;
  stringLiteral.str = (char *)0xd000000000000018;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  *(undefined2 *)(lVar7 + -8) = 0x100;
  *(undefined8 *)(lVar7 + -0x10) = 0;
  param_4 = param_4 & 1;
  TVar3 = SwiftUI::Text::_init(LVar2);
  stringLiteral_00.bridgeObject = (void *)0x80000001005a3870;
  stringLiteral_00.str = (char *)0xd000000000000011;
  LVar2 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar2);
  pcVar9 = *(code **)(lVar8 + 0x10);
  (*pcVar9)(puVar6,lVar7,puVar1);
  *param_1 = TVar3.unknown;
  param_1[1] = uVar5;
  param_4 = param_4 & 1;
  *(char *)(param_1 + 2) = (char)param_4;
  param_1[3] = param_5;
  puVar4 = &DAT_100761808;
  FUN_1000025c4();
  (*pcVar9)((long)param_1 + (long)*(int *)(puVar4 + 0x30),puVar6,puVar1);
  FUN_10000e000(TVar3.unknown,uVar5,param_4);
  pcVar9 = *(code **)(lVar8 + 8);
  _swift_bridgeObjectRetain(param_5);
  (*pcVar9)(lVar7,puVar1);
  (*pcVar9)(puVar6,puVar1);
  FUN_10000e010(TVar3.unknown,uVar5,param_4);
  _swift_bridgeObjectRelease(param_5);
  return;
}

