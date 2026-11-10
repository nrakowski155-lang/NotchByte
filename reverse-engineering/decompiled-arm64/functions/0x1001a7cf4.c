// rea decompile_all
// name: FUN_1001a7cf4
// address: 0x1001a7cf4
// body: available
// range: 0x1001a7cf4-0x1001a7dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a7cf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined *puVar2;
  ButtonStyleConfiguration BVar3;
  UnitPoint UVar4;
  undefined *puVar5;
  long extraout_x8;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined7 extraout_var;
  
  puVar2 = &DAT_10076ba88;
  FUN_1000025c4();
  BVar3.unknown = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar4.unknown._0_1_ = SwiftUI::ButtonStyleConfiguration::get_isPressed(BVar3);
  UVar4.unknown._1_7_ = extraout_var;
  uVar7 = 0x3ff0000000000000;
  if (!UVar4.unknown._0_1_) {
    param_2 = 0x3ff0000000000000;
  }
  SwiftUI::UnitPoint::get_center(UVar4);
  puVar5 = &DAT_10076baa0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar5 + -8) + 0x10))(puVar6,param_4,puVar5);
  puVar1 = (undefined8 *)(puVar6 + *(int *)(puVar2 + 0x24));
  *puVar1 = param_2;
  puVar1[1] = param_2;
  puVar1[2] = uVar7;
  puVar1[3] = param_3;
  FUN_1001a7ff4(puVar6,param_1);
  return;
}

