// rea decompile_all
// name: FUN_100586ea4
// address: 0x100586ea4
// body: available
// range: 0x100586ea4-0x100586fef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100586ea4(undefined8 param_1)

{
  undefined *puVar1;
  ButtonToggleStyle BVar2;
  undefined *puVar3;
  ButtonToggleStyle BVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  uint uVar6;
  undefined1 *unaff_x20;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  
  BVar2 = SwiftUI::ButtonToggleStyle::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006ffb08;
  lVar9 = *(long *)(BVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar7 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100782508;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar6 = 0x100;
  if (unaff_x20[0x19] == '\0') {
    uVar6 = 0;
  }
  FUN_1005869d8(lVar8,*unaff_x20,*(undefined8 *)(unaff_x20 + 8),*(undefined8 *)(unaff_x20 + 0x10),
                uVar6 | (byte)unaff_x20[0x18]);
  BVar4 = SwiftUI::ButtonToggleStyle::init();
  FUN_100586be8();
  puVar5 = &DAT_100782528;
  FUN_100002a04(&DAT_100782528,puVar1,
                PTR_SwiftUI__SwiftUI__ButtonToggleStyle_>SwiftUI__ToggleStyle_1006ffaf8);
  (extension_SwiftUI)::SwiftUI::View::_toggleStyle
            (param_1,puVar7,puVar3,BVar2.unknown,BVar4.unknown,puVar5);
  (**(code **)(lVar9 + 8))(puVar7,BVar2.unknown);
  FUN_10024dacc(lVar8,&DAT_100782508);
  return;
}

