// rea decompile_all
// name: FUN_1001122ac
// address: 0x1001122ac
// body: available
// range: 0x1001122ac-0x1001123d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001122ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  LocalizedStringKey LVar1;
  LocalizedStringKey LVar2;
  Binding dynamicMember;
  Binding<bool> isOn;
  String stringLiteral;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_9f;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_6f;
  
  isOn.unknown = (undefined *)0x80000001005a6c70;
  stringLiteral.bridgeObject = (void *)0x80000001005a6c70;
  stringLiteral.str = (char *)0xd000000000000023;
  LVar1 = SwiftUI::LocalizedStringKey::init(stringLiteral);
  LVar2 = LVar1;
  FUN_1000e2570();
  FUN_10049b4ac(&local_c0,param_1,param_2,param_3,param_4 & 1,&DAT_10070d6a0,LVar2.unknown);
  dynamicMember.unknown = &DAT_10061e138;
  _swift_getKeyPath();
  FUN_1000025c4(&DAT_1007672d8);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_88 = uStack_b8;
  local_90 = local_c0;
  uStack_80 = uStack_b0;
  uStack_6f = uStack_9f;
  FUN_100043870(&local_90);
  (extension_SwiftUI)::SwiftUI::Toggle::_init(LVar1,isOn);
  return;
}

