// rea decompile_all
// name: FUN_100099338
// address: 0x100099338
// body: available
// range: 0x100099338-0x1000994ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000993a8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_100099338(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4)

{
  AnyTransition AVar1;
  Animation AVar2;
  Animation AVar3;
  AnyTransition insertion;
  AnyTransition removal;
  AnyTransition AVar4;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_90 = 0x403e000000000000;
  local_88 = 0;
  local_b0 = 0x403e000000000000;
  local_a8 = 1;
  local_a0 = param_1;
  uStack_98 = param_2;
  local_80 = param_1;
  uStack_78 = param_2;
  FUN_1000090c8();
  AVar4.unknown = &DAT_100706380;
  AVar1 = SwiftUI::AnyTransition::_modifier(param_4,&local_b0,&DAT_100706380,param_4);
  AVar2 = SwiftUI::Animation::spring(0.35,1.0,0.0,AVar1.unknown);
  AVar3 = SwiftUI::Animation::delay(param_3,AVar2);
  _swift_release(AVar2.unknown);
  insertion = SwiftUI::AnyTransition::_animation(AVar3.unknown);
  _swift_release(AVar1.unknown);
  _swift_release(AVar3.unknown);
  local_90 = 0x403e000000000000;
  local_88 = 0;
  local_b0 = 0x403e000000000000;
  local_a8 = 1;
  local_a0 = param_1;
  uStack_98 = param_2;
  local_80 = param_1;
  uStack_78 = param_2;
  AVar1 = SwiftUI::AnyTransition::_modifier(insertion.unknown,&local_b0,&DAT_100706380,param_4);
  AVar2 = SwiftUI::Animation::spring(0.2,1.0,0.0,AVar1.unknown);
  removal = SwiftUI::AnyTransition::_animation(AVar2.unknown);
  _swift_release(AVar1.unknown);
  _swift_release(AVar2.unknown);
  AVar4 = SwiftUI::AnyTransition::asymmetric(insertion,removal,AVar4);
  _swift_release(insertion.unknown);
  _swift_release(removal.unknown);
  return AVar4.unknown;
}

