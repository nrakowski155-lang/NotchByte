// rea decompile_all
// name: FUN_10008f628
// address: 0x10008f628
// body: available
// range: 0x10008f628-0x10008f843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10008f840 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008f628(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  LocalizedStringKey LVar1;
  Text TVar2;
  Text TVar3;
  Text TVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  String stringLiteral;
  String stringLiteral_00;
  String stringLiteral_01;
  undefined1 *puVar7;
  
  uVar5 = 0xef73726f74696e6f;
  stringLiteral.bridgeObject = (void *)0xef73726f74696e6f;
  stringLiteral.str = (char *)0x6d206c6c61206e4f;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar2 = SwiftUI::Text::_init(LVar1);
  uVar6 = 0x80000001005a4ad0;
  stringLiteral_00.bridgeObject = (void *)0x80000001005a4ad0;
  stringLiteral_00.str = (char *)0xd000000000000012;
  uVar10 = param_5;
  uVar8 = param_4;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral_00);
  uVar8 = uVar8 & 1;
  TVar3 = SwiftUI::Text::_init(LVar1);
  stringLiteral_01.bridgeObject = &DAT_e500000000000000;
  stringLiteral_01.str = (char *)0x726576654e;
  puVar7 = &DAT_e500000000000000;
  uVar11 = uVar10;
  uVar9 = uVar8;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral_01);
  uVar9 = uVar9 & 1;
  TVar4 = SwiftUI::Text::_init(LVar1);
  param_4 = param_4 & 1;
  uVar8 = uVar8 & 1;
  uVar9 = uVar9 & 1;
  *param_1 = TVar2.unknown;
  param_1[1] = uVar5;
  *(char *)(param_1 + 2) = (char)param_4;
  param_1[3] = param_5;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[5] = TVar3.unknown;
  param_1[6] = uVar6;
  *(char *)(param_1 + 7) = (char)uVar8;
  param_1[8] = uVar10;
  *(undefined2 *)(param_1 + 9) = 0x101;
  param_1[10] = TVar4.unknown;
  param_1[0xb] = puVar7;
  *(char *)(param_1 + 0xc) = (char)uVar9;
  param_1[0xd] = uVar11;
  *(undefined2 *)(param_1 + 0xe) = 0x202;
  FUN_10000e000(TVar2.unknown,uVar5,param_4);
  _swift_bridgeObjectRetain(param_5);
  FUN_10000e000(TVar3.unknown,uVar6,uVar8);
  _swift_bridgeObjectRetain(uVar10);
  FUN_10000e000(TVar4.unknown,puVar7,uVar9);
  _swift_bridgeObjectRetain(uVar11);
  FUN_10000e010(TVar4.unknown,puVar7,uVar9);
  _swift_bridgeObjectRelease(uVar11);
  FUN_10000e010(TVar3.unknown,uVar6,uVar8);
  _swift_bridgeObjectRelease(uVar10);
  FUN_10000e010(TVar2.unknown,uVar5,param_4);
  _swift_bridgeObjectRelease(param_5);
  return;
}

