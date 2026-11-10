// rea decompile_all
// name: FUN_1000177b0
// address: 0x1000177b0
// body: available
// range: 0x1000177b0-0x1000178e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000177b0(long param_1)

{
  int iVar1;
  undefined *puVar2;
  PersistentIdentifier PVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar5;
  long lVar6;
  
  puVar2 = &DAT_10075ecd8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar5 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar5 - extraout_x12;
  FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
  (extension_SwiftData)::SwiftData::PersistentModel::get_persistentModelID();
  PVar3 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  (**(code **)(*(long *)(PVar3.unknown + -8) + 0x38))(lVar6,0,1,PVar3.unknown);
  lVar4 = 0;
  FUN_100015bbc();
  iVar1 = *(int *)(lVar4 + 0x20);
  FUN_100009848(lVar6,puVar5,&DAT_10075ecd8);
  puVar2 = &DAT_10075ece0;
  FUN_1000025c4(&DAT_10075ece0);
  SwiftUI::State::set_wrappedValue((State *)(param_1 + iVar1),puVar5,puVar2);
  FUN_100009a38(lVar6,&DAT_10075ecd8);
  return;
}

