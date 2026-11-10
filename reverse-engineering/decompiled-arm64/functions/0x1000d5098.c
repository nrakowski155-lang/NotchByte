// rea decompile_all
// name: FUN_1000d5098
// address: 0x1000d5098
// body: available
// range: 0x1000d5098-0x1000d511f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d511c to 0x10059d618 _swift_deallocClassInstance (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000d5098(void)

{
  long lVar1;
  ObservationRegistrar OVar2;
  long unaff_x20;
  
  FUN_1000d4d3c();
  FUN_1000bf480(unaff_x20 + _TtC9NotchNook14NotchNookState::_indicator);
  _swift_bridgeObjectRelease
            (*(undefined8 *)(unaff_x20 + _TtC9NotchNook14NotchNookState::__quickPeek));
  lVar1 = _TtC9NotchNook14NotchNookState::__observationRegistrar;
  OVar2 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar2.unknown + -8) + 8))(unaff_x20 + lVar1,OVar2.unknown);
  _swift_deallocClassInstance();
  return;
}

