// rea decompile_all
// name: FUN_1000f6dbc
// address: 0x1000f6dbc
// body: available
// range: 0x1000f6dbc-0x1000f6eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f6dbc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte param_4,
                  undefined8 param_5)

{
  LocalizedStringKey LVar1;
  Text TVar2;
  String stringLiteral;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uVar3;
  
  stringLiteral.bridgeObject = (void *)0xe800000000000000;
  stringLiteral.str = (char *)0x3a736e6d756c6f43;
  uVar3 = 0xe800000000000000;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar2 = SwiftUI::Text::_init(LVar1);
  SwiftUI::Alignment::get_trailing((Alignment)TVar2.unknown);
  SwiftUI::_FlexFrameLayout::_init((Alignment)0x4069000000000000);
  *param_1 = TVar2.unknown;
  param_1[1] = uVar3;
  *(byte *)(param_1 + 2) = param_4 & 1;
  param_1[3] = param_5;
  param_1[0xd] = uStack_68;
  param_1[0xc] = local_70;
  param_1[0xf] = uStack_58;
  param_1[0xe] = uStack_60;
  param_1[0x11] = uStack_48;
  param_1[0x10] = local_50;
  param_1[5] = uStack_a8;
  param_1[4] = local_b0;
  param_1[7] = uStack_98;
  param_1[6] = uStack_a0;
  param_1[9] = uStack_88;
  param_1[8] = local_90;
  param_1[0xb] = uStack_78;
  param_1[10] = uStack_80;
  return;
}

