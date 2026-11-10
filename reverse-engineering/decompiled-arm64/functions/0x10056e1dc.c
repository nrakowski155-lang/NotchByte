// rea decompile_all
// name: FUN_10056e1dc
// address: 0x10056e1dc
// body: available
// range: 0x10056e1dc-0x10056e2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056e1dc(long param_1)

{
  undefined8 *puVar1;
  Divider DVar2;
  Divider DVar3;
  undefined *puVar4;
  long extraout_x8;
  long lVar5;
  long lVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  DVar2 = SwiftUI::Divider::typeMetadataAccessor();
  lVar6 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar5 = (long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = SwiftUI::Divider::init();
  SwiftUI::Alignment::get_center((Alignment)DVar3.unknown);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  (**(code **)(lVar6 + 0x10))(param_1,lVar5,DVar2.unknown);
  puVar4 = &DAT_1007817e8;
  FUN_1001be828();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar4 + 0x24));
  puVar1[1] = uStack_58;
  *puVar1 = local_60;
  puVar1[3] = uStack_48;
  puVar1[2] = uStack_50;
  puVar1[5] = uStack_38;
  puVar1[4] = local_40;
  (**(code **)(lVar6 + 8))(lVar5,DVar2.unknown);
  return;
}

