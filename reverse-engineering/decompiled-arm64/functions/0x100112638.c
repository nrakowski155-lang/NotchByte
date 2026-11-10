// rea decompile_all
// name: FUN_100112638
// address: 0x100112638
// body: available
// range: 0x100112638-0x1001126c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001126c4 to 0x1000111f8 FUN_1000111f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100112638(long param_1,long param_2)

{
  undefined8 *puVar1;
  UUID UVar2;
  long lVar3;
  
  UVar2 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar2.unknown + -8) + 8))(param_1,UVar2.unknown);
  lVar3 = 0;
  FUN_10006ca48();
  _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + *(int *)(lVar3 + 0x18) + 8));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x14));
  FUN_1000654b4(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x18));
  FUN_1000111f8(*puVar1,puVar1[1],puVar1[2],(ulong)*(uint7 *)(puVar1 + 3),
                *(undefined1 *)((long)puVar1 + 0x1f));
  return;
}

