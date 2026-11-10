// rea decompile_all
// name: FUN_10048afe0
// address: 0x10048afe0
// body: available
// range: 0x10048afe0-0x10048b0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048b0c4 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048afe0(void)

{
  Date DVar1;
  undefined *puVar2;
  ulong uVar3;
  long unaff_x20;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar4 = *(long *)(DVar1.unknown + -8);
  uVar5 = (ulong)*(byte *)(lVar4 + 0x50) + 0x48 &
          ((ulong)*(byte *)(lVar4 + 0x50) ^ 0xffffffffffffffff);
  uVar6 = *(long *)(lVar4 + 0x40) + uVar5 + 7 & 0xfffffffffffffff8;
  puVar2 = &DAT_100778de0;
  FUN_1001be828();
  lVar7 = *(long *)(puVar2 + -8);
  uVar3 = (ulong)*(byte *)(lVar7 + 0x50);
  _swift_unknownObjectRelease(*(undefined8 *)(unaff_x20 + 0x10));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x20));
  FUN_100009f08(unaff_x20 + 0x28);
  (**(code **)(lVar4 + 8))(unaff_x20 + uVar5,DVar1.unknown);
  _swift_release(*(undefined8 *)(unaff_x20 + uVar6));
  (**(code **)(lVar7 + 8))(unaff_x20 + (uVar6 + uVar3 + 8 & (uVar3 ^ 0xffffffffffffffff)),puVar2);
  _swift_deallocObject();
  return;
}

