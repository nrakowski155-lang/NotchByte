// rea decompile_all
// name: FUN_100178918
// address: 0x100178918
// body: available
// range: 0x100178918-0x1001789a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001789a4 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100178918(void)

{
  UnitCurve UVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long unaff_x20;
  ulong uVar5;
  code *pcVar6;
  
  UVar1 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar2 = *(long *)(UVar1.unknown + -8);
  uVar5 = (ulong)*(byte *)(lVar2 + 0x50);
  uVar3 = uVar5 + 0x11 & (uVar5 ^ 0xffffffffffffffff);
  lVar4 = *(long *)(lVar2 + 0x40);
  pcVar6 = *(code **)(lVar2 + 8);
  (*pcVar6)(unaff_x20 + uVar3,UVar1.unknown);
  (*pcVar6)(unaff_x20 +
            (uVar5 + (lVar4 + 7 + uVar3 & 0xfffffffffffffff8) + 8 & (uVar5 ^ 0xffffffffffffffff)),
            UVar1.unknown);
  _swift_deallocObject();
  return;
}

