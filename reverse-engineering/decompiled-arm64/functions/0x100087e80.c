// rea decompile_all
// name: FUN_100087e80
// address: 0x100087e80
// body: available
// range: 0x100087e80-0x100087f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100087f40 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100087e80(void)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  Date DVar5;
  long unaff_x20;
  ulong uVar6;
  code *pcVar7;
  
  lVar4 = 0;
  FUN_1000874b4();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff));
  _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 8));
  iVar3 = *(int *)(lVar4 + 0x14);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  pcVar7 = *(code **)(*(long *)(DVar5.unknown + -8) + 8);
  (*pcVar7)(lVar1 + iVar3,DVar5.unknown);
  (*pcVar7)(lVar1 + *(int *)(lVar4 + 0x18),DVar5.unknown);
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x20));
  FUN_1000087c0(*puVar2,puVar2[1],*(undefined1 *)(puVar2 + 2));
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x24)));
  _swift_deallocObject();
  return;
}

