// rea decompile_all
// name: FUN_10055cd5c
// address: 0x10055cd5c
// body: available
// range: 0x10055cd5c-0x10055cea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055cd5c(undefined8 param_1,undefined8 param_2)

{
  ToolbarItemPlacement TVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  
  TVar1 = SwiftUI::ToolbarItemPlacement::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(TVar1.unknown + -8) + 0x40));
  puVar2 = &DAT_1007811e8;
  FUN_1001be828();
  lVar5 = *(long *)(puVar2 + -8);
  TVar1.unknown = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar4 = (long)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SwiftUI::ToolbarItemPlacement::get_confirmationAction(TVar1);
  local_60 = param_2;
  FUN_1001be828(&DAT_100780138);
  FUN_1001d7668(&DAT_100780130,&DAT_100780138,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  (extension_SwiftUI)::SwiftUI::ToolbarItem::_init
            ((ToolbarItemPlacement)(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  puVar3 = &DAT_1007811f0;
  FUN_1001d7668(&DAT_1007811f0,&DAT_1007811e8,
                PTR_SwiftUI__SwiftUI__ToolbarItem<undefined,undefined>_>SwiftUI__ToolbarContent_1006ff588
               );
  SwiftUI::ToolbarContentBuilder::_buildBlock(param_1,lVar4,puVar2,puVar3);
  (**(code **)(lVar5 + 8))(lVar4,puVar2);
  return;
}

