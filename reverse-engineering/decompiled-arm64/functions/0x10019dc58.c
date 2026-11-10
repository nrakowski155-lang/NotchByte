// rea decompile_all
// name: FUN_10019dc58
// address: 0x10019dc58
// body: available
// range: 0x10019dc58-0x10019dd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010019dd14 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10019dc58(undefined8 *param_1,undefined8 param_2,undefined8 param_3,Alignment param_4,
                  undefined8 param_5)

{
  Alignment AVar1;
  UnitPoint UVar2;
  AnyTransition AVar3;
  undefined8 local_700;
  undefined1 local_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined1 local_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined1 local_6c0;
  undefined1 auStack_6b8 [552];
  undefined1 auStack_490 [552];
  undefined1 auStack_268 [552];
  
  AVar1 = SwiftUI::Alignment::get_center(param_4);
  FUN_10019dd60(auStack_268);
  _memcpy(auStack_6b8,auStack_268,0x222);
  _memcpy(auStack_490,auStack_268,0x222);
  FUN_10019f358(auStack_6b8);
  FUN_10019f72c(auStack_490);
  UVar2.unknown = _memcpy(auStack_268,auStack_6b8,0x222);
  local_6c0 = 0;
  UVar2 = SwiftUI::UnitPoint::get_center(UVar2);
  local_6e0 = 0x4038000000000000;
  local_6d8 = 0;
  local_6d0 = param_2;
  uStack_6c8 = param_3;
  UVar2 = SwiftUI::UnitPoint::get_center(UVar2);
  local_700 = 0x4038000000000000;
  local_6f8 = 1;
  local_6f0 = param_2;
  uStack_6e8 = param_3;
  FUN_1000090c8();
  AVar3 = SwiftUI::AnyTransition::_modifier(UVar2.unknown,&local_700,&DAT_100706380,UVar2.unknown);
  *param_1 = AVar1.unknown;
  param_1[1] = param_5;
  _memcpy(param_1 + 2,auStack_268,0x222);
  param_1[0x47] = 0x3fe999999999999a;
  *(undefined2 *)(param_1 + 0x48) = 0;
  param_1[0x49] = AVar3.unknown;
  return;
}

