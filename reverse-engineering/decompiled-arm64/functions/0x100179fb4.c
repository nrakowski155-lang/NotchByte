// rea decompile_all
// name: FUN_100179fb4
// address: 0x100179fb4
// body: available
// range: 0x100179fb4-0x10017a0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100179fb4(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 unaff_x20;
  
  puVar1 = _malloc(0x40);
  *param_1 = puVar1;
  puVar1[4] = unaff_x20;
  puVar4 = &DAT_100623038;
  puVar2 = puVar4;
  _swift_getKeyPath(&DAT_100623038);
  puVar1[5] = _TtC9NotchNook4Tray::__observationRegistrar;
  *puVar1 = unaff_x20;
  puVar3 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  puVar1[6] = puVar3;
  Observation::ObservationRegistrar::_access(puVar1,puVar2,puVar3);
  _swift_release(puVar2);
  *puVar1 = unaff_x20;
  _swift_getKeyPath(&DAT_100623038);
  Observation::ObservationRegistrar::_willSet(puVar1,puVar4,puVar3);
  _swift_release(puVar4);
  puVar3 = puVar1;
  FUN_100179cb8();
  puVar1[7] = puVar3;
  return FUN_10017a0a8;
}

