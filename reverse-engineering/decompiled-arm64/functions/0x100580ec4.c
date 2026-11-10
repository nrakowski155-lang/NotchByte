// rea decompile_all
// name: FUN_100580ec4
// address: 0x100580ec4
// body: available
// range: 0x100580ec4-0x100580fab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100580fa8 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100580ec4(void)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  UTType UVar5;
  long unaff_x20;
  ulong uVar6;
  
  lVar2 = 0;
  FUN_10054d770();
  uVar6 = (ulong)*(byte *)(*(long *)(lVar2 + -8) + 0x50);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x20));
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x28));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x38));
  if (*(long *)(unaff_x20 + 0x40) != 0) {
    _swift_release(*(undefined8 *)(unaff_x20 + 0x48));
  }
  lVar2 = unaff_x20 + (uVar6 + 0x50 & (uVar6 ^ 0xffffffffffffffff));
  puVar3 = &DAT_100780be8;
  FUN_1001be828();
  lVar4 = lVar2;
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(lVar2,3,puVar3);
  if ((int)lVar4 == 0) {
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar2 + 8));
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar2 + 0x18));
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar2 + 0x28));
    iVar1 = *(int *)(puVar3 + 0x50);
    UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar5.unknown + -8) + 8))(lVar2 + iVar1,UVar5.unknown);
  }
  _swift_deallocObject();
  return;
}

