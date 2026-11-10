// rea decompile_all
// name: FUN_1000e3be8
// address: 0x1000e3be8
// body: available
// range: 0x1000e3be8-0x1000e3cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000e3c90 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000e3be8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  UnitPoint param_5)

{
  undefined *puVar1;
  UnitPoint UVar2;
  AnyTransition AVar3;
  long extraout_x8;
  long lVar4;
  undefined8 local_70;
  undefined1 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  puVar1 = &DAT_100765748;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar4 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000e3cd4(lVar4,param_5.unknown,param_4);
  UVar2 = SwiftUI::UnitPoint::get_center(param_5);
  local_50 = 0x4038000000000000;
  local_48 = 0;
  local_40 = param_2;
  uStack_38 = param_3;
  UVar2 = SwiftUI::UnitPoint::get_center(UVar2);
  local_70 = 0x4038000000000000;
  local_68 = 1;
  local_60 = param_2;
  uStack_58 = param_3;
  FUN_1000090c8();
  AVar3 = SwiftUI::AnyTransition::_modifier(UVar2.unknown,&local_70,&DAT_100706380,UVar2.unknown);
  FUN_1000e5064(lVar4,param_1);
  puVar1 = &DAT_100765750;
  FUN_1000025c4();
  *(undefined **)(param_1 + *(int *)(puVar1 + 0x24)) = AVar3.unknown;
  FUN_1000e50ac(lVar4);
  return;
}

