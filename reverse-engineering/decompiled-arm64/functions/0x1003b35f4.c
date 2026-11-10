// rea decompile_all
// name: FUN_1003b35f4
// address: 0x1003b35f4
// body: available
// range: 0x1003b35f4-0x1003b369f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b369c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b35f4(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  Date DVar5;
  long lVar6;
  long unaff_x20;
  ulong uVar7;
  
  lVar2 = *(long *)(unaff_x20 + 0x10);
  lVar4 = 0;
  FUN_1003b1c18(0,lVar2,*(undefined8 *)(unaff_x20 + 0x18));
  uVar7 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  uVar7 = uVar7 + 0x20 & (uVar7 ^ 0xffffffffffffffff);
  lVar6 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  lVar1 = unaff_x20 + uVar7;
  (**(code **)(*(long *)(lVar2 + -8) + 8))(lVar1 + *(int *)(lVar4 + 0x24),lVar2);
  iVar3 = *(int *)(lVar4 + 0x30);
  DVar5 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar5.unknown + -8) + 8))(lVar1 + iVar3,DVar5.unknown);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + (lVar6 + uVar7 + 7 & 0xfffffffffffffff8)));
  _swift_deallocObject();
  return;
}

