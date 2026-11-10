// rea decompile_all
// name: FUN_1000152d8
// address: 0x1000152d8
// body: available
// range: 0x1000152d8-0x1000153a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000153a0 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000152d8(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined *puVar3;
  PersistentIdentifier PVar4;
  long lVar5;
  long lVar6;
  
  FUN_1000153a4(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                *(undefined8 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x38),
                *(undefined1 *)(param_1 + 0x39));
  iVar2 = *(int *)(param_2 + 0x1c);
  puVar3 = &DAT_10075ecd0;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar3 + -8) + 8))(param_1 + iVar2,puVar3);
  lVar1 = param_1 + *(int *)(param_2 + 0x20);
  PVar4 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar6 = *(long *)(PVar4.unknown + -8);
  lVar5 = lVar1;
  (**(code **)(lVar6 + 0x30))(lVar1,1,PVar4.unknown);
  if ((int)lVar5 == 0) {
    (**(code **)(lVar6 + 8))(lVar1,PVar4.unknown);
  }
  puVar3 = &DAT_10075ece0;
  FUN_1000025c4();
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(puVar3 + 0x1c)));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x24)));
  return;
}

