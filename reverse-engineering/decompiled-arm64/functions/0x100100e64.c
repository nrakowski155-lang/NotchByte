// rea decompile_all
// name: FUN_100100e64
// address: 0x100100e64
// body: available
// range: 0x100100e64-0x100100f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100100f2c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100100e64(void)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  State SVar4;
  long lVar5;
  undefined7 extraout_var;
  long unaff_x20;
  ulong uVar6;
  code *pcVar7;
  
  lVar3 = *(long *)(unaff_x20 + 0x10);
  lVar5 = 0;
  FUN_100100898(0,lVar3,*(undefined8 *)(unaff_x20 + 0x18));
  uVar6 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
  lVar1 = unaff_x20 + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff));
  pcVar7 = *(code **)(*(long *)(lVar3 + -8) + 8);
  (*pcVar7)(lVar1,lVar3);
  SVar4 = SwiftUI::State::typeMetadataAccessor();
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(CONCAT71(extraout_var,SVar4.unfulfilled) + 0x1c)))
  ;
  (*pcVar7)(lVar1 + *(int *)(lVar5 + 0x24),lVar3);
  _swift_release(*(undefined8 *)(lVar1 + *(int *)(lVar5 + 0x2c) + 8));
  puVar2 = (undefined8 *)(lVar1 + *(int *)(lVar5 + 0x30));
  _swift_release(*puVar2);
  _swift_release(puVar2[1]);
  _swift_deallocObject();
  return;
}

