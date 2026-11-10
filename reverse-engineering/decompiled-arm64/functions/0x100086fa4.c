// rea decompile_all
// name: FUN_100086fa4
// address: 0x100086fa4
// body: available
// range: 0x100086fa4-0x10008702b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100087028 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100086fa4(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  Date DVar3;
  code *pcVar4;
  
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 8));
  iVar2 = *(int *)(param_2 + 0x14);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  pcVar4 = *(code **)(*(long *)(DVar3.unknown + -8) + 8);
  (*pcVar4)(param_1 + iVar2,DVar3.unknown);
  (*pcVar4)(param_1 + *(int *)(param_2 + 0x18),DVar3.unknown);
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x20));
  FUN_1000087c0(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x24)));
  return;
}

