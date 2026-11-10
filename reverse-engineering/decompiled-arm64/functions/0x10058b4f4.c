// rea decompile_all
// name: FUN_10058b4f4
// address: 0x10058b4f4
// body: available
// range: 0x10058b4f4-0x10058b60f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058b4f4(undefined8 param_1,long param_2)

{
  int iVar1;
  DismissAction DVar2;
  Binding BVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long unaff_x20;
  undefined1 *puVar4;
  long lVar5;
  DismissAction DVar6;
  long lVar7;
  
  DVar2 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar4 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar5 = *(long *)(param_2 + 0x10);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  DVar6.unknown = puVar4 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  iVar1 = *(int *)(param_2 + 0x34);
  (**(code **)(extraout_x12 + 0x10))(DVar6.unknown,param_1,lVar5);
  BVar3 = SwiftUI::Binding::typeMetadataAccessor();
  SwiftUI::Binding::set_wrappedValue((Binding *)(unaff_x20 + iVar1),DVar6.unknown,BVar3.unknown);
  if (*(char *)(unaff_x20 + *(int *)(param_2 + 0x3c)) == '\x01') {
    FUN_100554d68(puVar4);
    SwiftUI::DismissAction::callAsFunction(DVar6);
    (**(code **)(lVar7 + 8))(puVar4,DVar2.unknown);
  }
  return;
}

