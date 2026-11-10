// rea decompile_all
// name: FUN_100029cd0
// address: 0x100029cd0
// body: available
// range: 0x100029cd0-0x100029d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100029d88 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100029cd0(void)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long unaff_x20;
  ulong uVar5;
  
  lVar3 = *(long *)(unaff_x20 + 0x20);
  lVar4 = 0;
  FUN_100025f54(0,lVar3,*(undefined8 *)(unaff_x20 + 0x28));
  uVar5 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
  lVar1 = unaff_x20 + (uVar5 + 0x30 & (uVar5 ^ 0xffffffffffffffff));
  (**(code **)(*(long *)(lVar3 + -8) + 8))(lVar1,lVar3);
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x28) + 8));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar4 + 0x30));
  _swift_release(*puVar2);
  _swift_release(puVar2[1]);
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar4 + 0x34) + 8));
  _swift_deallocObject();
  return;
}

