// rea decompile_all
// name: FUN_100586890
// address: 0x100586890
// body: available
// range: 0x100586890-0x1005869d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100586890(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  ButtonToggleStyle BVar1;
  undefined *puVar2;
  ButtonToggleStyle BVar3;
  undefined *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  
  BVar1 = SwiftUI::ButtonToggleStyle::typeMetadataAccessor();
  lVar6 = *(long *)(BVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar7 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100782508;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar5 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_1005869d8(lVar5,param_2,param_3,param_4,param_5 & 0x101);
  BVar3 = SwiftUI::ButtonToggleStyle::init();
  FUN_100586be8();
  puVar4 = &DAT_100782528;
  FUN_100002a04(&DAT_100782528,PTR_typeMetadataAccessor_1006ffb08,
                PTR_SwiftUI__SwiftUI__ButtonToggleStyle_>SwiftUI__ToggleStyle_1006ffaf8);
  (extension_SwiftUI)::SwiftUI::View::_toggleStyle
            (param_1,puVar7,puVar2,BVar1.unknown,BVar3.unknown,puVar4);
  (**(code **)(lVar6 + 8))(puVar7,BVar1.unknown);
  FUN_10024dacc(lVar5,&DAT_100782508);
  return;
}

