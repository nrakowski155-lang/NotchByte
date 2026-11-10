// rea decompile_all
// name: FUN_1000dfe68
// address: 0x1000dfe68
// body: available
// range: 0x1000dfe68-0x1000dfef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000dfe68(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long local_38;
  
  puVar1 = &DAT_10061b2c8;
  _swift_getKeyPath(&DAT_10061b2c8);
  puVar2 = &DAT_10075e310;
  local_38 = param_1;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&local_38,puVar1,puVar2);
  _swift_release(puVar1);
  _close(*(undefined4 *)(param_1 + _TtC9NotchNook8TrayFile::_fileDescriptor));
  return;
}

