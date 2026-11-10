// rea decompile_all
// name: FUN_10001bd50
// address: 0x10001bd50
// body: available
// range: 0x10001bd50-0x10001be1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001bd50(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  
  lVar2 = 0;
  FUN_1000d5128();
  _swift_allocObject();
  *(undefined1 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x18) = 0;
  lVar1 = _TtC9NotchNook14NotchNookState::_indicator;
  lVar3 = 0;
  FUN_10006ca48();
  pcVar4 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
  (*pcVar4)(lVar2 + lVar1,1,1,lVar3);
  (*pcVar4)(lVar2 + lVar1,1,1,lVar3);
  *(undefined8 *)(lVar2 + _TtC9NotchNook14NotchNookState::_indicatorTimer) = 0;
  *(undefined1 *)(lVar2 + _TtC9NotchNook14NotchNookState::_locked) = 0;
  *(undefined8 *)(lVar2 + _TtC9NotchNook14NotchNookState::__quickPeek) = 0;
  *(undefined1 *)(lVar2 + _TtC9NotchNook14NotchNookState::_mode) = 0;
  Observation::ObservationRegistrar::init();
  DAT_10075ef88 = lVar2;
  return;
}

