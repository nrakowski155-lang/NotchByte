// rea decompile_all
// name: FUN_100026044
// address: 0x100026044
// body: available
// range: 0x100026044-0x100026127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100026124 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100026044(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  Binding BVar5;
  long unaff_x20;
  ulong uVar6;
  
  lVar3 = *(long *)(unaff_x20 + 0x10);
  lVar4 = 0;
  FUN_100023e60(0,lVar3,*(undefined8 *)(unaff_x20 + 0x18));
  uVar6 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff)));
  _swift_bridgeObjectRelease(*puVar1);
  _swift_release(puVar1[2]);
  if (puVar1[3] != 0) {
    _swift_release(puVar1[4]);
  }
  puVar2 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar4 + 0x2c));
  _swift_release(*puVar2);
  _swift_release(puVar2[1]);
  BVar5 = SwiftUI::Binding::typeMetadataAccessor();
  (**(code **)(*(long *)(lVar3 + -8) + 8))
            ((long)puVar2 + (long)*(int *)(BVar5.unknown + 0x20),lVar3);
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar4 + 0x30));
  _swift_release(*puVar1);
  _swift_release(puVar1[1]);
  _swift_bridgeObjectRelease(puVar1[2]);
  _swift_deallocObject();
  return;
}

