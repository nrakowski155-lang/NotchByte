// rea decompile_all
// name: FUN_100127948
// address: 0x100127948
// body: available
// range: 0x100127948-0x100127c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100127c48 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100127948(long param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  UUID UVar3;
  
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar3.unknown + -8) + 8))(param_1,UVar3.unknown);
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x14) + 8));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x18) + 8));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x1c));
  if (puVar1[1] != 0) {
    _swift_release(*puVar1);
    _swift_release(puVar1[1]);
  }
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x20) + 8));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x2c)));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x30) + 8));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x38)));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x3c) + 8));
  plVar2 = (long *)(param_1 + *(int *)(param_2 + 0x40));
  if (*plVar2 != 0) {
    _swift_release(plVar2[1]);
  }
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x44) + 8));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x48) + 8));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x54)));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x58) + 8));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x5c));
  FUN_1000087c0(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x60));
  FUN_1000bafcc(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2),*(undefined1 *)((long)puVar1 + 0x11));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 100));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x68));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x6c));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x70));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x74));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x78));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x7c));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x80));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x84));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x88));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x8c));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x90));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x94));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x98));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x9c));
  _swift_release(*puVar1);
  FUN_10001d6e4(puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0xa0)));
  return;
}

