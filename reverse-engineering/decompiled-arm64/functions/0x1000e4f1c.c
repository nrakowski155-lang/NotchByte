// rea decompile_all
// name: FUN_1000e4f1c
// address: 0x1000e4f1c
// body: available
// range: 0x1000e4f1c-0x1000e4fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e4fd0 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e4f1c(void)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  Date DVar4;
  UUID UVar5;
  long unaff_x20;
  ulong uVar6;
  
  lVar3 = 0;
  FUN_1000e3b08();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
  _swift_bridgeObjectRelease(*puVar1);
  iVar2 = *(int *)(lVar3 + 0x14);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar4.unknown + -8) + 8))((long)puVar1 + (long)iVar2,DVar4.unknown);
  _swift_release(*(undefined8 *)((long)puVar1 + (long)*(int *)(lVar3 + 0x18) + 8));
  iVar2 = *(int *)(lVar3 + 0x1c);
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 8))((long)puVar1 + (long)iVar2,UVar5.unknown);
  _swift_deallocObject();
  return;
}

