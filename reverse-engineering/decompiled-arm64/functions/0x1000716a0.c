// rea decompile_all
// name: FUN_1000716a0
// address: 0x1000716a0
// body: available
// range: 0x1000716a0-0x10007171b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000716a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte param_4,
                  undefined8 param_5)

{
  LocalizedStringKey LVar1;
  Text TVar2;
  undefined8 uVar3;
  String stringLiteral;
  
  uVar3 = 0xee00726576726573;
  stringLiteral.bridgeObject = (void *)0xee00726576726573;
  stringLiteral.str = (char *)0x2064726f63736944;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  param_4 = param_4 & 1;
  TVar2 = SwiftUI::Text::_init(LVar1);
  *param_1 = TVar2.unknown;
  param_1[1] = uVar3;
  *(byte *)(param_1 + 2) = param_4 & 1;
  param_1[3] = param_5;
  return;
}

