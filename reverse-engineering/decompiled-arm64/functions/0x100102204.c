// rea decompile_all
// name: FUN_100102204
// address: 0x100102204
// body: available
// range: 0x100102204-0x10010231f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100102204(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  Text TVar2;
  AnyTransition AVar3;
  Animation AVar4;
  AnyTransition AVar5;
  AnyTransition insertion;
  AnyTransition AVar6;
  undefined *puVar7;
  undefined8 uVar8;
  
  uVar8 = *param_2;
  uVar1 = param_2[4];
  FUN_10010243c();
  _swift_bridgeObjectRetain(uVar1);
  puVar7 = PTR___type_metadata_for_Swift_Substring_100701b90;
  TVar2 = SwiftUI::Text::_init();
  AVar6.unknown = (undefined *)param_2;
  AVar3 = SwiftUI::AnyTransition::get_opacity(TVar2.unknown);
  AVar4 = SwiftUI::Animation::easeOut(0.15,AVar3.unknown);
  AVar5.unknown = (undefined *)SwiftUI::Animation::delay(0.1,AVar4);
  _swift_release(AVar4.unknown);
  insertion = SwiftUI::AnyTransition::_animation(AVar5);
  _swift_release(AVar3.unknown);
  _swift_release();
  AVar3 = SwiftUI::AnyTransition::get_identity(AVar5);
  AVar6 = SwiftUI::AnyTransition::asymmetric(insertion,AVar3,AVar6);
  _swift_release(insertion.unknown);
  _swift_release(AVar3.unknown);
  *param_1 = TVar2.unknown;
  param_1[1] = puVar7;
  *(byte *)(param_1 + 2) = (byte)param_2 & 1;
  param_1[3] = param_5;
  param_1[4] = uVar8;
  param_1[5] = AVar6.unknown;
  return;
}

