// rea decompile_all
// name: FUN_1000e0cd8
// address: 0x1000e0cd8
// body: available
// range: 0x1000e0cd8-0x1000e0e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e0e98 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e0cd8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  LocalizedStringKey LVar1;
  Text TVar2;
  Text TVar3;
  Font FVar4;
  Text TVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  Text TVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  String stringLiteral;
  String stringLiteral_00;
  
  uVar6 = 0x80000001005a6460;
  stringLiteral.bridgeObject = (void *)0x80000001005a6460;
  stringLiteral.str = (char *)0xd000000000000013;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar2 = SwiftUI::Text::_init(LVar1);
  uVar7 = 0x80000001005a6480;
  stringLiteral_00.bridgeObject = (void *)0x80000001005a6480;
  stringLiteral_00.str = (char *)0xd000000000000014;
  uVar11 = param_5;
  uVar9 = param_4;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  uVar9 = uVar9 & 1;
  TVar3 = SwiftUI::Text::_init(LVar1);
  FVar4 = SwiftUI::Font::get_caption(TVar3.unknown);
  uVar12 = (ulong)(uVar9 & 1);
  TVar8 = TVar3;
  uVar10 = uVar7;
  TVar5 = SwiftUI::Text::_font(FVar4.unknown);
  _swift_release(FVar4.unknown);
  FUN_10000e010(TVar3.unknown,uVar7,uVar9 & 1);
  _swift_bridgeObjectRelease(uVar11);
  param_4 = param_4 & 1;
  uVar9 = (uint)uVar10 & 1;
  *param_1 = TVar2.unknown;
  param_1[1] = uVar6;
  *(char *)(param_1 + 2) = (char)param_4;
  param_1[3] = param_5;
  param_1[4] = TVar5.unknown;
  param_1[5] = TVar8.unknown;
  *(char *)(param_1 + 6) = (char)uVar9;
  param_1[7] = uVar12;
  param_1[8] = 0x3fe8000000000000;
  FUN_10000e000(TVar2.unknown,uVar6,param_4);
  _swift_bridgeObjectRetain(param_5);
  FUN_10000e000(TVar5.unknown,TVar8.unknown,uVar9);
  _swift_bridgeObjectRetain(uVar12);
  FUN_10000e010(TVar5.unknown,TVar8.unknown,uVar9);
  _swift_bridgeObjectRelease(uVar12);
  FUN_10000e010(TVar2.unknown,uVar6,param_4);
  _swift_bridgeObjectRelease(param_5);
  return;
}

