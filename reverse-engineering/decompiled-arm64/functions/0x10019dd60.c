// rea decompile_all
// name: FUN_10019dd60
// address: 0x10019dd60
// body: available
// range: 0x10019dd60-0x10019de8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010019de40 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10019dd60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,Color param_4,
                  undefined8 param_5)

{
  Color CVar1;
  Alignment AVar2;
  UnitPoint UVar3;
  AnyTransition AVar4;
  undefined8 local_870;
  undefined1 local_868;
  undefined8 local_860;
  undefined8 uStack_858;
  ulong local_850;
  undefined1 local_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined1 auStack_658 [504];
  undefined *local_460;
  undefined8 local_458;
  undefined1 auStack_450 [504];
  undefined *local_258;
  undefined8 local_250;
  undefined1 auStack_248 [520];
  
  CVar1 = SwiftUI::Color::get_clear(param_4);
  AVar2 = SwiftUI::Alignment::get_center(CVar1.unknown);
  FUN_10019de8c(&local_850,param_4.unknown);
  _memcpy(auStack_658,&local_850,0x1f8);
  local_460 = AVar2.unknown;
  local_458 = param_5;
  _memcpy(auStack_248,auStack_658,0x208);
  _memcpy(auStack_450,&local_850,0x1f8);
  local_258 = AVar2.unknown;
  local_250 = param_5;
  FUN_10019fb00(auStack_658,FUN_10019f564);
  UVar3.unknown = auStack_450;
  FUN_10019fb00(UVar3.unknown,FUN_10019f938);
  UVar3 = SwiftUI::UnitPoint::get_center(UVar3);
  local_850 = 0x4038000000000000;
  local_848 = 0;
  local_840 = param_2;
  uStack_838 = param_3;
  UVar3 = SwiftUI::UnitPoint::get_center(UVar3);
  local_870 = 0x4038000000000000;
  local_868 = 1;
  local_860 = param_2;
  uStack_858 = param_3;
  FUN_1000090c8();
  AVar4 = SwiftUI::AnyTransition::_modifier(UVar3.unknown,&local_870,&DAT_100706380,UVar3.unknown);
  local_850 = local_850 & 0xffffffffffffff00;
  *param_1 = CVar1.unknown;
  _memcpy(param_1 + 1,auStack_248,0x208);
  param_1[0x42] = AVar4.unknown;
  param_1[0x43] = 0x3ff0000000000000;
  *(undefined2 *)(param_1 + 0x44) = 0x100;
  return;
}

