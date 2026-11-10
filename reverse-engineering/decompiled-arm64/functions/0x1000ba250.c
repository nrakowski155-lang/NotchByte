// rea decompile_all
// name: FUN_1000ba250
// address: 0x1000ba250
// body: available
// range: 0x1000ba250-0x1000ba313 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ba310 to 0x10059a150 /System/Library/Frameworks/SwiftUI.framework/Versions/A/SwiftUI::(extension_SwiftUI)::SwiftUI::Button::$init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ba250(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  LocalizedStringKey LVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  String stringLiteral;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = *param_2;
  stringLiteral.bridgeObject = (void *)0x80000001005a48e0;
  stringLiteral.str = (char *)0xd000000000000010;
  LVar3 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  puVar4 = &DAT_10070bf78;
  _swift_allocObject(&DAT_10070bf78,0x30,7);
  *(undefined8 *)(puVar4 + 0x10) = uVar1;
  *(undefined8 *)(puVar4 + 0x18) = uVar2;
  *(undefined8 *)(puVar4 + 0x20) = uVar5;
  *(undefined8 *)(puVar4 + 0x28) = uVar6;
  _swift_retain(uVar1);
  _swift_retain(uVar2);
  (extension_SwiftUI)::SwiftUI::Button::_init(LVar3);
  return;
}

